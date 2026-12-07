#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14446ff60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/script/script_140aedd90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417f8520.h"
#include "americas/src/sub_story/game/audio/audio_142a1db20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14446f330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14446f6f0.h"
#include "americas/src/sub_story/game/animation/animation_1444702b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14446ff60(uint32_t a1, uint64_t a2)
{
    void *v1, *v14, *v23, *v26, *v29, *v31, *v33, *v35;
    struct s_14446ff60_34 *v2, *v8;
    uint8_t v3, v34, v36;
    uint32_t v4, v7, v11, v13, v15, v19, v21, v22, v25, v27, v28, v30, v32;
    uint64_t v5, v16, v17, v18;
    struct s_14446ff60_35 *v6;
    struct s_14446ff60_37 *v9;
    struct s_14446ff60_38 *v10;
    int32_t v12;
    uint128_t v20, v24;
    uint8_t local_91[1];
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[32];
    uint8_t local_60[32];

    sub_140004b40(&g_149df78b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x11b0_8;
    v4 = v2->f0x11b4_32;
    v5 = v2->f0x11b8_64;
    v6 = (struct s_14446ff60_35 *)sub_140aedd90(sub_14546c500());
    v7 = v6->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v8->f0x11b0_8 = 1;
    v8->f0x11b4_32 = v7;
    v8->f0x11b8_64 = (uint64_t)v6;
    sub_144d9dab0(&g_149df78b0);
    v9 = (struct s_14446ff60_37 *)sub_14546c500();
    v10 = (struct s_14446ff60_38 *)sub_1417f8520();
    if (v10 != NULL) {
        sub_140004b40(&g_149df78b0);
        v11 = v9->f0x130f0_32;
        if (v11 != 0) {
            v12 = v10->f0x4_32;
            v13 = v10->f0x0_32;
            v14 = (void *)v9->f0x130f8_64;
            v15 = v11 - 1;
            v16 = (int64_t)v12 << 32;
            v17 = ((v16 >> 33) ^ (v16 + v13)) * 0xff51afd7ed558ccd;
            v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
            v19 = (v18 >> 33) ^ v18;
            v20 = (uint8_t)v19 & 0x7f;
            v21 = v19 >> 7;
            for (;;) {
                v22 = v21 & v15;
                v23 = v14 + (uint64_t)v22 * 656;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v25 != 0) {
                    v26 = v23 + 16;
                    v27 = (uint16_t)v25;
                    do {
                        v28 = ctz32(v27);
                        v29 = v26 + (uint64_t)v28 * 40;
                        if (*(uint32_u *)v29 != v13 || *(uint32_u *)(v29 + 4) != (uint32_t)v12) goto continue_1444700ed;
                        v30 = (v22 << 4) | v28;
                        sub_144d9dab0(&g_149df78b0);
                        if (v30 == -1) goto L_b14;
                        local_88 = a2;
                        v31 = v14 + (uint64_t)(v30 >> 4) * 656 + (uint64_t)(v28 & 0xf) * 40 + 24;
                        sub_14546c500();
                        *(ptr_u *)local_60 = &local_90;
                        *(ptr_u *)&local_60[8] = (void *)sub_1444702b0;
                        *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
                        local_90 = (uint64_t)&local_88;
                        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                        *(ptr_u *)local_80 = local_91;
                        *(ptr_u *)&local_80[8] = (void *)sub_14446f6f0;
                        *(ptr_u *)&local_80[16] = (void *)sub_140004380;
                        *(ptr_u *)&local_80[24] = (void *)sub_140004380;
                        sub_142a1dcb0(v31, a1, local_80, local_60);
                        goto L_b14;
                    continue_1444700ed:
                        v32 = (v27 - 1) & v27;
                        v27 = v32;
                    } while (v27 != 0);
                }
                if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                v21 = v22 + 1;
            }
        }
        sub_144d9dab0(&g_149df78b0);
    }
L_b14:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v33 = (void *)*(uint64_t __seg_gs *)0x58;
        v34 = *(uint8_t *)(*(uint64_u *)(v33 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v33 + 4528) = v3;
        if (v34 == 0) {
            sub_1455db994();
            v35 = (void *)*(uint64_t __seg_gs *)0x58;
            v36 = *(uint8_t *)(*(uint64_u *)(v35 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(*(uint64_u *)v35 + 4532) = v4;
            if (v36 != 0) {
                *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
                return;
            }
            sub_1455db994();
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
            return;
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528) = v3;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = v4;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
    return;
}
