#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f27f20.h"
#include "americas/src/sub_story/game/renderer/renderer_144615070.h"

void sub_145f27f20(uint64_t a1, struct class_146648e28 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->vt = (void *)&g_146648e28;
        *(uint128_u *)((void *)a2 + 24) = 0;
    }
    return;
}
