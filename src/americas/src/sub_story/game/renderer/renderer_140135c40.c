#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140135c40.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void sub_140135c40(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v4;
    uint64_t v3;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a5;
    v2 = (void *)a8;
    v3 = a9;
    v4 = (void *)a7;
    local_48 = v_fadd32x4(*(uint128_t *)a4, *(uint128_u *)a6);
    local_58 = *(uint128_t *)v1;
    local_68 = *(uint128_t *)a3;
    local_78 = *(uint128_t *)a2;
    sub_144df5f40(a1, &local_78, &local_68, &local_58, &local_48, &local_38, v2, v3);
    *(uint128_t *)v4 = v_fmuladd32x4(v_fneg32x4(*(uint128_t *)a4), *(uint128_t *)v2, local_38);
    return;
}
