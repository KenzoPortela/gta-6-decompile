#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1420988a0.h"
#include "americas/src/sub_story/game/stats/stats_14044f620.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/stats_1404e3d50.h"
#include "americas/src/sub_story/game/stats/CurrQty.h"
#include "americas/src/sub_story/game/stats/stats_1404e5310.h"
#include "americas/src/sub_story/game/stats/stats_1404e5320.h"
#include "americas/src/sub_story/game/stats/stats_141cb4190.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/peds/peds_145924df0.h"

int32_t sub_1420988a0(struct s_1420988a0_0 *a1, struct s_1404e33d0_0 *a2, struct s_1420988a0_2 *a3, uint64_t a4)
{
    void *v1;
    bool v2, v6, v14;
    uint32_t v3, v7;
    uint8_t v4;
    uint64_t v5, v8, v15, v16;
    float v9, v11, v12, v13;
    double v10;
    uint128_t local_58;

    v1 = (void *)((uint8_t)a4 == 0 ? (uint64_t)a1 + 36 : 0);
    v2 = a1->f0x40_16 < 2;
    v3 = (uint32_t)a1->f0x4a_8 - 1;
    if (v3 > 12) {
        return 0;
    }
    v4 = v2 & a1->f0x4c_8;
    v5 = (a4 & 0xffffffffffffff00) | v4;
    switch ((uint64_t)v3) {
    case 0:
        v6 = a3->f0x0_8 == 1;
        if (((v4 ^ 1) | v6) == 1) {
            return sub_1404e3d50(a2, v1, v6);
        }
        v7 = 1;
        break;
    case 1:
        if ((v4 & (a3->f0x0_32 == 0)) == 0) {
            return sub_1404e4af0(a2, v1);
        }
        v7 = 1;
        break;
    case 2:
        v8 = a3->f0x0_64;
        if ((v4 & (v8 == 0)) == 0) {
            return ((int8_t (*)(FD_ANYARGS))sub_1404e5310)(a2, v1, v8, v5);
        }
        v7 = 1;
        break;
    case 3:
        if ((v4 & (a3->f0x0_32 == 0)) == 0) {
            return sub_1404e39d0(a2, v1);
        }
        v7 = 1;
        break;
    case 4:
        if ((v4 & (a3->f0x0_64 == 0)) == 0) {
            return sub_145924df0(a2, v1);
        }
        v7 = 1;
        break;
    case 5:
        v9 = a3->f0x0_f32;
        if ((v4 & (!f32_lessgreater(v9, 0.0f) & !f32_unordered(v9, 0.0f))) == 0) {
            return sub_141cb4190(a2, v1);
        }
        v7 = 1;
        break;
    case 6:
        v10 = as_f64(a3->f0x0_64);
        if ((v4 & (!f64_lessgreater(v10, 0.0) & !f64_unordered(v10, 0.0))) == 0) {
            return sub_1428d5580(a2, v1);
        }
        v7 = 1;
        break;
    case 7:
        if (v4 == 0 || a3->f0x0_8 != 0) {
            return sub_1404e32d0(a2, v1, a3);
        }
        v7 = 1;
        break;
    case 8:
        local_58 = *(uint128_u *)a3;
        if (v4 != 0) {
            if (local_58 == 0) {
                v7 = 1;
                break;
            }
        }
        v7 = (uint32_t)sub_1404e5320(a2, v1, &local_58);
        break;
    case 9:
        v11 = a3->f0x0_f32;
        v12 = a3->f0x4_f32;
        v13 = a3->f0x8_f32;
        if ((v4 & (!f32_lessgreater(v11, 0.0f) & !f32_unordered(v11, 0.0f))) == 1) {
            v14 = f32_unordered(v12, 0.0f);
            if (!f32_lessgreater(v12, 0.0f) && !v14 && v13 == 0.0f) {
                v7 = 1;
                break;
            }
        }
        if ((uint8_t)sub_1404e33d0(a2, v1, 0) == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3510(a2, &g_146778eee, v11)   != 0) {
            if ((uint8_t)sub_1404e3510(a2, &g_1467789e4, v12)   != 0) {
                if ((uint8_t)sub_1404e3510(a2, &g_1467783f3, v13)   != 0) {
                    if ((uint8_t)sub_1404e3460(a2) != 0) {
                        v7 = 1;
                        break;
                    }
                }
            }
        }
        v7 = 0;
        break;
    case 10:
        v7 = 0;
        break;
    case 11:
        v8 = a3->f0x0_64;
        if ((v4 & (v8 == 0)) == 0) {
            return ((int8_t (*)(FD_ANYARGS))sub_1404e5310)(a2, v1, v8, v5);
        }
        v7 = 1;
        break;
    case 12:
        v15 = a3->f0x0_64;
        v16 = a3->f0x8_64;
        if ((v4 & (v16 <= v15)) == 0) {
            v8 = v16 >= v15 ? v16 - v15 : 0;
            return ((int8_t (*)(FD_ANYARGS))sub_1404e5310)(a2, v1, v8, v5);
        }
        v7 = 1;
        break;
    default:
        __unreachable();
    }
    return v7;
}
