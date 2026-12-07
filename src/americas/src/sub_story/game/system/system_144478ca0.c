#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144478ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/task/ai_140826460.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/script/script_140aedd90.h"
#include "americas/src/sub_story/game/network/network_1416eafc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417f8520.h"
#include "americas/src/sub_story/game/system/system_141e68090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14446f330.h"
#include "americas/src/sub_story/game/system/system_144479010.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144478ca0(uint32_t a1, uint32_t a2, struct s_144478ca0_2 *a3, uint64_t a4)
{
    void *v1, *v13, *v24, *v27, *v30, *v35, *v37;
    struct s_144478ca0_34 *v2, *v7;
    uint8_t v3, v36, v38;
    uint32_t v4, v6, v11, v12, v15, v16, v20, v22, v23, v26, v28, v29, v31, v34;
    struct s_144478ca0_35 *v5;
    struct s_144478ca0_37 *v8;
    struct s_144478ca0_38 *v9;
    uint64_t v10, v17, v18, v19;
    int32_t v14;
    uint128_t v21, v25;
    bool v32;
    struct s_141e68090_0 *v33;
    uint64_t local_80;
    uint8_t local_78[7];
    uint8_t local_70[16];
    uint8_t local_60[32];

    sub_140004b40(&g_149df78b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x11b0_8;
    v4 = v2->f0x11b4_32;
    local_80 = v2->f0x11b8_64;
    v5 = (struct s_144478ca0_35 *)sub_140aedd90(sub_14546c500());
    v6 = v5->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v7->f0x11b0_8 = 1;
    v7->f0x11b4_32 = v6;
    v7->f0x11b8_64 = (uint64_t)v5;
    sub_144d9dab0(&g_149df78b0);
    v8 = (struct s_144478ca0_37 *)sub_14546c500();
    v9 = (struct s_144478ca0_38 *)sub_1417f8520();
    if (v9 == NULL) {
        v10 = 0;
    } else {
        sub_140004b40(&g_149df78b0);
        v11 = v8->f0x130f0_32;
        if (v11 == 0) {
            v12 = 0xffffffff;
            v13 = (void *)v8->f0x130f8_64;
        } else {
            v14 = v9->f0x4_32;
            v15 = v9->f0x0_32;
            v16 = v11 - 1;
            v17 = (int64_t)v14 << 32;
            v18 = ((v17 >> 33) ^ (v17 + v15)) * 0xff51afd7ed558ccd;
            v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
            v13 = (void *)v8->f0x130f8_64;
            v20 = (v19 >> 33) ^ v19;
            v21 = (uint8_t)v20 & 0x7f;
            v22 = v20 >> 7;
            for (;;) {
                v23 = v22 & v16;
                v24 = v13 + (uint64_t)v23 * 656;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v26 != 0) {
                    v27 = v24 + 16;
                    v28 = (uint16_t)v26;
                    do {
                        v29 = ctz32(v28);
                        v30 = v27 + (uint64_t)v29 * 40;
                        if (*(uint32_u *)v30 == v15 && *(uint32_u *)(v30 + 4) == (uint32_t)v14) {
                            v12 = v29 | (v23 << 4);
                            goto break_b13;
                        }
                        v31 = (v28 - 1) & v28;
                        v28 = v31;
                    } while (v28 != 0);
                }
                if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
                    v12 = 0xffffffff;
                    break;
                }
                v22 = v23 + 1;
            }
        }
    break_b13:
        v32 = v12 == -1;
        v10 = v32 ? 0 : (v32 ? 0 : (uint64_t)(v12 >> 4) * 656 + (uint64_t)v13 + (uint64_t)(v12 & 0xf) * 40 + 16) + 8;
        sub_144d9dab0(&g_149df78b0);
    }
    *(uint64_u *)local_70 = a4;
    *(uint64_u *)&local_70[8] = v10;
    v33 = (struct s_141e68090_0 *)sub_14546c500();
    *(ptr_u *)local_60 = local_70;
    *(ptr_u *)&local_60[8] = (void *)sub_144479010;
    *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v34 = a3->f0x3_32;
    *(uint32_u *)local_78 = a3->f0x0_32;
    *(uint32_u *)&local_78[3] = v34;
    sub_141e68090(v33, a1, a2, local_78, local_60);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v35 = (void *)*(uint64_t __seg_gs *)0x58;
        v36 = *(uint8_t *)(*(uint64_u *)(v35 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v35 + 4528) = v3;
        if (v36 == 0) {
            sub_1455db994();
            v37 = (void *)*(uint64_t __seg_gs *)0x58;
            v38 = *(uint8_t *)(*(uint64_u *)(v37 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(*(uint64_u *)v37 + 4532) = v4;
            if (v38 != 0) {
                *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = local_80;
                return;
            }
            sub_1455db994();
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = local_80;
            return;
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528) = v3;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = v4;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = local_80;
    return;
}
