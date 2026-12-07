#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cb3fe0.h"
#include "americas/src/sub_story/game/system/system_1425c6ef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146203008 *sub_145cb3fe0(void)
{
    struct class_146203008 *v1;

    v1 = (struct class_146203008 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146203008;
        v1->f0x8_64 = 0;
    }
    return v1;
}
