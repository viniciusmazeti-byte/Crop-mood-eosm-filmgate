/* mlv_lite interface */
extern WEAK_FUNC(ret_0) int which_output_format();
extern WEAK_FUNC(ret_0) int is_more_hacks_selected();
extern WEAK_FUNC(ret_0) int AeWbTask_Disabled();
extern WEAK_FUNC(ret_0) int mlv_raw_rec_busy();
/* EOS M slim: Settings → INFO Button = framing toggles ML framing preview (see crop_rec.c). */
extern WEAK_FUNC(ret_0) void mlv_lite_info_framing_toggle(void);
/* INFO button "Kill Global Draw": toggles the setting, returns the new state (0/1). */
extern WEAK_FUNC(ret_0) void mlv_lite_info_framing_reset(void);
extern WEAK_FUNC(ret_0) void mlv_lite_set_small_hacks_more(void);
/* Bolex info line: frames captured in the take being recorded (0 when not recording) */
extern WEAK_FUNC(ret_0) int mlv_lite_recorded_frames(void);
/* Bolex info line: milliseconds left before a delayed REC starts (0 = no countdown) */
extern WEAK_FUNC(ret_0) int mlv_lite_countdown_ms(void);
/* Bolex info line: the number in the file name of the take being recorded, or of the next one (0 = not known yet) */
extern WEAK_FUNC(ret_0) int mlv_lite_take_number(void);
