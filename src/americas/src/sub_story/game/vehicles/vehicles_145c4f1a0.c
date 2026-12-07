#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c4f1a0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/text/text_14042a110.h"
#include "americas/src/sub_story/game/peds/peds_144adf590.h"

void sub_145c4f1a0(void)
{
    struct s_145c4f1a0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    v256_t v10, v11, v12, v14, v15, v16, v17, v18, v19, v20;
    void *v13;

    *(uint64_u *)&g_14a943ac8 = 0;
    *(uint32_u *)&g_14a943ad0 = 0;
    *(uint64_u *)&g_14a943ad8 = 0;
    *(uint32_u *)&g_14a943ae0 = 0;
    sub_14042a110(&g_14a943ac8, 9, 0);
    *(uint16_u *)&g_14a943ad0 = 9;
    v1 = *(ptr_u *)&g_14a943ac8;
    v2 = tanf(0.08726647f);
    v3 = v_shuffle32x4(as_u128(tanf(0.0f)), v2, 0, 4, 2, 3);
    v4 = v_shuffle32x4(v3, as_u128(tanf(0.17453294f)), 0, 1, 4, 3);
    v5 = v_shuffle32x4(v4, as_u128(tanf(0.2617994f)), 0, 1, 2, 4);
    v6 = tanf(0.43633235f);
    v7 = v_shuffle32x4(as_u128(tanf(0.34906587f)), v6, 0, 4, 2, 3);
    v8 = v_shuffle32x4(v7, as_u128(tanf(0.5235988f)), 0, 1, 4, 3);
    v9 = v_shuffle32x4(v8, as_u128(tanf(0.6108653f)), 0, 1, 2, 4);
    *(uint128_u *)v1 = v5;
    *(uint128_u *)((void *)v1 + 16) = v9;
    v1->f0x20_32 = (uint32_t)as_u128(tanf(0.69813174f));
    if (*(uint16_u *)&g_14a943ae2 <= 70) {
        sub_14042a110(&g_14a943ad8, 71, *(uint16_u *)&g_14a943ae0);
    }
    v10 = *(v256_t *)&g_1461842e0;
    v11 = *(v256_t *)&g_146184300;
    *(uint16_u *)&g_14a943ae0 = 71;
    v12 = *(v256_t *)&g_146184320;
    v13 = *(ptr_u *)&g_14a943ad8;
    *(v256_u *)v13 = v10;
    *(v256_u *)(v13 + 32) = v11;
    v14 = *(v256_t *)&g_146184340;
    *(v256_u *)(v13 + 64) = v12;
    v15 = *(v256_t *)&g_146184360;
    *(v256_u *)(v13 + 96) = v14;
    v16 = *(v256_t *)&g_146184380;
    *(v256_u *)(v13 + 128) = v15;
    v17 = *(v256_t *)&g_1461843a0;
    *(v256_u *)(v13 + 160) = v16;
    v18 = *(v256_t *)&g_1461843c0;
    *(v256_u *)(v13 + 192) = v17;
    v19 = *(v256_t *)&g_1461843e0;
    *(v256_u *)(v13 + 224) = v18;
    v20 = *(v256_t *)&g_145fc3d40;
    __unknown("unlifted vmaskmovps mem=rw",   v13,   trunc128_256(v20),   trunc128_256(v19),   extract128_256(v20, 128),   extract128_256(v19, 128));
    return;
}
