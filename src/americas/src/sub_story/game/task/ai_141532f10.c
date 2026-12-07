#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141532f10.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"

void sub_141532f10(struct s_144d9e2f0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint8_t local_68[16];
    uint128_t local_58;

    sub_141532ff0(a1, &local_58);
    sub_141533030(a1, local_68);
    v1 = *(uint128_t *)local_68;
    v2 = *(uint32_u *)&local_68[12];
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_fadd32x4(v1, v1);
    v5 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v9 = v_fmuladd32x4(v6, v4, v_fmul32x4(v7, v3));
    v10 = v_fmuladd32x4(v_fneg32x4(v3), v8, v_fmul32x4(v5, v4));
    v11 = v_fmuladd32x4(v_fneg32x4(v8), v6, v_fneg32x4(v_fmuladd32x4(v5, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)a2 = v_shuffle32x4(v10, v_shuffle32x4(v11, v9, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(a2 + 16) = v_shuffle32x4(v9, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(a2 + 32) = v_shuffle32x4(v11, v_shuffle32x4(v9, v10, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(a2 + 48) = local_58;
    return;
}

void sub_141532ff0(struct s_144d9e2f0_0 *a1, void *a2)
{
    struct s_145075d90_0 *v1;
    uint64_t local_18;

    sub_144debac0(&local_18, sub_144d9e2f0(a1, 0x59e926f0));
    v1 = (struct s_145075d90_0 *)local_18;
    *(uint128_t *)a2 = 0;
    sub_145075d60(v1, a2);
    return;
}

void sub_141533030(struct s_144d9e2f0_0 *a1, void *a2)
{
    struct s_145075df0_0 *v1;
    uint64_t local_18;

    sub_144debac0(&local_18, sub_144d9e2f0(a1, 0x31403547));
    v1 = (struct s_145075df0_0 *)local_18;
    *(uint64_u *)a2 = 0;
    *(uint64_u *)(a2 + 8) = 0x3f80000000000000;
    sub_145075dc0(v1, a2);
    return;
}
