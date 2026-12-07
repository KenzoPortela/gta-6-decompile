#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e7f710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146393aa0 *sub_142e7f710(void)
{
    struct class_146393aa0 *v1;

    v1 = (struct class_146393aa0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146393aa0;
    }
    return v1;
}

void sub_142e7f740(uint64_t a1, struct class_146393aa0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146393aa0;
    }
    return;
}
