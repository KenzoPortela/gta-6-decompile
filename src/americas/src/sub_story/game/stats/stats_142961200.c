#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142961200.h"

void sub_142961200(struct s_142961200_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v5;
    float v4, v6;

    a1->f0x10_32 = 0;
    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x8_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        v4 = 0.0f;
        v5 = 0;
        do {
            v6 = v4 + *(float_u *)(v2 + v5 + 44);
            v5 = v5 + 48;
            v4 = v6;
        } while (v3 != v5);
        a1->f0x10_f32 = v6;
    }
    return;
}
