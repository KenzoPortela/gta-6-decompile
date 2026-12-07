#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451ad110.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1402eb350.h"
#include "americas/src/sub_story/game/task/ai_1402eb960.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"

void sub_1451ad110(struct s_1451ad110_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    int32_t v3, v4;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a2 + a1->f0x4_32;
    a1->f0x4_32 = v1;
    v2 = sub_1451acdd0(a1->f0x8_32, a1->f0xc_32);
    v3 = v1;
    for (;;) {
        if (v3 <= (int32_t)v2) break;
        a1->f0x4_32 = v3 - (uint32_t)v2;
        sub_1402eb960(a1, 1);
        v2 = sub_1451acdd0(a1->f0x8_32, a1->f0xc_32);
        v3 = a1->f0x4_32;
    }
    if (v3 < 1) {
        for (;;) {
            sub_1402eb350(&local_24, &local_28, a1->f0x8_32, a1->f0xc_32);
            a1->f0x4_32 = (uint32_t)sub_1451acdd0(local_24, local_28) + v3;
            sub_1402eb960(a1, 0xffffffff);
            v4 = a1->f0x4_32;
            if (v4 > 0) break;
            v3 = v4;
        }
    }
    return;
}
