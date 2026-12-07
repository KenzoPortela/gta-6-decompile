#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a48f20.h"
#include "americas/src/sub_story/game/network/network_141930770.h"
#include "americas/src/sub_story/game/renderer/renderer_141fbdc60.h"

void sub_142a48f20(uint64_t a1, struct class_146319c70 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146319c70;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
