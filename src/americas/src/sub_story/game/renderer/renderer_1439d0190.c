#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0190.h"
#include "americas/src/sub_story/game/peds/peds_1414aaf50.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ce850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146520eb8 *sub_1439d0190(void)
{
    struct class_146520eb8 *v1;

    v1 = (struct class_146520eb8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146520eb8;
        v1->f0x8_32 = 0;
        *(uint128_u *)((void *)v1 + 24) = 0;
        v1->f0x28_64 = 0x3f80000000000000;
    }
    return v1;
}
