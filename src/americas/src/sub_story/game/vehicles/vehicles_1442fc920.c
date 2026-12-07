#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1442fc920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d4e20 *sub_1442fc920(void)
{
    struct class_1465d4e20 *v1;

    v1 = (struct class_1465d4e20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1465d4e20;
    }
    return v1;
}
