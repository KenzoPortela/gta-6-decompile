#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145e47710.h"
#include "americas/src/sub_story/game/script/script_1443e9480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14661f510 *sub_145e47710(void)
{
    struct class_14661f510 *v1;

    v1 = (struct class_14661f510 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14661f510;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
