#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453b39b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/control/control_140329920.h"
#include "americas/src/sub_story/game/script/script_14074a3b0.h"
#include "americas/src/sub_story/game/task/ai_142d02850.h"

void sub_1453b39b0(uint32_t a1, void *a2, struct s_1453b39b0_2 *a3)
{
    uint64_t v1, v3, v6;
    uint8_t v2;
    uint32_t v4, v5;
    void *v7;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint8_t *)(a2 + v1);
        if (v2 >= 32) goto continue_b3;
        if (*(uint64_u *)(g_149ab14c8 + ((uint64_t)v2 << 3)) == 0) goto continue_b3;
        v3 = sub_14074a830(v2);
        v4 = a3->f0x4_32;
        if (v4 == a3->f0x0_32) {
            v5 = v4 >> 1;
            ((void (*)(FD_ANYARGS))sub_142d028b0)(a3, (v4 > 1 ? v5 : 1) + v4, (uint8_t)v5);
            v6 = a3->f0x4_32;
        } else {
            v6 = v4;
        }
        v7 = (void *)a3->f0x8_64;
        a3->f0x4_32 = v6 + 1;
        *(uint64_u *)(v7 + ((uint64_t)(uint32_t)v6 << 3)) = v3;
    continue_b3:
        v1 = v1 + 1;
    } while (a1 != v1);
    return;
}
