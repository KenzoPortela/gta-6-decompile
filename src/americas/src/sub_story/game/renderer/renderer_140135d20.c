#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140135d20.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"

void sub_140135d20(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2;
    uint64_t v3;
    uint128_t v4, v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = a8;
    local_48 = v_fadd32x4(*(uint128_t *)a4, *(uint128_u *)a5);
    local_58 = *(uint128_t *)a3;
    local_68 = *(uint128_t *)a2;
    sub_140452ce0(&local_38, &local_68, &local_58, &local_48, v2, v1, v3);
    if (local_38 == 0) {
        v4 = 0;
    } else {
        v5 = *(uint128_t *)a4;
        *(uint128_t *)v2 = v_fmuladd32x4(v_fneg32x4(v5), *(uint128_t *)v1, *(uint128_u *)v2);
        v4 = v_eq32x4(v5, v5);
    }
    *(uint128_t *)a1 = v4;
    return;
}
