#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141aa8150.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/frontend/frontend_140a585f0.h"

void sub_141aa8150(void *a1, void *a2, struct s_141aa8150_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint128_t local_d8;
    uint64_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)(a2 + 64);
    local_d8 = v_sub16x8(v2, v1);
    v3 = v_shuffle32x4(v_fsub32x4(v2, v1), local_d8, 0, 1, 2, 7);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    a3->f0x0_64 = v5;
    v6 = *(uint128_t *)(a2 + 80);
    local_58 = 0;
    local_48 = v6;
    local_68 = u128(0x4120000041200000, 0x4120000041200000);
    local_78 = 0;
    sub_140a59550(&local_c8, &local_48, &local_58, &local_68, &local_78);
    a3->f0x8_64 = local_c8;
    local_98 = 0;
    local_88 = 0;
    local_a8 = u128(0x42c8000042c80000, 0x42c8000042c80000);
    local_b8 = 0;
    sub_140a59550(&local_c8, &local_88, &local_98, &local_a8, &local_b8);
    a3->f0x10_64 = local_c8;
    a3->f0x18_32 = (uint32_t)(v5 >> 64);
    return;
}
