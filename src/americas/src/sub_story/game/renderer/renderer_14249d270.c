#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d270.h"
#include "americas/src/sub_story/game/peds/peds_1401a1530.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"

void sub_14249d270(struct s_14249d270_0 *a1)
{
    uint32_t v1;
    uint128_t v2;
    uint64_t v3;
    void *v4;

    v1 = a1->f0x78_32;
    a1->f0x78_32 = 4;
    if (v1 > 3) {
        sub_145067ea0(a1); return;
    }
    v2 = v_fmin_x86_32x4(v_fmax_x86_32x4((uint128_t)a1->f0x10_64, 0xc0490fdb), 0x40490fdb00000000);
    v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
    do {
        v4 = (void *)a1 + v3;
        *(uint64_u *)(v4 + 24) = v2;
        *(uint32_u *)(v4 + 32) = 0x3f490fdb;
        v3 = v3 + 12;
    } while (v3 != 48);
    sub_145067ea0(a1); return;
}
