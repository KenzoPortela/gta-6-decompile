#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144288bb0.h"
#include "americas/src/sub_story/game/network/network_1407d8de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1453d8400.h"

struct class_1465c3870 *sub_144288bb0(void)
{
    struct class_1465c3870 *v1;

    v1 = (struct class_1465c3870 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        sub_1453d8400((void *)v1 + 16);
        v1->f0x60_32 = 0;
        *(uint128_u *)((void *)v1 + 104) = 0;
        v1->f0x78_32 = 18;
        v1->vt = (void *)&g_1465c3870;
        v1->f0x8c_64 = 0;
        v1->f0x94_32 = 0;
        v1->f0x80_64 = 0;
        v1->f0x88_8 = 0;
    }
    return v1;
}
