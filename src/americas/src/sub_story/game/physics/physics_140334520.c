#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140334520.h"

void sub_140334520(uint8_t a1, uint8_t a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2;

    v1 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(*(uint64_u *)(a4 + ((uint64_t)a2 << 3) + 16) + 224), *(uint128_u *)(*(uint64_u *)(a4 + ((uint64_t)a1 << 3) + 16) + 224)), *(uint128_u *)a5), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    *(uint128_t *)a3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return;
}
