#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fc3c70.h"
#include "americas/src/sub_story/game/physics/physics_1416aaf60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632bae0 *sub_141fc3c70(void)
{
    struct class_14632bae0 *v1;

    v1 = (struct class_14632bae0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632bae0;
        v1->f0x8_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        v1->f0x10_8 = 1;
        v1->f0x28_64 = (uint64_t)&g_14632bad0;
        v1->f0x38_64 = 0;
        v1->f0x40_32 = 0;
        v1->f0x30_8 = 1;
        v1->f0x48_32 = 0;
        v1->f0x50_64 = 0;
        v1->f0x70_16 = 0;
        *(uint128_t *)((void *)v1 + 96) = 0;
    }
    return v1;
}
