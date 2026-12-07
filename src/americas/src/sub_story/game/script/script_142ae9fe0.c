#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ae9fe0.h"
#include "americas/src/sub_story/game/physics/physics_1416aaf60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632bad0 *sub_142ae9fe0(void)
{
    struct class_14632bad0 *v1;

    v1 = (struct class_14632bad0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632bad0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x8_8 = 1;
        v1->f0x20_32 = 0;
    }
    return v1;
}
