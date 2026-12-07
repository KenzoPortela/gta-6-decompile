#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420e5780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14660fe30 *sub_1420e5780(void)
{
    struct class_14660fe30 *v1;

    v1 = (struct class_14660fe30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0001;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14660fe30;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
