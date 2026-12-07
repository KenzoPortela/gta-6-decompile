#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/animation/animation_140681600.h"

void sub_14034c5a0(struct s_14034c5a0_0 *a1, uint32_t a2)
{
    sub_14034c5b0(a1, (uint16_t)(((a2 - a1->f0x0_32) >> 5) * 0x521d)); return;
}

void sub_14034c5b0(struct s_14034c5b0_0 *a1, uint16_t a2)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint32_t v4;

    if (a2 <= 2047) {
        v1 = (uint64_t)a2 * 1696;
        sub_140681600(a1->f0x0_64 + v1);
        v2 = a1->f0x0_64 + v1 + 1686;
        v3 = atomic_xchg8(v2, 0);
        if (v3 != 0) {
            v4 = atomic_add32((uint64_t)&a1->f0x10_32, 0xffffffff);
        }
    }
    return;
}
