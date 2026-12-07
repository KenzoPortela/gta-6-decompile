#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb2250.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/animation/animation_142b96be0.h"
#include "americas/src/sub_story/game/animation/animation_142baba60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142bb2250(uint64_t a1, struct s_142bb2250_1 *a2)
{
    uint64_t v1;

    sub_142baba60(a2);
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x8_64 = 0;
    return;
}
