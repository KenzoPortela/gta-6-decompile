#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142130930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a1dd0 *sub_142130930(void)
{
    struct class_1466a1dd0 *v1;

    v1 = (struct class_1466a1dd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x14_8 = 1;
        v1->vt = (void *)&g_1466a1dd0;
    }
    return v1;
}
