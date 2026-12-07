#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142135e00.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"

void sub_142135e00(struct s_142135e00_0 *a1, struct s_142135e00_1 *a2, struct s_142135e00_2 *a3, uint8_t a4)
{
    uint16_t v1;
    uint32_t v2;

    if (a2->f0x130_16 == 0xffff) {
        a1->f0x220_32 = 0;
    } else if (sub_144eae720((void *)a2 + 32) == 0) {
        a1->f0x220_32 = 0;
    } else {
        v1 = a2->f0x130_16;
        if (v1 == 0xffff) {
            a1->f0x220_32 = 0;
        } else {
            v2 = (uint32_t)sub_1400854d0(v1) & 0xfff;
            a1->f0x220_32 = (a1->f0x220_32 & 0xfffff000) | v2;
            a1->f0x220_32 = (a2->f0x124_32 << 12) | v2;
            a1->f0x224_8 = a2->f0x130_16 != 0xffff;
        }
    }
    if (a3 != NULL) {
        sub_1400854e0((void *)a1 + 552, a3);
        *(uint128_u *)((void *)a1 + 592) = *(uint128_u *)a3->f0x0_64;
    }
    a1->f0x266_8 = a4;
    return;
}
