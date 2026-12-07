#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fcd0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ab740.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf4610.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int32_t sub_141fcd0e0(void *a1, struct s_141fcd0e0_1 *a2, struct s_1413ab740_1 *a3, void *a4)
{
    uint64_t rsi;
    uint64_t v1, v2, v7;
    uint8_t v3, v4, v5, v6, v8;
    struct s_144e40a00_0 *v9;
    uint128_t v10, v11, v12;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 != NULL) {
        v2 = a2->f0x20_64;
        v3 = 1;
        if ((*(uint8_t *)(v2 + 83) & 8) == 0 && (a2->f0x36_8 & 6) == 0) {
            v4 = a2->f0x31_8 & 0x41;
            if (v4 != 0) {
                v2 = (v2 & 0xffffffffffffff00) | v4;
            } else {
                v2 = a2->f0x38_64;
                if (v2 == 0) {
                    v3 = 0;
                } else {
                    v3 = (*(uint8_t *)(v2 + 24) & 0x20) >> 5;
                }
            }
        }
        v5 = (a2->f0x30_8 == 1) | v3;
        v6 = v3 ^ 1;
    } else {
        v5 = 0;
        v6 = 1;
    }
    *(uint8_t *)a4 = v5;
    v7 = sub_140b961d0(*(uint32_u *)a1);
    if (a2 == NULL || v7 == (uint64_t)a2) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v8 = a2->f0x30_8;
    if (v8 != 4) {
        if (v8 == 1) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        if (v8 == 2) {
            v9 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
            if (v9 != NULL) {
                sub_144e40a00(v9, &local_48);
                sub_142bf4610(*(uint32_u *)a1, &local_58);
                v10 = v_fsub32x4(local_48, local_58);
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) {
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
            }
        }
        v1 = 0;
    } else if ((v6 | (uint8_t)sub_1413ab740(a2, a3, 200.0f, 100.0f, 0x40000000, 0, 0x41200000, 0x7f7fffff)) == 1) {
        v1 = (rsi & 0xffffffffffffff00) | *(uint8_t *)a4;
    } else {
        *(uint8_t *)a4 = 1;
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
