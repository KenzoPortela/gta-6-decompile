#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b9c1c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/system/system_140b62790.h"
#include "americas/src/sub_story/game/camera/camera_140b947a0.h"
#include "americas/src/sub_story/game/audio/audio_141b9c450.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144efb3a0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141b9c1c0(struct class_14665a4f0 *a1, uint32_t a2)
{
    struct s_141b9c1c0_33 *v1;
    uint32_t v2, v5, v15, v19, v21, v23, v25, v26, v27;
    void *v3, *v6;
    struct s_1451d0260_0 *v4;
    uint64_t v7;
    struct s_141b9c1c0_35 *v8, *v14;
    bool v9, v12, v13, v24;
    float v10;
    struct s_141b9c1c0_36 *v11;
    struct s_141b9c1c0_37 *v16;
    struct s_141b9c1c0_38 *v17;
    struct s_141b9c1c0_43 *v18;
    struct s_141b9c1c0_39 *v20;
    struct s_141b9c1c0_40 *v22;

    v1 = (struct s_141b9c1c0_33 *)sub_14526f780(a2);
    v2 = *(uint32_u *)(sub_145311de0(a1) + 72);
    v3 = (void *)sub_144f200a0(v2);
    v4 = (struct s_1451d0260_0 *)sub_145311f50(a2);
    if (v3 == NULL) {
        v5 = v1->f0x1d24_32;
        v6 = (void *)v1 + 7460;
    } else if (v4 == NULL) {
        v5 = v1->f0x1d24_32;
        v6 = (void *)v1 + 7460;
    } else {
        v7 = sub_1451d0260(v4, v3);
        if (v7 == 0) {
            v5 = v1->f0x1d24_32;
            v6 = (void *)v1 + 7460;
        } else {
            v8 = *(ptr_u *)v7;
            v9 = v8 == NULL;
            if (v9) {
                v10 = 0.0f;
            } else {
                v11 = (struct s_141b9c1c0_36 *)sub_144ed0b20(v8->f0xc_32);
                if (v11 == NULL) {
                    v10 = 0.0f;
                } else if ((v11->f0x215_8 & 2) == 0) {
                    v10 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v11->f0x1a8_32) * 0.001f;
                } else {
                    v10 = 0.0f;
                }
            }
            v12 = !(*(float_u *)&g_14a950a3c > v10);
            v13 = (~(uint8_t)sub_144efb3a0(a2, 0) & v12) != 0;
            v14 = v13 ? v8 : NULL;
            if (!v13 && !v9) {
                v15 = v8->f0xc_32;
                v16 = (struct s_141b9c1c0_37 *)sub_144ed0b20(v15);
                if (v16 != NULL) {
                    if ((v16->f0x215_8 & 2) != 0 && (int32_t)v16->f0x208_32 <= 2) {
                        v17 = (struct s_141b9c1c0_38 *)sub_144ed0b20(v15);
                        if (v17 == NULL || (v17->f0x215_8 & 2) == 0 || *(uint32_u *)&g_14abbef40 - v17->f0x1a8_32 <= *(uint32_u *)&g_14abbef50) {
                            v18 = (struct s_141b9c1c0_43 *)sub_144ed0b20(v15);
                            if (v18 != NULL && v18->f0x1a8_32 - v18->f0x1ac_32 > *(uint32_u *)&g_14a950b5c) {
                                sub_141b9c450((void *)v1 + 4256, *(uint32_u *)&g_14a9509d0, *(uint32_u *)&g_14a950b58);
                                v14 = *(ptr_u *)v7;
                                goto L_b30;
                            }
                        }
                    }
                }
                v5 = v1->f0x1d24_32;
                v6 = (void *)v1 + 7460;
                goto L_b17;
            }
        L_b30:
            v5 = v1->f0x1d24_32;
            if (v14 == NULL) {
                v6 = (void *)v1 + 7460;
                goto L_b25;
            }
            v8 = v14;
            v6 = (void *)v1 + 7460;
        L_b17:
            v19 = v8->f0xc_32;
            v20 = (struct s_141b9c1c0_39 *)sub_144ed0b20(v19);
            if (v20 != NULL) {
                if ((v20->f0x215_8 & 2) != 0) {
                    v21 = *(uint32_u *)&g_14abbef40;
                    if (v21 - v20->f0x1a8_32 > v5) {
                        v22 = (struct s_141b9c1c0_40 *)sub_144ed0b20(v19);
                        if (v22 == NULL) {
                            v23 = 0;
                        } else {
                            v23 = (v22->f0x215_8 & 2) != 0 ? v21 - v22->f0x1a8_32 : 0;
                        }
                        v24 = v23 < 0x4e20;
                        v25 = 0x4e20;
                        *(uint32_u *)v6 = v24 ? v23 : v25;
                        return;
                    }
                }
            }
        }
    }
L_b25:
    v26 = v5 < 5000 ? v5 : 5000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768) * 1000.0f);
    v24 = v26 < v27;
    v25 = v26 - v27;
    v23 = 0;
    *(uint32_u *)v6 = v24 ? v23 : v25;
    return;
}
