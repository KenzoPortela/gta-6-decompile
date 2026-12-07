#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1418262a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/script/script_140aedd90.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1418262a0(uint32_t a1)
{
    void *v1, *v8, *v11, *v13;
    struct s_1418262a0_34 *v2, *v9;
    uint8_t v3, v12, v14;
    uint32_t v4, v7;
    uint64_t v5, v10;
    struct s_1418262a0_35 *v6;

    sub_140004b40(&g_149df78b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x11b0_8;
    v4 = v2->f0x11b4_32;
    v5 = v2->f0x11b8_64;
    v6 = (struct s_1418262a0_35 *)sub_140aedd90(sub_14546c500());
    v7 = v6->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = (void *)*(uint64_t __seg_gs *)0x58;
    v9 = *(ptr_u *)v8;
    v9->f0x11b0_8 = 1;
    v9->f0x11b4_32 = v7;
    v9->f0x11b8_64 = (uint64_t)v6;
    sub_144d9dab0(&g_149df78b0);
    v10 = sub_141826440(sub_14546c500(), a1);
    if (*(uint8_t *)(*(uint64_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = (void *)*(uint64_t __seg_gs *)0x58;
        v10 = (uint32_t)v10;
        v12 = *(uint8_t *)(*(uint64_u *)(v11 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v11 + 4528) = v3;
        if (v12 == 0) {
            sub_1455db994();
            v13 = (void *)*(uint64_t __seg_gs *)0x58;
            v14 = *(uint8_t *)(*(uint64_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(*(uint64_u *)v13 + 4532) = v4;
            if (v14 != 0) {
                *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
                return v10;
            }
            sub_1455db994();
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
            return v10;
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528) = v3;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = v4;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
    return v10;
}

int32_t sub_141826440(struct s_141826440_0 *a1, uint32_t a2)
{
    uint64_t v1, v6, v8, v9;
    uint32_t v2, v3, v4, v10, v12, v13, v16, v18, v19, v21, v22;
    int32_t v5;
    void *v7, *v14, *v17, *v20;
    uint128_t v11, v15;

    v1 = a2;
    sub_140004b40(&g_149df78b0);
    v2 = a1->f0x130f0_32;
    if (v2 == 0) {
        v3 = 0;
        sub_144d9dab0(&g_149df78b0);
        return v3;
    }
    v4 = v2 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
    v6 = (int64_t)v5 << 32;
    v7 = (void *)a1->f0x130f8_64;
    v8 = ((v6 >> 33) ^ (v1 | v6)) * 0xff51afd7ed558ccd;
    v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
    v10 = (v9 >> 33) ^ v9;
    v11 = (uint8_t)v10 & 0x7f;
    v12 = v10 >> 7;
    for (;;) {
        v13 = v12 & v4;
        v14 = v7 + (uint64_t)v13 * 656;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = v14 + 16;
            v18 = (uint16_t)v16;
            do {
                v19 = ctz32(v18);
                v20 = v17 + (uint64_t)v19 * 40;
                if (*(uint32_u *)v20 != a2 || *(uint32_u *)(v20 + 4) != (uint32_t)v5) goto continue_141826516;
                v21 = (v13 << 4) | v19;
                if (v21 == -1) {
                    v3 = 0;
                    sub_144d9dab0(&g_149df78b0);
                    return v3;
                }
                v3 = (v1 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(v7 + (uint64_t)(v21 >> 4) * 656 + (uint64_t)(v19 & 0xf) * 40 + 52) == 3);
                sub_144d9dab0(&g_149df78b0);
                return v3;
            continue_141826516:
                v22 = (v18 - 1) & v18;
                v18 = v22;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    v3 = 0;
    sub_144d9dab0(&g_149df78b0);
    return v3;
}
