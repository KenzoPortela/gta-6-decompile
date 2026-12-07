#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400fdea0.h"

uint64_t sub_1400fdea0(struct s_1400fdea0_0 *a1)
{
    *(uint8_t *)(a1->f0x1a0_64 + 24) = 0;
    VCALL(&a1->f0x1c0_64, 1)(a1);
    return VCALL(&a1->f0x1c0_64, 2)(a1);
}
