#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141976a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/system/system_140489030.h"
#include "americas/src/sub_story/game/renderer/renderer_140cafac0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_141976a20(struct s_141976a20_0 *a1, struct s_141976a20_1 *a2)
{
    struct s_141976a20_32 *v1;
    uint64_t v2, v24, v26, v31;
    int64_t v3, v27;
    int32_t v4, v28;
    struct s_144e25a70_0 *v5;
    struct s_141976a20_34 *v6;
    struct s_141976a20_35 *v7;
    struct s_141976a20_37 *v8;
    struct s_141976a20_38 *v9;
    int8_t v10;
    float v11, v12, v15, v16, v18, v19, v21, v22;
    bool v13, v14, v17, v20, v23;
    void *v25;
    struct s_144e25a70_0 *v29;
    struct s_144e25cf0_0 *v30;
    uint8_t local_88[12];
    uint8_t local_78[12];

    v1 = (struct s_141976a20_32 *)sub_144e91330(a2->f0x20_64);
    if (v1 != NULL) {
        if (v1->f0x18_64 != 0) {
            if (sub_144e258f0(a2) != 0) {
                if ((int16_t)a1->f0x18_16 >= 1) {
                    v2 = 0;
                    v3 = 0;
                    do {
                        v4 = *(uint32_u *)(a1->f0x20_64 + v2 + 4);
                        if (v4 < 0) goto continue_b23;
                        if (v4 >= *(int32_u *)(VCALL(a2, 21)(a2)   + 468)) goto continue_b23;
                        v5 = (struct s_144e25a70_0 *)sub_144e258f0(a2);
                        v6 = (struct s_141976a20_34 *)sub_144e25a70(v5, *(uint32_u *)(a1->f0x20_64 + v2 + 4));
                        if ((uint16_t)sub_144e25cf0(v6, *(uint32_u *)(a1->f0x20_64 + v2 + 4)) == 0xffff) goto continue_b23;
                        sub_141976de0(a2, *(uint32_u *)(a1->f0x20_64 + v2 + 4));
                        v7 = (struct s_141976a20_35 *)sub_140489a30(a2, *(uint32_u *)(a1->f0x20_64 + v2 + 4));
                        v8 = *(ptr_u *)(v6->f0x1a8_64 + 24);
                        if (v8 == NULL) goto continue_b23;
                        v9 = (struct s_141976a20_38 *)v8->f0x90_64;
                        v10 = v7->f0x40_32;
                        if ((v10 & 8) != 0) {
                            if ((uint8_t)sub_140489b50(v9->f0x2c_32, v9->f0x30_64, v7->f0x1c_32, local_78, local_88) != 0) {
                                v11 = *(float_u *)&local_88[8];
                                v12 = *(float_u *)&local_78[8];
                                v13 = f32_unordered(v11, 0.0f);
                                if (!f32_lessgreater(v11, 0.0f) && !v13) {
                                    v14 = f32_unordered(v12, 0.0f);
                                    if (!f32_lessgreater(v12, 0.0f) && !v14) goto L_b15;
                                }
                                *(float_u *)(a1->f0x20_64 + v2 + 60) = v11;
                                *(float_u *)(a1->f0x20_64 + v2 + 64) = v12;
                                *(uint32_u *)(a1->f0x20_64 + v2 + 48) = 2;
                                goto L_b21;
                            }
                        L_b15:
                            if ((uint8_t)sub_140489b50(v9->f0x2c_32, v9->f0x30_64, v7->f0x1c_32, local_78, local_88) != 0) {
                                v15 = *(float_u *)local_88;
                                v16 = *(float_u *)local_78;
                                v17 = f32_unordered(v15, 0.0f);
                                if (f32_lessgreater(v15, 0.0f) || v17 || v16 != 0.0f) {
                                    *(float_u *)(a1->f0x20_64 + v2 + 60) = v15;
                                    *(float_u *)(a1->f0x20_64 + v2 + 64) = v16;
                                    *(uint32_u *)(a1->f0x20_64 + v2 + 48) = 0;
                                    goto L_b21;
                                }
                            }
                            if ((uint8_t)sub_140489b50(v9->f0x2c_32, v9->f0x30_64, v7->f0x1c_32, local_78, local_88) != 0) {
                                v18 = *(float_u *)&local_88[4];
                                v19 = *(float_u *)&local_78[4];
                                v20 = f32_unordered(v18, 0.0f);
                                if (f32_lessgreater(v18, 0.0f) || v20 || v19 != 0.0f) {
                                    *(float_u *)(a1->f0x20_64 + v2 + 60) = v18;
                                    *(float_u *)(a1->f0x20_64 + v2 + 64) = v19;
                                    *(uint32_u *)(a1->f0x20_64 + v2 + 48) = 1;
                                    goto L_b21;
                                }
                            }
                        }
                        if (v10 <= -1) {
                            if ((uint8_t)sub_140489b50(v9->f0x3c_32, v9->f0x40_64, v7->f0x1c_32, local_78, local_88) != 0) {
                                v21 = *(float_u *)&local_88[8];
                                v22 = *(float_u *)&local_78[8];
                                v23 = f32_unordered(v21, 0.0f);
                                if (f32_lessgreater(v21, 0.0f) || v23 || v22 != 0.0f) {
                                    *(float_u *)(a1->f0x20_64 + v2 + 56) = v21;
                                    *(float_u *)(a1->f0x20_64 + v2 + 60) = v22;
                                    *(uint8_t *)(a1->f0x20_64 + v2 + 40) = 1;
                                }
                            }
                        }
                    L_b21:
                        v24 = a1->f0x20_64 + v2;
                        if (*(uint8_t *)(v24 + 40) != 0) goto continue_b23;
                        v25 = (void *)(v24 + 60);
                        if (*(float_u *)v25 >= 6.2831855f) {
                            *(uint32_u *)v25 = 0x40c90fdb;
                        }
                    continue_b23:
                        v3 = v3 + 1;
                        v2 = v2 + 72;
                    } while (v3 < (int16_t)a1->f0x18_16);
                }
            }
        }
    }
    if ((int16_t)a1->f0x18_16 < 1) {
        return;
    }
    v26 = 0;
    v27 = 0;
    do {
        if (sub_144e258f0(a2) == 0) goto continue_b39;
        v28 = *(uint32_u *)(a1->f0x20_64 + v26 + 4);
        if (v28 < 0) goto continue_b39;
        if (v28 < *(int32_u *)(VCALL(a2, 21)(a2)   + 468)) {
            v29 = (struct s_144e25a70_0 *)sub_144e258f0(a2);
            v30 = (struct s_144e25cf0_0 *)sub_144e25a70(v29, *(uint32_u *)(a1->f0x20_64 + v26 + 4));
            v31 = sub_144e25cf0(v30, *(uint32_u *)(a1->f0x20_64 + v26 + 4));
            *(uint16_u *)(a1->f0x20_64 + v26) = v31;
        }
    continue_b39:
        v27 = v27 + 1;
        v26 = v26 + 72;
    } while (v27 < (int16_t)a1->f0x18_16);
    return;
}

void sub_141976de0(struct s_144e258f0_0 *a1, int32_t a2)
{
    struct s_144e25a70_0 *v1;
    struct s_144e25cf0_0 *v2;

    if (a2 >= 0) {
        v1 = (struct s_144e25a70_0 *)sub_144e258f0(a1);
        if (v1 != NULL) {
            v2 = (struct s_144e25cf0_0 *)sub_144e25a70(v1, (uint32_t)a2);
            sub_144e25cf0(v2, (uint32_t)a2); return;
        }
    }
    return;
}
