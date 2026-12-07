#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140874d10.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/scene/scene_140874dd0.h"
#include "americas/src/sub_story/game/physics/physics_145023970.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"

int8_t sub_140874d10(struct s_140874d10_0 *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v5, v6, v7, v8;
    uint32_t v2;
    struct s_145023c90_0 *v3;
    uint64_t v4;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    v2 = a1->f0x0_32;
    v3 = (struct s_145023c90_0 *)a1->f0x38_64;
    v4 = *(uint128_t *)((void *)v3 + 64);
    if (v2 != 0) {
        v4 = v4 ^ 0x8000000080000000;
    }
    v5 = v_shuffle32x4(v_fmul32x4((uint128_t)v4, (uint128_t)v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v1, v7) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        if (a3 != 0) {
            sub_145166ee0(a1->f0x30_64, a1->f0x8_32);
            a1->f0x8_64 = v_add32x4((uint128_t)a1->f0x8_64, v_eq32x4(__clobbered_xmm1, __clobbered_xmm1));
            a1->f0x38_64 = 0;
            return 0;
        }
    } else {
        v8 = rsqrtps(v7);
        local_18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), (uint128_t)v4);
        ((int8_t (*)(FD_ANYARGS))sub_140874dd0)(v3, v2, &local_18,   &a1);
    }
    return 1;
}
