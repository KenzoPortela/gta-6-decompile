#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143404aa0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

void sub_143404aa0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint8_t local_18[16];

    v1 = *(uint128_t *)a2;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v2, v2, 1, 3), v1);
    *(uint128_t *)local_18 = v3;
    v4 = *(uint128_t *)(a1 + 48);
    local_28 = v3;
    *(uint32_u *)&local_18[8] = (uint32_t)(v4 >> 64);
    v5 = *(uint128_t *)(a1 + 64);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_38 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v4);
    local_58 = u128(0x3f800000, 0x0);
    local_48 = v5;
    sub_1400e2b50(&local_38, &local_48, &local_28, &local_58, local_18);
    return;
}
