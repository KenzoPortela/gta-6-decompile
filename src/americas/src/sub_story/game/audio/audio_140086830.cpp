#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140086c60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8100.h"
#include "americas/src/sub_story/game/audio/audio_140193c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e62f00.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/audio/audio_1451e8ce0.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140086830(struct s_140086830_0 *a1, struct s_140086830_1 *a2, struct s_140086830_2 *a3)
{
    struct s_140086830_41 *v1, *v20;
    struct s_140086830_35 *v2, *v23;
    int32_t v3, v9;
    uint64_t v4, v5, v7, v14, v15, v16, v17, v21, v22;
    struct s_140086830_36 *v6;
    uint32_t v8, v11, v12, v25, v26;
    struct s_140086830_37 *v10;
    struct class_1463ce850 *v13;
    struct s_140441670_0 *v18;
    struct s_140086830_40 *v19;
    uint8_t v24;
    struct s_140086830_45 *v27;
    struct s_140086830_42 *v28;
    uint64_t local_3be0;
    uint64_t local_3bd8;
    uint8_t local_3bd0[18];
    uint8_t local_3bb8[16];
    uint64_t local_3ba8;
    uint8_t local_3b98[15168];

    __chkstk();
    if (a1->f0x30_64 == 0) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3)   == 6) {
        v1 = (struct s_140086830_41 *)a1->f0x30_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        v1->f0x1e0_32 = v1->f0x1e0_32 & 0x10;
        if (a3->f0x8_32 != 3) {
            *(uint64_u *)(a1->f0x30_64 + 688) = 0;
        }
    } else {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3)   != 0) {
            return;
        }
        if (*(uint32_u *)(*(uint64_u *)(sub_140086c60(((struct class_146696f80 *)(a2->f0x8_64))) + 144) + 2304) == 3) {
            return;
        }
        ((struct class_146699e40 *)((struct class_146699e40 *)&local_3ba8))->ctor_2(a2, ((struct s_140034e90_1 *)(sub_1400c8100(((struct s_1400c7c00_0 *)(sub_144e62f40(((void *)(a2->f0x10_64)))))))));
        sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a3)) + 8)));
        v2 = (struct s_140086830_35 *)a3->f0x38_64;
        if (v2 != NULL) {
            for (;;) {
                v3 = a3->f0x8_32;
                if (lshr32(v2->f0x8c_32, (uint32_t)(v3 != 0)) & 1) {
                    v4 = 0xffff000000000000;
                } else {
                    v4 = (uint64_t)*(uint16_u *)(a3->f0x40_64 + ((int64_t)v3 << 1) + 240) << 48;
                }
                v5 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a3)) + ((int64_t)v3 << 3) + 40))), *(uint16_u *)(((char *)((void *)v2)) + ((uint64_t)(uint32_t)v3 << 1) + 40));
                v6 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a3)) + ((int64_t)(int32_t)a3->f0x8_32 << 3) + 40)));
                if (v6 == NULL) {
                    v7 = 0;
                } else {
                    v8 = v6->f0x10_32;
                    v7 = v8 + (v8 == 0);
                }
                sub_140193c00(((uint64_t)(local_3bb8)), ((struct s_140193c00_1 *)(&local_3ba8)), ((uint64_t)(uint16_t)v5 << 32) | (v7 | v4));
                v9 = a3->f0xc_32;
                sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a3)) + ((int64_t)v9 << 3) + 40))), *(uint16_u *)(a3->f0x38_64 + ((uint64_t)(uint32_t)v9 << 1) + 40));
                v10 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a3)) + ((int64_t)(int32_t)a3->f0xc_32 << 3) + 40)));
                if (v10 == NULL) {
                    v11 = 0;
                } else {
                    v12 = v10->f0x10_32;
                    v11 = v12 + (v12 == 0);
                }
                v13 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                if (((uint32_t (*)(FD_ANYARGS))v13->vt->vf32)(v13, v10)   != 4) {
                    v14 = *(uint64_u *)(a3->f0x28_64 + 32);
                    if (v14 != 0) {
                        if (v14 == *(uint64_u *)(a3->f0x30_64 + 32)) goto L_b21;
                    }
                    v15 = (uint32_t)(uint16_t)v11 << 4;
                    v16 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v15;
                    if (*(uint16_u *)(v16 + 8) == (uint16_t)(v11 >> 16) && *(uint64_u *)v16 != 0) {
                        v17 = sub_144e62f00(((void *)(a2->f0x10_64)));
                        v18 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v15)));
                        *(uint64_u *)local_3bd0 = v17;
                        *(uint64_u *)&local_3bd0[8] = 0xffffffff00000000;
                        *(uint16_u *)&local_3bd0[16] = 1;
                        sub_144e43930(v18, ((struct s_14016a100_0 *)(&local_3bd8)));
                        if ((uint8_t)sub_140441670(v18, local_3bd8, ((struct s_140004330_32 *)(local_3bd0))) != 0) {
                            v19 = ((struct s_140086830_40 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v15)));
                            sub_144e43930(((struct s_14002cd70_0 *)(v19)), ((struct s_14016a100_0 *)(local_3bd0)));
                            if (!(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v19, 7))(v19, *(uint64_u *)local_3bd0, 1, 0, 0)) > 5.0f)) goto L_b21;
                        }
                    }
                    v20 = (struct s_140086830_41 *)a1->f0x30_64;
                    v21 = sub_1451e8ce0(((struct s_14001cf40_32 *)(local_3bb8)));
                    v22 = (uint64_t)v20 + ((uint64_t)((uint32_t)(int16_t)v21 >> 6) << 3) + 688;
                    *(uint64_u *)v22 = *(uint64_u *)v22 | ((uint64_t)1 << ((uint8_t)v21 & 0x3f));
                }
            L_b21:
                v23 = (struct s_140086830_35 *)a3->f0x38_64;
                if (v23 == NULL) break;
                v2 = (struct s_140086830_35 *)v23->f0x20_64;
                a3->f0x38_64 = (uint64_t)v2;
                if (v2 == NULL) break;
                a3->f0x10_32 = 0;
                v24 = v2->f0x8b_8;
                a3->f0x14_32 = v24;
                if (v24 == 0) {
                    v25 = 1;
                    for (;;) {
                        v26 = v2->f0x8b_8;
                        if (v25 < v26) break;
                        v2 = (struct s_140086830_35 *)v2->f0x20_64;
                        if (v2 == NULL || a3->f0x18_8 == 0) goto continue_b34;
                        do {
                            if (v2->f0x8b_8 != 0 && v2->f0x4c_8 != 1) goto continue_b34;
                            v2 = (struct s_140086830_35 *)v2->f0x20_64;
                        } while (v2 != NULL);
                    L_140086ba7:
                        a3->f0x10_32 = v24;
                        a3->f0x38_64 = 0;
                        goto break_b36;
                    continue_b34:
                        if (v2 == NULL) goto L_140086ba7;
                        v25 = 0;
                    }
                    a3->f0x10_32 = v25;
                    local_3be0 = v25;
                    v27 = (struct s_140086830_45 *)sub_145165400();
                    a3->f0x40_64 = *(uint16_u *)(((char *)((void *)v2)) + (local_3be0 << 1) + 112) * v27->f0x14_32 + v27->f0x8_64;
                    a3->f0x14_32 = v26;
                    a3->f0x38_64 = (uint64_t)v2;
                } else {
                    v28 = (struct s_140086830_42 *)sub_145165400();
                    a3->f0x40_64 = v2->f0x70_16 * v28->f0x14_32 + v28->f0x8_64;
                }
            }
        }
    break_b36:
        local_3ba8 = (uint64_t)&g_146696f80;
        sub_144e2aa90(local_3b98);
    }
    return;
}
