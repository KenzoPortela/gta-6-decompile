#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d4fce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

void sub_140d4fce0(struct s_140d4fce0_0 *a1)
{
    uint128_t v1;

    sub_140d4fd80(a1);
    a1->f0x220_32 = 0;
    v1 = sub_144ff6bb0((void *)a1 + 552);
    *(uint128_t *)((void *)a1 + 592) = v_eq32x4(v1, v1);
    a1->f0x260_32 = 0;
    a1->f0x264_16 = 0;
    a1->f0x26a_8 = 0;
    a1->f0x266_32 = 0x1010000;
    sub_140d4fd60((void *)a1 + 624);
    a1->f0x360_64 = 0;
    sub_1453085a0(a1); return;
}

void sub_140d4fd60(struct s_140d4fd60_0 *a1)
{
    a1->f0x4_32 = 0;
    *(v256_u *)((void *)a1 + 208) = v256(0, 0, 0, 0);
    return;
}

void sub_140d4fd80(struct s_140d4fd80_0 *a1)
{
    uint16_t v1;
    struct s_140d4fd80_33 *v2;
    uint8_t v3;

    if ((uint8_t)sub_1405788c0(a1->f0x220_32, a1->f0x224_8) == 0) {
        return;
    }
    v1 = *(uint16_u *)(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8) + 304);
    v2 = (struct s_140d4fd80_33 *)sub_14523d920(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_1405788c0(a1->f0x220_32, a1->f0x224_8) != 0) {
            v3 = v2->f0x204_8;
            if ((v3 & 2) != 0) {
                v2->f0x204_8 = v3 & 0xfd;
                v2->f0x1f0_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    return;
}
