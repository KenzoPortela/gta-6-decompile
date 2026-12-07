#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e48430.h"
#include "americas/src/sub_story/game/system/system_1443eda30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14661d350 *sub_145e48430(void)
{
    struct class_14661d350 *v1;

    v1 = (struct class_14661d350 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14661d350;
    }
    return v1;
}
