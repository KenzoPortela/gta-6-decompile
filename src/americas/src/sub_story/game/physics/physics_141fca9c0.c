#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fca9c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633d510 *sub_141fca9c0(void)
{
    struct class_14633d510 *v1;

    v1 = (struct class_14633d510 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->vt = (void *)&g_14633d510;
    }
    return v1;
}
