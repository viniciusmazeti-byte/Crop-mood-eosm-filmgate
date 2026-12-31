/* crop_rec interface */
extern WEAK_FUNC(ret_0) int analog_gain_is_acive();
extern WEAK_FUNC(ret_0) int crop_rec_is_enabled();
extern WEAK_FUNC(ret_0) int is_LCD_Output();
extern WEAK_FUNC(ret_0) int is_480p_Output();
extern WEAK_FUNC(ret_0) int is_1080i_Full_Output();
extern WEAK_FUNC(ret_0) int is_1080i_Info_Output();
/* Core Live View touch editor interface.  control: 0=crop/mode+resolution,
 * 1=frame rate, 2=bit depth. */
extern WEAK_FUNC(ret_0) int crop_rec_touch_adjust(int control, int delta);
extern WEAK_FUNC(ret_0) int crop_rec_touch_get_value(int control, int slot,
                                                      char *value, int size,
                                                      int *enabled);
/* Custom page Movie controls: 0=Mode, 1=Aspect Ratio, 2=Preset. */
extern WEAK_FUNC(ret_0) int crop_rec_custom_adjust(int control, int delta);
/* Film Format / Frame chosen in the Movie menu: 0 = none, otherwise an index
 * 1..24 into the film_frames[] table in src/film-formats.h. */
extern WEAK_FUNC(ret_0) int crop_rec_film_format();
/* 1 when the active recording format is a FILM standard one (A35 ... 8mm): the shutter is shown
 * as an angle first.  0 for the VIDEO standard and for every other mode. */
extern WEAK_FUNC(ret_0) int crop_rec_film_standard();
/* 1 when the active recording format is a VIDEO standard one (2/3" ... 1/4"): ISO is shown as Gain. */
extern WEAK_FUNC(ret_0) int crop_rec_video_standard();
/* Settings -> Half-Shutter Record: 1 = a half-press of the shutter button starts/stops recording. */
extern WEAK_FUNC(ret_0) int crop_rec_shutter_record();
#define SHUTTER_REC_BOUNCE_MS 800   /* half-presses closer than this are one press */
/* Bolex: 2 = 4:3 (Canon x1, 3x5), the only format; 0 = not a Bolex build */
extern WEAK_FUNC(ret_0) int bolex_format();
/* Bolex: the frame rate written in the file (the projection speed; the camera films faster); 0 = not a Bolex build */
extern WEAK_FUNC(ret_0) int bolex_play_fps();
/* Bolex: 1 while the Sena mode is chosen (its own speeds, drops and colours, no cuts) */
extern WEAK_FUNC(ret_0) int bolex_sena();
/* Bolex: the frame to record, width : height x 100 (133 = 4:3, 166, 185); 0 = not a Bolex build */
extern WEAK_FUNC(ret_0) int bolex_aspect_x100();
/* Bolex: the width of the window that travels an infinity sign while recording (0 = none) */
extern WEAK_FUNC(ret_0) int bolex_infinity();
/* Bolex: the travelling window's path, 1 = infinity, 2 = rectangle, 0 = none */
extern WEAK_FUNC(ret_0) int bolex_path();
/* Bolex: the mode records 16-bit uncompressed */
extern WEAK_FUNC(ret_0) int bolex_bits16();
/* Bolex: no frames dropped in this mode */
extern WEAK_FUNC(ret_0) int bolex_no_drops();
extern WEAK_FUNC(ret_0) int bolex_steady();
extern WEAK_FUNC(ret_0) int bolex_max_frames();
/* Bolex: the width of a still window centred in the readout (0 = as wide as the shape allows) */
extern WEAK_FUNC(ret_0) int bolex_crop_x();
/* Bolex sensor test: chosen; the offset added to CMOS[7] now; CMOS register lists Canon wrote */
extern WEAK_FUNC(ret_0) int bolex_test();
extern WEAK_FUNC(ret_0) int bolex_test_delta();
extern WEAK_FUNC(ret_0) int bolex_test_writes();
