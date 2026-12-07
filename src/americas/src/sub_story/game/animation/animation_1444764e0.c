#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1444764e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/script/script_140aedd90.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b90d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417f8520.h"
#include "americas/src/sub_story/game/audio/audio_142a1d810.h"
#include "americas/src/sub_story/game/animation/animation_144471150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1444764e0(uint32_t a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v14, *v25, *v28, *v31, *v37, *v39;
    struct s_1444764e0_34 *v2, *v8;
    uint8_t v3, v38, v40;
    uint32_t v4, v7, v12, v13, v16, v17, v21, v23, v24, v27, v29, v30, v32;
    uint64_t v5, v11, v18, v19, v20, v35, v36;
    struct s_1444764e0_35 *v6;
    struct s_1444764e0_37 *v9;
    struct s_1444764e0_38 *v10;
    int32_t v15;
    uint128_t v22, v26;
    bool v33;
    struct s_142a1d810_0 *v34;
    uint8_t local_98[16];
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
    v6 = (struct s_1444764e0_35 *)sub_140aedd90(sub_14546c500());
    v7 = v6->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v8->f0x11b0_8 = 1;
    v8->f0x11b4_32 = v7;
    v8->f0x11b8_64 = (uint64_t)v6;
    sub_144d9dab0(&g_149df78b0);
    *(uint128_t *)local_98 = 0;
    v9 = (struct s_1444764e0_37 *)sub_14546c500();
    v10 = (struct s_1444764e0_38 *)sub_1417f8520();
    if (v10 == NULL) {
        v11 = 0;
    } else {
        sub_140004b40(&g_149df78b0);
        v12 = v9->f0x130f0_32;
        if (v12 == 0) {
            v13 = 0xffffffff;
            v14 = (void *)v9->f0x130f8_64;
        } else {
            v15 = v10->f0x4_32;
            v16 = v10->f0x0_32;
            v17 = v12 - 1;
            v18 = (int64_t)v15 << 32;
            v19 = ((v18 >> 33) ^ (v18 + v16)) * 0xff51afd7ed558ccd;
            v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
            v14 = (void *)v9->f0x130f8_64;
            v21 = (v20 >> 33) ^ v20;
            v22 = (uint8_t)v21 & 0x7f;
            v23 = v21 >> 7;
            for (;;) {
                v24 = v23 & v17;
                v25 = v14 + (uint64_t)v24 * 656;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v27 != 0) {
                    v28 = v25 + 16;
                    v29 = (uint16_t)v27;
                    do {
                        v30 = ctz32(v29);
                        v31 = v28 + (uint64_t)v30 * 40;
                        if (*(uint32_u *)v31 == v16 && *(uint32_u *)(v31 + 4) == (uint32_t)v15) {
                            v13 = v30 | (v24 << 4);
                            goto break_b13;
                        }
                        v32 = (v29 - 1) & v29;
                        v29 = v32;
                    } while (v29 != 0);
                }
                if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                    v13 = 0xffffffff;
                    break;
                }
                v23 = v24 + 1;
            }
        }
    break_b13:
        v33 = v13 == -1;
        v11 = v33 ? 0 : (v33 ? 0 : (uint64_t)(v13 >> 4) * 656 + (uint64_t)v14 + (uint64_t)(v13 & 0xf) * 40 + 16) + 8;
        sub_144d9dab0(&g_149df78b0);
    }
    v34 = (struct s_142a1d810_0 *)sub_14546c500();
    *(uint32_u *)local_80 = a2;
    *(uint64_u *)&local_80[8] = a3;
    *(ptr_u *)local_60 = local_80;
    *(ptr_u *)&local_60[8] = (void *)sub_1444729d0;
    *(ptr_u *)&local_60[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_80[16] = local_98;
    *(uint64_u *)&local_80[24] = v11;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_142a1d810(v34, a1, a2, local_60);
    sub_1417b90d0(local_80, local_98);
    v35 = *(uint64_u *)local_80;
    if (v35 != 0) {
        sub_145171ef0(*(uint32_u *)&local_80[8]);
    }
    *(uint32_u *)&local_98[4] = 0;
    v36 = *(uint64_u *)&local_98[8];
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v37 = (void *)*(uint64_t __seg_gs *)0x58;
        v38 = *(uint8_t *)(*(uint64_u *)(v37 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v37 + 4528) = v3;
        if (v38 == 0) {
            sub_1455db994();
            v39 = (void *)*(uint64_t __seg_gs *)0x58;
            v40 = *(uint8_t *)(*(uint64_u *)(v39 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(*(uint64_u *)v39 + 4532) = v4;
            if (v40 != 0) {
                *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
                return v35;
            }
            sub_1455db994();
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
            return v35;
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528) = v3;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = v4;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
    return v35;
}
