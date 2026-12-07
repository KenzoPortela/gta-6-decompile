#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1458e3ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d4f350.h"
#include "americas/src/sub_story/game/renderer/renderer_144d558b0.h"

uint64_t sub_1458e3ea0(struct s_1458e3f20_0 *a1, struct s_1458e3f20_1 *a2)
{
    return sub_1458e3f20(a1, a2);
}

uint64_t sub_1458e3eb0(struct s_1458e3eb0_0 *a1)
{
    a1->f0x0_64 = 0x3ff0000000000000;
    *(v256_u *)((void *)a1 + 8) = v256(0, 0, 0, 0);
    a1->f0x28_64 = 0x3ff0000000000000;
    *(uint128_u *)((void *)a1 + 48) = 0;
    return 0x3ff0000000000000;
}

double sub_1458e3ee0(struct s_1458e3ee0_0 *a1, struct s_1458e3ee0_1 *a2)
{
    uint64_t v1;

    a1->f0x40_64 = a2->f0x0_64;
    a1->f0x48_64 = a2->f0x20_64;
    a1->f0x50_64 = a2->f0x8_64;
    a1->f0x58_64 = a2->f0x28_64;
    a1->f0x60_64 = a2->f0x18_64;
    v1 = a2->f0x38_64;
    a1->f0x68_64 = v1;
    return as_f64(v1);
}

struct s_1458e3f20_0 *sub_1458e3f20(struct s_1458e3f20_0 *a1, struct s_1458e3f20_1 *a2)
{
    double v1, v2, v3, v4, v5, v6;

    v1 = a1->f0x0_f64;
    v3 = a1->f0x8_f64;
    v4 = a1->f0x18_f64;
    v2 = a1->f0x20_f64;
    v5 = a1->f0x28_f64;
    v6 = a1->f0x38_f64;
    a1->f0x0_f64 = f64_fma(v2, a2->f0x8_f64, v1 * a2->f0x0_f64);
    a1->f0x20_f64 = f64_fma(v2, a2->f0x28_f64, v1 * a2->f0x20_f64);
    a1->f0x8_f64 = f64_fma(v5, a2->f0x8_f64, v3 * a2->f0x0_f64);
    a1->f0x28_f64 = f64_fma(v5, a2->f0x28_f64, v3 * a2->f0x20_f64);
    a1->f0x10_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x18_f64 = f64_fma(v6, a2->f0x8_f64, f64_fma(v4, a2->f0x0_f64, a2->f0x18_f64));
    a1->f0x38_f64 = f64_fma(v6, a2->f0x28_f64, f64_fma(v4, a2->f0x20_f64, a2->f0x38_f64));
    return a1;
}
