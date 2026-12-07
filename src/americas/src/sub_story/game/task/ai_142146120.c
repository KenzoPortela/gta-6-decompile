#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142146120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141495030.h"
#include "americas/src/sub_story/game/script/script_1414a1c90.h"

void sub_142146120(struct s_142146120_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2, v5;
    struct s_142146120_32 *v3;
    void *v4;
    uint32_t v6;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_142146120_32 *)sub_1407ba630(local_28);
    }
    if ((uint8_t)sub_1414a1c90(v3, 1) != 0) {
        v4 = (void *)sub_1400f7490(v3->f0x9c_32);
        v5 = (uint64_t)v4 + ((uint64_t)(a2 >> 5) << 2) + 16;
        v6 = a2 - 67;
        *(uint32_u *)v5 = (*(uint32_u *)v5 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & -(uint32_t)a3);
        if (v6 <= 10 && ((uint32_t)1027 >> (v6 & 0x1f)) & 1) {
            sub_141495370(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 376), v4); return;
        }
    }
    return;
}
