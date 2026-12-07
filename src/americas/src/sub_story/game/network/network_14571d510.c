#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14571d510.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_14571d510(void *a1, struct s_14571d510_1 *a2)
{
    if (a2->f0x18_64 != (uint64_t)a1) {
        sub_1457d1ec0(&g_146dd5b58, 1, 1110, 0xe37b6e64); return;
    }
    if (a1 == a2) {
        sub_1457d1ec0(&g_146dd5b58, 1, 1111, 0xae278681); return;
    }
    a2->f0x30_32 = a2->f0x30_32 - 1;
    return;
}
