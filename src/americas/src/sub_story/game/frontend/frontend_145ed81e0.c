#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ed81e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b79200.h"
#include "americas/src/sub_story/game/scene/scene_1432c5a60.h"

void sub_145ed81e0(uint64_t a1, struct class_1463e9f20 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463e9f20;
        a2->f0x8_32 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
