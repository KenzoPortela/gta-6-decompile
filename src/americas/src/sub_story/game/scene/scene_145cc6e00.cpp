#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cc6e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_143bb2060.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/system/system_145227370.h"
#include "americas/src/sub_story/game/task/ai_145245880.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"

int32_t class_146532f30::vf86(struct s_140001440_32 *a2)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_144ef6ee0_0 *v3;
    uint128_t local_28;

    v1 = a2->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 31) & 2) != 0 || (*(uint8_t *)(v2 + 171) & 2) != 0) {
            return 15;
        }
    }
    v3 = ((struct s_14057d2e0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24)));
    if (v3 == NULL) {
        v4 = v1;
    } else {
        local_28 = 0;
        if ((int32_t)sub_144ef66d0(v3, a2, 134, 0, __unset(stack_28), __unset(stack_30)) > 0) {
            return 16;
        }
        v4 = a2->f0x9c_32;
    }
    if ((uint8_t)sub_145227370(v4) == 0) {
        return 17;
    }
    if ((uint8_t)sub_144e72530(v4) != 0) {
        return 332;
    }
    if ((uint8_t)sub_1453d8230(v4) != 0) {
        return 9;
    }
    return sub_145245880(((struct class_14620b310 *)(this)));
}
