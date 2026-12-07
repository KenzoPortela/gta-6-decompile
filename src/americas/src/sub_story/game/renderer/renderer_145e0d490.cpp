#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0d490.h"
#include "americas/src/sub_story/game/scene/scene_140ecff90.h"
#include "americas/src/sub_story/game/peds/peds_140ecffd0.h"
#include "americas/src/sub_story/game/scene/scene_144351650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e5de0 *sub_145e0d490(void)
{
    struct class_1465e5de0 *v1;

    v1 = (struct class_1465e5de0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1465e5d70 *)((struct class_1465e5d70 *)v1))->ctor();
        v1->vt = ((struct class_1465e5de0_vtbl *)((void *)&g_1465e5de0));
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        v1->f0x10_8 = 1;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->f0x28_8 = 1;
    }
    return v1;
}
