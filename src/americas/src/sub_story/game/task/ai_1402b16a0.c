#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402b16a0.h"
#include "americas/src/sub_story/game/physics/physics_14517eb80.h"

void sub_1402b16a0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    local_58 = u128(0x100000002, 0x100000000);
    v3 = v_fcmp_olt32x4(v2, v1);
    v4 = v_fcmp_uge32x4(v2, v1);
    v5 = v_eq32x4(v2, v2);
    v6 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v7 = v3 & v6;
    v8 = v6 | v3;
    v9 = v8 ^ v5;
    v10 = v_shuffle32x4(v7, v_shuffle32x4(v7, v7, 2, 3, 6, 7) ^ v_shuffle32x4(v7, v7, 1, 1, 5, 5) ^ v5, 4, 1, 2, 3);
    v11 = v_shuffle32x4(v8, v_sext32to64x2((uint64_t)v9) ^ v_shuffle32x4(v9, v9, 2, 2, 7, 7), 0, 5, 2, 3);
    v12 = ~v10 & v11;
    local_68 = v11 ^ v5;
    *(uint32_u *)a2 = (uint32_t)sub_14517eb80(&local_58, &local_68);
    local_88 = v12;
    local_78 = u128(0x100000002, 0x100000000);
    *(uint32_u *)a3 = (uint32_t)sub_14517eb80(&local_78, &local_88);
    local_a8 = v10;
    local_98 = u128(0x100000002, 0x100000000);
    *(uint32_u *)a4 = (uint32_t)sub_14517eb80(&local_98, &local_a8);
    return;
}
