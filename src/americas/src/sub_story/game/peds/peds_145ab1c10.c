#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ab1c10.h"
#include "americas/src/sub_story/game/network/network_14256d3a0.h"
#include "americas/src/sub_story/game/animation/animation_142bb0db0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145ab1ce0.h"

void sub_145ab1c10(struct s_145ab1c10_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;

    sub_145ab1ce0((void *)a1 + 64);
    v1 = a1->f0x48_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    sub_145ab1ce0((void *)a1 + 48);
    v2 = a1->f0x38_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    sub_145ab1ce0((void *)a1 + 32);
    v3 = a1->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    sub_145ab1ce0((void *)a1 + 16);
    v4 = a1->f0x18_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    sub_145ab1ce0(a1);
    v5 = a1->f0x8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
