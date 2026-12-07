#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455d3e10.h"

int8_t sub_1455d3e10(void *a1, void *a2, int32_t a3, void *a4)
{
    uint128_t v1, v4;
    void *v2;
    int32_t v3, v7;
    uint32_t v5;
    uint8_t v6;

    *(uint128_t *)(a2 + ((int64_t)a3 << 4)) = *(uint128_t *)a2;
    if (a3 < 1) {
        return 0;
    }
    v1 = *(uint128_t *)a1;
    v2 = a2 + 16;
    v3 = 0;
    do {
        v4 = v_smin32x4(v_smax32x4(v_ftosi_rtz32x4(v_shuffle64x2(*(uint128_t *)(v2 - 16), *(uint128_u *)v2, 0, 2)), 0), u128(0x230000003f, 0x230000003f));
        v5 = (uint32_t)v4 << 4;
        v6 = 1;
        if (v_fcmp_olt32x4(*(uint128_t *)(a4 + (((uint32_t)(v4 >> 32) << 10) | v5)), v1) != 0 || v_fcmp_olt32x4(*(uint128_t *)(a4 + (((uint32_t)(v4 >> 96) << 10) | ((uint32_t)(v4 >> 64) << 4))), v1) != 0) {
            return v6;
        }
        v7 = v3 + 2;
        v2 = v2 + 32;
        v3 = v7;
    } while (v3 < a3);
    return 0;
}
