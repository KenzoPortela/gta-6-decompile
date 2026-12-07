#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14363dc90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146482ec0 *sub_14363dc90(void)
{
    struct class_146482ec0 *v1;

    v1 = (struct class_146482ec0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146482ec0;
        v1->f0x8_32 = 0;
    }
    return v1;
}
