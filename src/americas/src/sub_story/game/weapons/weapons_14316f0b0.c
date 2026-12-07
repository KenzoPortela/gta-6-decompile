#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14316f0b0.h"
#include "americas/src/sub_story/game/animation/animation_1416adab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14316f0b0(uint64_t a1, struct s_14316f0b0_1 *a2)
{
    uint64_t v1;

    sub_1416adab0(a2);
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
