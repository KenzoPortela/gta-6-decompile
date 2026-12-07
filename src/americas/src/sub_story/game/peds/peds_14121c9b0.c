#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14121c9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/system/system_14081c020.h"
#include "americas/src/sub_story/game/peds/peds_1409e4b70.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/peds/peds_14121cb60.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

void sub_14121c9b0(struct s_14121c9b0_0 *a1, uint32_t a2, struct s_14121c9b0_2 *a3)
{
    struct s_14121ca50_0 *v1;
    uint64_t v2;
    uint128_t v3;

    v1 = (struct s_14121ca50_0 *)sub_1409e4b70(a1, a2, 1);
    if (v1 == NULL) {
        return;
    }
    sub_14121ca50(v1, a3);
    if (a3 == NULL) {
        sub_140d00510(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1648), a1->f0x0_64); return;
    }
    if ((a3->f0x5a_8 & 8) != 0) {
        v2 = sub_144f93d60(a3->f0x24_32, a3->f0x28_64, 51);
        if (v2 != 0) {
            v3 = *(uint128_t *)(v2 + 16);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
                *(uint128_t *)((void *)v1 + 32) = v3;
            }
        }
    }
    sub_140d00510(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1648), a1->f0x0_64); return;
}

void sub_14121ca50(struct s_14121ca50_0 *a1, struct s_140a410b0_1 *a2)
{
    sub_14121cb60(a1);
    sub_140a410b0((void *)a1 + 16, a2);
    a1->f0x18_32 = (a1->f0x18_32 & 0xfffffffc) + 1;
    VCALL(a1, 2)(a1); return;
}
