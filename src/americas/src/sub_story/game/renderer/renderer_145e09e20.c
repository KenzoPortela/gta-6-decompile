#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e09e20.h"
#include "americas/src/sub_story/game/weapons/weapons_144330710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d2580 *sub_145e09e20(void)
{
    struct class_1465d2580 *v1;

    v1 = (struct class_1465d2580 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465d2580;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x8_8 = 1;
    }
    return v1;
}
