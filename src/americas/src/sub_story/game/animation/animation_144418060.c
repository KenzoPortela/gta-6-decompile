#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144418060.h"
#include "americas/src/sub_story/game/peds/peds_1420e7c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14660b090 *sub_144418060(void)
{
    struct class_14660b090 *v1;

    v1 = (struct class_14660b090 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14660b090;
        v1->f0x14_32 = 0;
    }
    return v1;
}
