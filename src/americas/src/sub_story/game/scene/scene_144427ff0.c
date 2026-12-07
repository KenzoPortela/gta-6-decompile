#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144427ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_1420ec4c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146603530 *sub_144427ff0(void)
{
    struct class_146603530 *v1;

    v1 = (struct class_146603530 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146603530;
    }
    return v1;
}
