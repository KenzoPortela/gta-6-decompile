#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c2f70.h"
#include "americas/src/sub_story/game/scene/scene_1418f2df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8d30.h"

struct class_1463ea340 *sub_1432c2f70(void)
{
    struct class_1463ea340 *v1;

    v1 = (struct class_1463ea340 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->vt = (void *)&g_1463ea340;
        v1->f0x8_32 = 0;
        sub_1457d8d30((void *)v1 + 12);
    }
    return v1;
}
