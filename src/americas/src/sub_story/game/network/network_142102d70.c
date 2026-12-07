#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142102d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

int8_t class_14664f3f0__vf4(void)
{
    struct s_142102d70_32 *v1;
    struct s_142102d70_33 *v2;
    uint64_t v3;

    v1 = (struct s_142102d70_32 *)sub_14520d610();
    if (v1 != NULL) {
        v2 = (struct s_142102d70_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_144f3ea40(v2->f0x650_64, 192);
            if (__builtin_expect(!!(v3 != 0), 0)) {
                return 1;
            }
        }
    }
    return 0;
}
