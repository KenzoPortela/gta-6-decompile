#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ca0950.h"
#include "americas/src/sub_story/game/control/control_1422f08e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b1120 *sub_145ca0950(void)
{
    struct class_1461b1120 *v1;

    v1 = (struct class_1461b1120 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        *(uint128_u *)((void *)v1 + 8) = 0;
        v1->vt = (void *)&g_1461b1120;
    }
    return v1;
}
