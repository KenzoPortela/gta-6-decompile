#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142ceb7d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146357460 *sub_142ceb7d0(void)
{
    struct class_146357460 *v1;

    v1 = (struct class_146357460 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146357460;
    }
    return v1;
}
