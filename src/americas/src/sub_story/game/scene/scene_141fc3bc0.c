#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fc3bc0.h"
#include "americas/src/sub_story/game/script/script_1416a86e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146536a90 *sub_141fc3bc0(void)
{
    struct class_146536a90 *v1;

    v1 = (struct class_146536a90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146536a90;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x8_8 = 1;
    }
    return v1;
}
