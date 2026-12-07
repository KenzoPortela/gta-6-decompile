#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141618430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"

void sub_141618430(uint64_t a1, struct s_141618430_1 *a2, struct s_141618430_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141618430_32 *v1;

    v1 = (struct s_141618430_32 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 != 0), 0)) {
        return;
    }
    sub_141618450(a3->f0x10_64, v1->f0x10_64); return;
}

double sub_141618450(struct s_141618450_0 *a1, double a2)
{
    uint128_t v1;
    void *v2;
    double v3;

    v1 = (uint128_t)as_u64(a2);
    v2 = (void *)a1 + 64;
    *(uint128_u *)v2 = v_fmul64x2(v_shuffle64x2(v1, v1, 0, 0), *(uint128_u *)v2);
    v3 = a2 * a1->f0x50_f64;
    a1->f0x50_f64 = v3;
    return v3;
}
