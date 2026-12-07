#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/peds/peds_1412d2ac0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t sub_1453b9a20(struct s_1453b9a20_0 *a1)
{
    uint64_t v1;
    struct s_1453b9a20_32 *v2;

    v1 = *(uint64_u *)(a1->f0x0_64 + 8);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_1412d2ac0), 0)) {
        v2 = (struct s_1453b9a20_32 *)((fn_t)v1)(a1, sub_1412d2ac0);
    } else {
        v2 = (struct s_1453b9a20_32 *)a1->f0x20_64;
    }
    if (v2 == NULL) {
        return 0;
    }
    return sub_144fa1860(v2->f0x9c_32);
}
