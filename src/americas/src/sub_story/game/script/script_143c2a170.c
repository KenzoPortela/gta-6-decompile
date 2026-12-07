#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2a170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_143c2a170(struct s_143c2a170_0 *a1)
{
    uint64_t v1, v2, v9;
    struct s_143c2a170_32 *v3;
    struct s_143c2a170_33 *v4;
    uint32_t v5, v8, v13;
    int32_t v6;
    int64_t v7;
    void *v10, *v11, *v12;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c2a170_32 *)sub_1407ba630(local_10);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143c2a170_33 *)sub_1450bb780(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x14c_32;
    v6 = v5 - 1;
    if (v6 < 0) {
        return;
    }
    v7 = (uint64_t)(uint32_t)v6 + 1;
    v8 = v5;
    v9 = ((uint64_t)(uint32_t)v6 << 2) + ((uint64_t)(uint32_t)v6 << 3);
    for (;;) {
        if ((uint32_t)v7 != v8) {
            v10 = (void *)v4->f0x150_64;
            v11 = v10 + (uint64_t)(v8 - 1) * 12;
            v12 = v10 + v9;
            *(uint32_u *)(v12 + 8) = *(uint32_u *)(v11 + 8);
            *(uint64_u *)v12 = *(uint64_u *)v11;
            v8 = v4->f0x14c_32;
        }
        v13 = v8 - 1;
        v4->f0x14c_32 = v13;
        if (v7 > 1) {
            v7 = v7 - 1;
            v8 = v13;
            v9 = v9 - 12;
        } else {
            break;
        }
    }
    return;
}
