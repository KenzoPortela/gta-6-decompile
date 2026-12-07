#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141fd6e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1408b7e10.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

int8_t sub_141fd6e90(struct s_141fd6e90_0 *a1)
{
    uint32_t v1;
    struct s_141fd6e90_32 *v2;
    struct s_141fd6e90_33 *v3;
    uint64_t v4, v5, v6;

    if (a1 == NULL || a1->f0x30_8 != 3) {
        return 0;
    }
    if ((uint8_t)sub_1408b81a0(a1) != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_141fd6e90_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_141fd6e90_33 *)v2->f0x1078_64;
    if (v3 == NULL) {
        return 0;
    }
    if (!(*(float_u *)&g_14a94b620 > v3->f0x164_f32) && v3->f0x1d4_32 == 0) {
        v4 = sub_144f3aef0(v1);
        if (v4 != 0) {
            v5 = sub_1450e52e0(v4 + 16, 45);
            v6 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v5, 45);
            return (uint32_t)v6 >= *(uint32_u *)&g_14a94b44c;
        }
    }
    return 0;
}
