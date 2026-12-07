#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442f67b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d5700 *sub_1442f67b0(void)
{
    struct class_1465d5700 *v1;

    v1 = (struct class_1465d5700 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465d5700;
    }
    return v1;
}
