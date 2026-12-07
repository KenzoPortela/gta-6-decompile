#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14535bb50.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/frontend/frontend_141296c40.h"
#include "americas/src/sub_story/game/peds/peds_14299ec00.h"
#include "americas/src/sub_story/game/script/script_1429dc550.h"

void sub_14535bb50(uint8_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_14535bbc0_0 *v5;

    v1 = *(uint32_u *)&g_147bc477c;
    if (v1 == 0) {
        sub_14535bbc0(&g_147bc4720, a1);
        sub_140670f20(); return;
    }
    v2 = *(ptr_u *)&g_147bc4780;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        if (v5 != NULL) {
            sub_14535bbc0(v5, a1);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    sub_14535bbc0(&g_147bc4720, a1);
    sub_140670f20(); return;
}

void sub_14535bbc0(struct s_14535bbc0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = a1->f0x39_8;
    if (v1 == 2) {
        if ((a2 & 2) == 0) {
            return;
        }
        if (a1->f0x38_8 == 1) {
            sub_14299eea0(a1);
            if ((uint8_t)sub_1429dca10(a1, a1->f0x3a_8) != 0) {
                a1->f0x39_8 = 4;
                return;
            }
        }
        a1->f0x39_8 = 3;
    } else if (v1 == 1) {
        if ((a2 & 1) != 0 && a1->f0x38_8 == 1) {
            sub_1429dc550(a1, a1->f0x3a_8);
            a1->f0x39_8 = 0;
            sub_14299eea0(a1); return;
        }
    }
    return;
}
