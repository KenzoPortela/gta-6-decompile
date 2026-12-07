#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140863d90.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_1453fa2c0.h"

void sub_140863d90(struct s_140863d90_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_68;
    uint8_t local_58[48];

    v1 = *(uint128_t *)a1;
    v2 = a1->f0xc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_fadd32x4(v1, v1);
    v5 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v9 = v_fmuladd32x4(v6, v4, v_fmul32x4(v7, v3));
    v10 = v_fmuladd32x4(v_fneg32x4(v3), v8, v_fmul32x4(v5, v4));
    v11 = v_fmuladd32x4(v_fneg32x4(v8), v6, v_fneg32x4(v_fmuladd32x4(v5, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_58 = v_shuffle32x4(v10, v_shuffle32x4(v11, v9, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_58[16] = v_shuffle32x4(v9, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_58[32] = v_shuffle32x4(v11, v_shuffle32x4(v9, v10, 0, 5, 2, 3), 4, 5, 2, 3);
    local_68 = *(uint128_u *)a2;
    sub_140863e50(local_58, &local_68, a3);
    return;
}

void sub_140863e50(void *a1, void *a2, void *a3)
{
    void *v1, *v2;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)a1;
    v1 = *(ptr_u *)a2;
    sub_1453fa2c0(&local_28, v1, a3);
    v2 = *(ptr_u *)a2;
    local_38 = *(uint128_t *)(a1 + 16);
    sub_1453fa2c0(&local_38, v2, a3);
    return;
}
