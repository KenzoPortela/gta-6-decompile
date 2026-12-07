#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e5a4e0.h"
#include "americas/src/sub_story/game/scene/scene_141fe1fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14638cf60 *sub_142e5a4e0(void)
{
    struct class_14638cf60 *v1;

    v1 = (struct class_14638cf60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_14638cf60;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        v1->f0x10_8 = 1;
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
    }
    return v1;
}
