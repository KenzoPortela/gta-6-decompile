#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144352a10.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465eb118 *sub_144352a10(void)
{
    struct class_1465eb118 *v1;

    v1 = (struct class_1465eb118 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465eb118;
        v1->f0x8_64 = (uint64_t)&g_1465eb0f8;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x20_64 = (uint64_t)&g_1465eb108;
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
    }
    return v1;
}
