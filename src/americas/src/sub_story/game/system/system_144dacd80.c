#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dacd80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"

void sub_144dacd80(void *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint32_t v2, v3;
    uint128_t v4, v5, v6, v7;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a2 * 1280;
    v2 = v1 + ((uint64_t)(uint32_t)(a4 * 5) << 2);
    v3 = v1 + ((uint64_t)(a5 * 5) << 2);
    sub_144dace30(&local_28, (uint32_t)(v1 + ((uint64_t)(uint32_t)(a3 * 5) << 2)));
    sub_144dace30(&local_38, v2);
    sub_144dace30(&local_48, v3);
    v5 = local_48;
    v4 = local_38;
    v6 = local_28;
    v7 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v4, v5, 0, 5, 2, 7), v_shuffle32x4(v5, v4, 0, 5, 2, 7)), v4, v5);
    *(uint128_t *)a1 = v_fmul32x4(v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v6, v7), v_fcmp_olt32x4(v7, v6), 0, 5, 2, 7), v6, v7), u128(0x3b8080813b808081, 0x3b8080813b808081));
    return;
}

void sub_144dace30(void *a1, uint64_t a2)
{
    int32_t v1;
    void *v2;

    v1 = a2 + 3;
    if (v1 >= *(int32_u *)&g_147676778) {
        *(uint64_u *)a1 = 0x3f80000000000000;
        *(uint64_u *)(a1 + 8) = 0x3f80000000000000;
        return;
    }
    v2 = *(ptr_u *)&g_147676770;
    *(uint128_t *)a1 = v_sitof32x4(v_zext8to32x4((uint32_t)insert128(insert128(insert128((uint128_t)*(uint8_t *)(v2 + (uint32_t)a2), *(uint8_t *)(v2 + (uint32_t)(a2 + 1)), 8, 8), *(uint8_t *)(v2 + ((uint32_t)a2 + 2)), 16, 8), *(uint8_t *)(v2 + (uint32_t)v1), 24, 8)));
    return;
}
