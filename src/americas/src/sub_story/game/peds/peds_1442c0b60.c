#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442c0b60.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d7d10 *sub_1442c0b60(void)
{
    struct class_1465d7d10 *v1;

    v1 = (struct class_1465d7d10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1465d7d10;
        v1->f0x10_32 = 0;
    }
    return v1;
}
