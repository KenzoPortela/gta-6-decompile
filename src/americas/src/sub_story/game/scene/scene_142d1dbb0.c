#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142d1dbb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146376160 *sub_142d1dbb0(void)
{
    struct class_146376160 *v1;

    v1 = (struct class_146376160 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146376160;
    }
    return v1;
}

void sub_142d1dbe0(uint64_t a1, struct class_146376160 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146376160;
    }
    return;
}
