#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e85d30.h"
#include "americas/src/sub_story/game/animation/animation_14494a800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a1d70 *sub_145e85d30(void)
{
    struct class_1466a1d70 *v1;

    v1 = (struct class_1466a1d70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x14_8 = 1;
        v1->vt = (void *)&g_1466a1d70;
        v1->f0x18_32 = 0;
    }
    return v1;
}
