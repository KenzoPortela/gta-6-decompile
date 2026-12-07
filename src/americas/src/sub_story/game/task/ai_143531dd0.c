#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143531dd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/script/script_14080eda0.h"
#include "americas/src/sub_story/game/task/ai_143531a80.h"

void sub_143531dd0(struct s_143531dd0_0 *a1)
{
    uint32_t v1, v3;
    struct s_143531dd0_32 *v2;
    void *v4, *v7;
    uint64_t v5, v6;

    v1 = a1->f0xac_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_143531dd0_32 *)sub_1401b1e00(*(uint32_u *)(a1->f0xb0_64 + ((uint64_t)(v1 - 1) << 2)));
    if (v2 != NULL) {
        v3 = v2->f0x4_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0x8_64;
            v5 = (uint64_t)v3 << 3;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(v4 + v6);
                VCALL(v7, 4)(v7, a1);
                v6 = v6 + 8;
            } while (v5 != v6);
        }
    }
    return;
}
