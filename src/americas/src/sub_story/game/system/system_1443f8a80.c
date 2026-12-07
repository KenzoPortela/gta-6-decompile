#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443f8a80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e13b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146618c70 *sub_1443f8a80(void)
{
    struct class_146618c70 *v1;

    v1 = (struct class_146618c70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146618c70;
    }
    return v1;
}
