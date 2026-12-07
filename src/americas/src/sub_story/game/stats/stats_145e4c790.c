#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145e4c790.h"
#include "americas/src/sub_story/game/script/script_1418aba30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14660eb70 *sub_145e4c790(void)
{
    struct class_14660eb70 *v1;

    v1 = (struct class_14660eb70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14660eb70;
    }
    return v1;
}
