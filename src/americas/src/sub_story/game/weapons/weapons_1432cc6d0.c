#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cc6d0.h"
#include "americas/src/sub_story/game/stats/stats_141d81950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e3c10 *sub_1432cc6d0(void)
{
    struct class_1463e3c10 *v1;

    v1 = (struct class_1463e3c10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463e3c10;
        v1->f0x18_64 = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
