#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441d4360.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_1441d4460.h"
#include "americas/src/sub_story/game/network/network_1441d44c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_1441d4360(void *a1)
{
    struct s_1441d4360_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    if (a1 == NULL) {
        sub_1457d1ec0(&g_146dd5b28, 5, 1335, 0x642a68ab); return;
    }
    if (*(uint32_u *)a1 != 1) {
        return;
    }
    sub_1441d4460(&local_18, a1);
    v1 = (struct s_1441d4360_32 *)local_18;
    sub_1441d44c0(v1);
    if (*(uint32_u *)a1 == 1) {
        sub_1457d1ec0(&g_146dd5b28, 1, 1349, 0x5c00966c);
        if (v1 == NULL) {
            v2 = 0;
            v3 = (uint64_t)"[undef]";
        } else {
            v2 = v1->f0x110_32;
            v3 = VCALL(v1, 6)(v1);
        }
        local_20 = v2;
        local_28 = v3;
        sub_1402675a0(&g_146dd5b28, 4, __noarg, 1351, 0x3e7a2286, 56);
    }
    sub_140004b40(&g_149a46d78);
    sub_141897a40(v1);
    sub_144d9dab0(&g_149a46d78);
    sub_141897a40(0);
    return;
}
