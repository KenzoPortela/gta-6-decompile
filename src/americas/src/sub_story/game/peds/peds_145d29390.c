#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d29390.h"
#include "americas/src/sub_story/game/scene/scene_1410a0170.h"
#include "americas/src/sub_story/game/scene/scene_143091e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463cb868 *sub_145d29390(void)
{
    struct class_1463cb868 *v1;

    v1 = (struct class_1463cb868 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1463cb868;
        sub_1410a0170((void *)v1 + 16);
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
    }
    return v1;
}
