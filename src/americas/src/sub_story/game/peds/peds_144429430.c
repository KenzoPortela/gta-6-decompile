#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144429430.h"
#include "americas/src/sub_story/game/peds/peds_1420eccd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146602870 *sub_144429430(void)
{
    struct class_146602870 *v1;

    v1 = (struct class_146602870 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146602870;
    }
    return v1;
}
