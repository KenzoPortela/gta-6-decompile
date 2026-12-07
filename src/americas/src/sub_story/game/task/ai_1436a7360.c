#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a7360.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_1464ca4b0__vf50(uint64_t a1, void *a2)
{
    uint32_t v1, v5;
    uint64_t v2;
    struct s_1436a7360_33 *v3;
    struct s_144f3ea40_0 *v4;

    v1 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 105) & 8) != 0 || (*(uint8_t *)(v2 + 245) & 8) != 0) {
            return 242;
        }
    }
    v3 = (struct s_1436a7360_33 *)sub_144da10f0(v1);
    if (v3 == NULL) {
        return 65;
    }
    v4 = (struct s_144f3ea40_0 *)v3->f0x650_64;
    if (sub_144f3ea40(v4, 16) == 0) {
        return 65;
    }
    v5 = ((uint32_t)(sub_144f3ea40(v4, 114) == 0) << 6) + 1;
    return v5;
}
