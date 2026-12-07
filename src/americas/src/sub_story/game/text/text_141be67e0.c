#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be67e0.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/text/text_1415a8120.h"
#include "americas/src/sub_story/game/peds/peds_1422749d0.h"
#include "americas/src/sub_story/game/animation/animation_142277b50.h"
#include "americas/src/sub_story/game/text/text_142bc7d00.h"

void sub_141be67e0(struct s_141be67e0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint16_t a5)
{
    uint16_t v1;
    struct s_1422783c0_0 *v2;
    struct s_141be67e0_32 *v3;
    uint32_t v4;
    uint64_t v5, v6;

    v1 = a5;
    v2 = *(ptr_u *)&g_14ab7f638;
    v3 = (struct s_141be67e0_32 *)a1->f0x0_64;
    if (v3 != NULL) {
        if ((uint32_t)sub_142274f10(v3->f0x10_8, v3->f0x38_64) == a2) {
            if ((uint8_t)a4 != 0) {
                sub_142274f40(v3);
            }
            sub_1415a8120(a1, a3); return;
        }
        sub_14062a2b0(a1);
    }
    if (a2 == 0) {
        return;
    }
    if (a3 != -1) {
        v4 = a3;
    } else {
        v5 = sub_142bc7d00(a2);
        if (v5 == 0) {
            v4 = 3;
        } else {
            v4 = *(uint32_u *)v5;
        }
    }
    v6 = sub_1422783c0(v2, a2, v4, a4, v1);
    a1->f0x0_64 = v6;
    if (v6 != 0) {
        a1->f0x8_16 = (v4 << 8) | (uint8_t)a3;
    }
    return;
}
