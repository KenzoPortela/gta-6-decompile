#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144234cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"

void sub_144234cf0(struct s_144234cf0_0 *a1, uint8_t a2, void *a3, void *a4)
{
    struct s_144234cf0_32 *v1;
    uint128_t v2, v3, v4;

    if (__builtin_expect(!!(((a1 == NULL) | (a2 != 2)) == 0), 0)) {
        v1 = (struct s_144234cf0_32 *)a1->f0x3b8_64;
        v2 = v1->f0x0_32;
        v3 = v1->f0x4_32;
        v4 = v1->f0x8_32;
        *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(a3 + 32), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(a3 + 16), v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)a3)));
    }
    return;
}
