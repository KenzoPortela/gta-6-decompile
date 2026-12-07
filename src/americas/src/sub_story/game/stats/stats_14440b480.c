#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14440b480.h"
#include "americas/src/sub_story/game/stats/stats_1404f1750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146610730 *sub_14440b480(void)
{
    struct class_146610730 *v1;

    v1 = (struct class_146610730 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146610730;
    }
    return v1;
}
