#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d1ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/peds/peds_1416552a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a31000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a31270.h"
#include "americas/src/sub_story/game/animation/animation_141db72d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff10d0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1418d1ff0(struct s_1418d1ff0_0 *a1, struct s_1418d1ff0_1 *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v4, v5, v9, v10, v16, v17, v18, v19, v20, v21, v28;
    struct s_1418d1ff0_34 *v2;
    struct s_1418d1ff0_33 *v3;
    bool v6;
    uint64_t v7, v22, v25, v26, v29, v30;
    struct s_1418d1ff0_35 *v8;
    uint8_t v11, v12;
    struct s_1418d1ff0_37 *v13;
    struct s_1418d1ff0_38 *v14;
    struct s_1418d1ff0_39 *v15;
    struct s_1418d1ff0_42 *v23;
    int64_t v24;
    struct s_1418d1ff0_36 *v27;
    uint8_t local_58[8];
    uint8_t local_50[24];

    v1 = a1->f0x15c_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1418d1ff0_34 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a3 == NULL;
    if (!v6) {
        *(uint8_t *)a3 = 0;
    }
    if (v2 != NULL) {
        if ((a1->f0x209_8 & 2) == 0) {
            if ((uint8_t)sub_141db72d0(a1) != 0) {
                sub_141a31000(a1, 1);
                v7 = sub_141a31270(a1);
                if (v6) {
                    return v7;
                }
                *(uint8_t *)a3 = 1;
                return v7;
            }
            v8 = (struct s_1418d1ff0_35 *)sub_144fa4e80(v2->f0x9c_32);
            if (v8 != NULL) {
                a1->f0xb0_32 = v8->f0x300_32;
                a1->f0x209_8 = a1->f0x209_8 | 0x80;
                v9 = v8->f0x270_32;
                if (a1->f0x68_32 != v9) {
                    a1->f0x68_32 = v9;
                }
                v10 = v8->f0x258_32;
                if (a1->f0x50_32 != v10) {
                    a1->f0x50_32 = v10;
                }
                v11 = (uint8_t)sub_14059e9a0(v8->f0x278_32, v8->f0x290_8, 0);
                if (a1->f0x88_8 != v11) {
                    a1->f0x88_8 = v11;
                }
                v12 = (uint8_t)sub_14059ee00(v2);
                if (a1->f0xa0_8 != v12) {
                    a1->f0xa0_8 = v12;
                }
                a1->f0x70_32 = v8->f0x278_32;
            }
            if ((uint8_t)sub_141ff10d0(a1->f0x15c_32, a2->f0x9c_32) == 0) {
                v13 = (struct s_1418d1ff0_37 *)v2->f0x38_64;
                if (v13 != NULL) {
                    v13->f0x1c_8 = v13->f0x1c_8 | 0x80;
                }
                ((struct class_1462e6510 *)((struct class_1462e6510 *)v2))->class_14633e180__vf79_off1();
                if (a4 == 0) goto L_b35;
                v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                v16 = (uint32_t)(((uint64_t)a2 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
                v17 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000;
                v18 = (uint32_t)(((uint64_t)v2 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
                v19 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v20 = v19 | v18;
                v21 = v17 | v16;
                v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
                v23 = ((struct s_140065f80_16 *)(*(ptr_u *)v22));
                if (v23 == NULL) {
                    v24 = 4;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        ((void (*)(FD_ANYARGS))sub_1455db994)(4);
                        v23 = ((struct s_140065f80_16 *)(*(ptr_u *)v22));
                    }
                    if (v23->f0x88_64 == 0) {
                        v24 = 4;
                    } else {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v24 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0 ? (uint32_t)17 : 4;
                    }
                }
                *(ptr_u *)local_50 = local_58;
                *(ptr_u *)&local_50[8] = (void *)sub_143059e10;
                *(uint32_u *)local_58 = v21;
                *(ptr_u *)&local_50[16] = (void *)sub_14236c450;
                *(uint32_u *)&local_58[4] = v20;
                v25 = (uint64_t)sub_140004380;
                v26 = (uint64_t)local_50;
            } else {
                v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v28 = (uint32_t)(((uint64_t)a2 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
                *(uint32_u *)local_58 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
                *(ptr_u *)local_50 = local_58;
                *(ptr_u *)&local_50[8] = (void *)sub_143059d10;
                *(ptr_u *)&local_50[16] = (void *)sub_1413b41f0;
                v25 = (uint64_t)sub_140004380;
                v26 = (uint64_t)local_50;
                v24 = 4;
            }
            *(uint64_u *)(v26 + 24) = v25;
            sub_1402e5b80(v24, ((struct s_140007b80_0 *)(v26)));
        L_b35:
            if ((a1->f0xfc_8 & 8) != 0) {
                sub_1416552a0(a2, 0);
            }
            v29 = a1->f0x1f0_64;
            if (v29 != 0) {
                v30 = a1->f0x1e8_64;
                if (v30 == 0) {
                    ((fn_t)v29)(a1);
                } else {
                    ((fn_t)v29)(v30, a1);
                }
            }
        }
    }
    sub_143059b30(a1);
    a1->f0x15c_32 = 0x1ffff;
    a1->f0x26c_32 = a1->f0x26c_32 | 0x1ffff;
    a1->f0x170_32 = 5;
    a1->f0x268_32 = 0;
    a1->f0x20b_8 = a1->f0x20b_8 & 0xef;
    return 0x1ffff;
}
