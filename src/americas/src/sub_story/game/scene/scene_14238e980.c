#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14238e980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461cbf60 *sub_14238e980(void)
{
    struct class_1461cbf60 *v1;

    v1 = (struct class_1461cbf60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461cbf60;
    }
    return v1;
}

void sub_14238e9b0(uint64_t a1, struct class_1461cbf60 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461cbf60;
    }
    return;
}
