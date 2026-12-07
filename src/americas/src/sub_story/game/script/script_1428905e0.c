#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428905e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fbbf0 *sub_1428905e0(void)
{
    struct class_1462fbbf0 *v1;

    v1 = (struct class_1462fbbf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1462fbbf0;
        *(uint128_u *)((void *)v1 + 8) = 0;
        v1->f0x18_8 = 0;
    }
    return v1;
}
