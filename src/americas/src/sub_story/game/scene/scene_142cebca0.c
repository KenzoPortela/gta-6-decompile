#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142cebca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bea10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146357100 *sub_142cebca0(void)
{
    struct class_146357100 *v1;

    v1 = (struct class_146357100 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146357100;
    }
    return v1;
}
