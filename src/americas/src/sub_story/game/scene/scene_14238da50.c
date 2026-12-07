#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14238da50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461cc110 *sub_14238da50(void)
{
    struct class_1461cc110 *v1;

    v1 = (struct class_1461cc110 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461cc110;
    }
    return v1;
}

void sub_14238da80(uint64_t a1, struct class_1461cc110 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461cc110;
    }
    return;
}
