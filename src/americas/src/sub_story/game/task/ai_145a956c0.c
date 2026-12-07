#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a956c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_1400f8a60.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145a956c0(void)
{
    struct s_1400f8a60_0 *v1;
    struct s_145a95730_0 *v2;

    if (*(uint64_u *)&g_14926abd0 == 0) {
        v1 = (struct s_1400f8a60_0 *)sub_144f97130(312);
        if (v1 != NULL) {
            sub_1400f8a60(v1);
        }
        *(ptr_u *)&g_14926abd0 = v1;
    }
    if (*(uint64_u *)&g_14926abd8 == 0) {
        v2 = (struct s_145a95730_0 *)sub_144f97130(24);
        if (v2 != NULL) {
            sub_145a95730(v2);
        }
        *(ptr_u *)&g_14926abd8 = v2;
    }
    return;
}

struct s_145a95730_0 *sub_145a95730(struct s_145a95730_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    sub_145a95760((void *)a1 + 12);
    return a1;
}

struct s_145a95760_0 *sub_145a95760(struct s_145a95760_0 *a1)
{
    a1->f0x0_64 = 0x271000000bb8;
    a1->f0x8_32 = 5000;
    return a1;
}
