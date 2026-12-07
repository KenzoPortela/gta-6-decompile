#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1428c6240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fe518 *sub_1428c6240(void)
{
    struct class_1462fe518 *v1;

    v1 = (struct class_1462fe518 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1462fe518;
    }
    return v1;
}

void sub_1428c6270(uint64_t a1, struct class_1462fe518 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1462fe518;
    }
    return;
}
