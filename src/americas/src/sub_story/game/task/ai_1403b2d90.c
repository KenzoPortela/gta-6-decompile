#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403b2d90.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/audio/audio_14523cb60.h"

void sub_1403b2d90(struct s_1403b2d90_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2;
    int32_t v3, v8, v10;
    uint32_t v4, v6, v7;
    uint64_t v5;
    bool v9;
    uint128_t local_28;

    local_28 = *(uint128_u *)a2;
    sub_14523cb60(a1, &local_28);
    v1 = a1->f0x20_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(a1->f0x18_64 + 48);
    v3 = 0xffffffff;
    v4 = 0xffffffff;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(v2 + 4);
        if ((int32_t)(*(uint32_u *)v2 - v6) > 0) {
            v7 = 100;
        } else {
            v7 = 0;
        }
        v8 = (v6 == 0 ? 1000 : v7) - *(uint32_u *)(v2 + 20);
        v9 = v8 > v3;
        v10 = v9 ? (uint32_t)v5 : v4;
        v5 = v5 + 1;
        v2 = v2 + 80;
        v3 = v9 ? v8 : v3;
        v4 = v10;
    } while (v1 != v5);
    if (v10 >= 0) {
        a1->f0x10_32 = v10;
    }
    return;
}
