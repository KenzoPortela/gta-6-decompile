#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d5b6a0.h"

void sub_141d5b6a0(struct s_141d5b6a0_0 *a1, void *a2, void *a3, uint16_t a4, uint32_t a5)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4;

    v1 = a5;
    v2 = a4;
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_32 = v2;
    a1->f0x14_32 = v1;
    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0;
    a1->f0x6_16 = a4;
    if (a4 < 2) {
        v3 = a2;
    } else {
        v4 = 1;
        v3 = a2;
        v5 = v1;
        do {
            *(uint16_u *)v3 = v4;
            v4 = v4 + 1;
            v3 = a2 + v5;
            v5 = v5 + v1;
        } while (a4 != v4);
    }
    *(uint16_u *)v3 = 0xffff;
    a1->f0x20_64 = (uint64_t)a3;
    a1->f0x28_16 = a4;
    if (a4 == 0) {
        return;
    }
    memset(a3, ((uint64_t)a2 & 0xffffffffffffff00) | 255, v2 << 1); return;
}
