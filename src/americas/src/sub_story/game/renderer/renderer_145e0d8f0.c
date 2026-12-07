#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0d8f0.h"
#include "americas/src/sub_story/game/scene/scene_140986f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14435b920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ead40 *sub_145e0d8f0(void)
{
    struct class_1465ead40 *v1;

    v1 = (struct class_1465ead40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465ead40;
    }
    return v1;
}
