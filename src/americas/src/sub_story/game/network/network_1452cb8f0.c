#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452cb8f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/weapons/weapons_1404c9b60.h"
#include "americas/src/sub_story/game/network/network_1404c9b70.h"
#include "americas/src/sub_story/game/network/network_1404c9bf0.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/network/network_142e51660.h"
#include "americas/src/sub_story/game/network/network_142e51690.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"

void sub_1452cb8f0(void *a1)
{
    sub_1452cb900(a1 + 7792); return;
}

void sub_1452cb900(struct s_1452cb900_0 *a1)
{
    struct s_1452cb900_32 *v1;
    struct s_142e51690_1 *v2;
    uint64_t v3, v6;
    struct s_1404ca990_1 *v4;
    uint32_t v5;
    uint8_t local_68[17];
    uint64_t local_50;
    uint64_t local_38;

    v1 = (struct s_1452cb900_32 *)a1->f0x0_64;
    if ((uint8_t)sub_1452cba40(v1) == 0) {
        return;
    }
    v2 = (struct s_142e51690_1 *)sub_1404c9b60(a1->f0x18_32, a1->f0x1c_8);
    if (v2 != NULL) {
        sub_1404c9d20(a1, local_68, v1);
        if (*(uint64_u *)local_68 == 0) {
            if ((uint32_t)sub_144dc06c0(a1->f0x10_32) >= 2001) {
                sub_142e51660(a1);
            }
        } else {
            v3 = *(uint64_u *)&local_68[8];
            sub_1404caa20(a1, v3 != 0, *(uint8_t *)&local_68[16]);
            if (v3 == 0) {
                sub_142e51690(a1, v2, local_68);
            } else {
                sub_142e51800(a1, local_68);
            }
        }
    } else {
        sub_1404c9d20(a1, local_68, v1);
        v4 = *(ptr_u *)local_68;
        if (v4 != NULL) {
            sub_1404ca990(a1, v4, *(uint64_u *)&local_68[8] != 0, *(uint8_t *)&local_68[16]);
        } else {
            v5 = *(uint32_u *)(a1->f0x0_64 + 156);
            sub_1404c9b70(&local_38, v5);
            if (local_38 != 0) {
                v6 = (uint64_t)&local_38;
            } else {
                sub_1404c9bf0(&local_50, v5);
                if (local_50 == 0) {
                    return;
                }
                v6 = (uint64_t)&local_50;
            }
            sub_1404caa40(a1, v6);
        }
    }
    return;
}

int8_t sub_1452cba40(struct s_1452cba40_0 *a1)
{
    struct s_1452cba40_32 *v1;
    uint128_t v2, v3, v4;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a1 != NULL) {
        v1 = (struct s_1452cba40_32 *)sub_144eb3750(a1->f0x9c_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_1452cbad0(v1->f0x9c_32) == 0) {
                local_48 = *(uint128_t *)((void *)a1 + 112);
                sub_144dc3790(&local_48, &local_28);
                sub_144f93c60(&local_38);
                v2 = v_fsub32x4(local_28, local_38);
                v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
                v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
                return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 10000.0f);
            }
        }
    }
    return 0;
}
