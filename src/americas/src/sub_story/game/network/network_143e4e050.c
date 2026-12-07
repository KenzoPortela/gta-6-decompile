#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e4e050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1423981d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
#include "americas/src/sub_story/game/network/network_143e4dbb0.h"

uint64_t sub_143e4e050(uint64_t a1, void *a2, struct s_143e4e060_1 *a3)
{
    return sub_143e4e060(a2, a3);
}

uint64_t sub_143e4e060(void *a1, struct s_143e4e060_1 *a2)
{
    void *v1, *v2, *v4, *v5;
    float v3;

    v1 = (void *)a2->f0x8_64;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v3 = 1.1754944e-38f;
        *(uint128_t *)a1 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
        return (uint64_t)v1;
    }
    v1 = (void *)VCALL(v2, 1)(v2, *(uint32_u *)&g_1498d4ac8);
    if (v1 == NULL) {
        v1 = (void *)a2->f0x8_64;
        v4 = *(ptr_u *)v1;
        if (v4 == NULL) {
            v3 = 1.1754944e-38f;
            *(uint128_t *)a1 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
            return (uint64_t)v1;
        }
        v1 = (void *)VCALL(v4, 1)(v4, *(uint32_u *)&g_1498d4b10);
        if (v1 == NULL) {
            v1 = (void *)a2->f0x8_64;
            v5 = *(ptr_u *)v1;
            if (v5 == NULL) {
                v3 = 1.1754944e-38f;
            } else {
                v1 = (void *)VCALL(v5, 1)(v5, *(uint32_u *)&g_1498d4ab8);
                if (v1 == NULL) {
                    v3 = 1.1754944e-38f;
                } else {
                    v3 = (float)*(int32_u *)v1;
                }
            }
        } else {
            v3 = (float)*(double_u *)v1;
        }
    } else {
        v3 = *(float_u *)v1;
    }
    *(uint128_t *)a1 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
    return (uint64_t)v1;
}
