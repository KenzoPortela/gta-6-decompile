#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b8fad0.h"
#include "americas/src/sub_story/game/physics/physics_1416190b0.h"

void sub_142b8fad0(struct s_142b8fad0_0 *a1, uint8_t a2)
{
    a1->f0x4_16 = (a1->f0x4_32 & 0xfffffff7) + ((uint64_t)a2 << 3);
    return;
}
