#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144352ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/network/network_141a763a0.h"
#include "americas/src/sub_story/game/animation/animation_141c480e0.h"

void sub_144352ed0(uint64_t a1, struct class_14669d560 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14669b8d0;
        sub_141623d50((void *)a2 + 16, 0);
        a2->vt = (void *)&g_14669d560;
    }
    return;
}
