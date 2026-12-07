#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142342fd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/scene/scene_1423421f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461bda80 *sub_142342fd0(void)
{
    struct class_1461bda80 *v1;

    v1 = (struct class_1461bda80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_1461b53f0 *)((struct class_1461b53f0 *)v1))->ctor();
        v1->vt = ((struct class_1461bda80_vtbl *)((void *)&g_1461bda80));
        v1->f0x8_64 = (uint64_t)&g_1461bdb18;
        v1->f0x10_64 = (uint64_t)&g_1461bdb28;
        v1->f0x18_64 = (uint64_t)&g_1461bdb38;
        v1->f0x20_64 = (uint64_t)&g_1461bdb48;
        v1->f0x28_64 = (uint64_t)&g_1461bdb58;
        v1->f0x50_32 = 0;
        v1->f0x58_64 = 0;
        v1->f0x48_64 = (uint64_t)&g_146317120;
    }
    return v1;
}
