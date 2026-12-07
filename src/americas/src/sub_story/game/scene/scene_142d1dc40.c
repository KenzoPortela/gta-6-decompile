#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142d1dc40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146376130 *sub_142d1dc40(void)
{
    struct class_146376130 *v1;

    v1 = (struct class_146376130 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146376130;
    }
    return v1;
}
