#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1442c0b00.h"
#include "americas/src/sub_story/game/system/system_140f31860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d7d90 *sub_1442c0b00(void)
{
    struct class_1465d7d90 *v1;

    v1 = (struct class_1465d7d90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1465d7d90;
        v1->f0x10_32 = 0;
    }
    return v1;
}
