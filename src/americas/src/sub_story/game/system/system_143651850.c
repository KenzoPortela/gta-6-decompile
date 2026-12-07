#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143651850.h"
#include "americas/src/sub_story/game/stats/stats_1416a84a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647b838 *sub_143651850(void)
{
    struct class_14647b838 *v1;

    v1 = (struct class_14647b838 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14647b838;
        v1->f0x8_16 = 0;
        v1->f0x10_64 = 0;
    }
    return v1;
}
