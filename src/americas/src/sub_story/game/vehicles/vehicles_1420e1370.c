#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e1370.h"
#include "americas/src/sub_story/game/system/system_140b1ecc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146618f70 *sub_1420e1370(void)
{
    struct class_146618f70 *v1;

    v1 = (struct class_146618f70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146618f70;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
