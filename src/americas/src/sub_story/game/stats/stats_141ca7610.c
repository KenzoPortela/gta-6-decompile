#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ca7610.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/stats/stats_1457d3e30.h"

uint128_t sub_141ca7610(uint32_t a1, uint32_t a2, uint128_t a3, uint8_t a4)
{
    uint64_t v1, v2, v3, v6;
    float v4;
    uint32_t v5;
    uint8_t v7;

    if (0.0f >= as_f32((uint32_t)a3)) {
        return 0;
    }
    v1 = sub_144e4ba80();
    sub_140004b40(&g_14856c730);
    v2 = (uint64_t)a2 * 12;
    v3 = v2 + (uint64_t)g_14856c700;
    if (a4 == 0) {
        v4 = *(float_u *)v3;
        if (v4 >= as_f32((uint32_t)a3)) {
            return sub_144d9dab0(&g_14856c730);
        }
        if (((uint8_t)(v_fcmp_oeq32x4(a3, 0x42c80000) & v_fcmp_olt32x4((uint128_t)as_u32(v4), a3)) & 1) == 0) {
            v5 = *(uint32_u *)(g_14856c704 + v2);
            if (v5 != 0) {
                if ((uint32_t)v1 - v5 < *(uint32_u *)&g_147134d48) {
                    *(uint32_u *)v3 = a3;
                    v6 = v2 + (uint64_t)g_14856c708;
                    if (*(uint32_u *)v6 != 0) {
                        return sub_144d9dab0(&g_14856c730);
                    }
                    *(uint32_u *)v6 = v1;
                    *(uint8_t *)&g_14856c750 = 1;
                    return sub_144d9dab0(&g_14856c730);
                }
            }
        }
    }
    v7 = (uint8_t)sub_1457d3e30(a1, a2, a3);
    *(uint32_u *)(g_14856c704 + v2) = v1;
    *(uint32_u *)(g_14856c708 + v2) = v7 != 0 ? 0 : (uint32_t)v1;
    *(uint32_u *)v3 = a3;
    if (v7 == 0) {
        sub_1457d1ec0(&g_1468432d8, 5, 224, 0x64cb4123);
    }
    return sub_144d9dab0(&g_14856c730);
}
