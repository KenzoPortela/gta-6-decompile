#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409ed760.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"

void sub_1409ed760(uint64_t a1)
{
    struct s_1409ed760_32 *v1;
    uint128_t v2, v3;

    if (a1 != 0) {
        v1 = (struct s_1409ed760_32 *)sub_144e3bfa0(a1);
        *(uint32_u *)&g_1476765f0 = v1->f0x6f4_32;
        *(float_u *)&g_148fdc4f0 = f32_round_trunc(f32_fma(v1->f0x214_f32, -2.0f, 0.5f));
        sub_1409ed800((void *)v1 + 192);
        v2 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)&g_147676630, *(uint128_u *)((void *)v1 + 496)), *(uint128_u *)&g_147676620), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        *(float_u *)&g_148d7a9c0 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) * 15.0f;
    }
    return;
}

void sub_1409ed800(void *a1)
{
    v256_t v1;

    v1 = *(v256_u *)a1;
    *(v256_u *)&g_147676620 = *(v256_u *)(a1 + 32);
    *(v256_u *)&g_147676600 = v1;
    return;
}
