#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e9100.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"

void sub_1445e9100(struct s_1445e9100_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4)
{
    struct s_1445e9100_32 *v1;
    uint64_t v2, v3;
    struct s_1445e9100_33 *v4;

    v1 = (struct s_1445e9100_32 *)a1->f0x28_64;
    v2 = v1->f0x28_64;
    v3 = (uint32_t)v1->f0x70_64 + (uint64_t)a3 - 1;
    if ((((int64_t)v3 > -1) & (v2 <= v3)) != 0) {
        v4 = (void *)v1 + 40;
    } else {
        v4 = (void *)v1 + 40;
        do {
            v4 = (struct s_1445e9100_33 *)v4->f0x8_64;
            v2 = v4->f0x0_64;
        } while (v2 > v3);
    }
    sub_14110bfe0(v4->f0x10_64 + (((uint32_t)v3 - v2) << 6) + 16, a2, v1->f0x98_64, a4, a1);
    return;
}
