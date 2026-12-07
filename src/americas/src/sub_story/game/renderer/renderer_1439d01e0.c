#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d01e0.h"
#include "americas/src/sub_story/game/peds/peds_1414aaf50.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ce850.h"

void sub_1439d01e0(uint64_t a1, struct class_146520eb8 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146520eb8;
        a2->f0x8_32 = 0;
        *(uint128_u *)((void *)a2 + 24) = 0;
        a2->f0x28_64 = 0x3f80000000000000;
    }
    return;
}
