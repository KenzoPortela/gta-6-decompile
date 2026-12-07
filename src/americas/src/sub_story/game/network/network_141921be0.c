#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141921be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/peds/peds_141921c50.h"

int8_t sub_141921be0(void *a1, struct s_141921be0_1 *a2, struct s_141921be0_2 *a3)
{
    struct s_141921be0_32 *v1;
    uint32_t v2;
    uint8_t v3;
    bool v4;
    uint64_t v5;

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(a1 + 224))) & 7) == 0) {
        return 0;
    }
    v1 = (struct s_141921be0_32 *)a2->f0x20_64;
    v2 = a3->f0x50_32;
    if (v1 == NULL) {
        v3 = 0;
    } else {
        v3 = (v1->f0x44_8 & 4) >> 2;
    }
    v4 = ((uint8_t)v2 & 0x20) != 0;
    if (!v4 && v3 == 0) {
        return 0;
    }
    if (v4) {
        v5 = v2;
    } else if (v3 != 1) {
        v5 = v2;
    } else {
        v5 = sub_141921c50(a1 + 1360);
        if ((uint8_t)v5 == 0) {
            return 0;
        }
    }
    return 1;
}
