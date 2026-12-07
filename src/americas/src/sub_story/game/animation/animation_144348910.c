#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144348910.h"
#include "americas/src/sub_story/game/renderer/renderer_141197440.h"
#include "americas/src/sub_story/game/animation/animation_144345430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144348910(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149fee538 == 1) {
        v1 = *(uint64_u *)&g_149fee528;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
