#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fcf770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/animation/animation_145218c40.h"

void sub_141fcf770(uint64_t a1, struct s_144e25680_0 *a2, struct s_141fcf770_2 *a3)
{
    uint8_t v1;

    v1 = *(uint8_t *)(a3->f0x40_64 + 60);
    sub_145219530(a2, v1 != 255 ? (uint32_t)v1 : 0xffffffff); return;
}
