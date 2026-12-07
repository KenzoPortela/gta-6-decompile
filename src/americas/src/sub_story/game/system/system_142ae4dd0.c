#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142ae4dd0.h"
#include "americas/src/sub_story/game/physics/physics_1416aab70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632c9b0 *sub_142ae4dd0(void)
{
    struct class_14632c9b0 *v1;

    v1 = (struct class_14632c9b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632c9b0;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
    }
    return v1;
}
