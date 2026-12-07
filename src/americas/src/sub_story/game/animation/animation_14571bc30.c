#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14571bc30.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/animation/animation_14571bc60.h"

void sub_14571bc30(struct s_14571bc30_0 *a1)
{
    if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x17c_8) != 0) {
        sub_14571bc60(a1->f0x178_32);
        a1->f0x17c_8 = 0;
    }
    return;
}
