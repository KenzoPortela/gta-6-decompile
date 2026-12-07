#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143537560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/frontend/frontend_143537400.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/audio/audio_145464da0.h"

int8_t sub_143537560(struct s_143537560_0 *a1, struct s_145464da0_0 *a2)
{
    uint32_t v1;
    int32_t v2;
    uint8_t v3;
    float v4;
    uint64_t v5;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = *(uint32_u *)(sub_145464da0(a2) + 156);
    if ((uint8_t)sub_144e52850(v1) == 0 || (int32_t)a1->f0xb24_32 < 2) {
        return 0;
    }
    v2 = a1->f0x3c0_32;
    if (v2 == 0) {
        v3 = 0;
    } else if ((*(uint8_t *)((void *)a1 + ((int64_t)v2 << 5) - 12) & 1) == 0) {
        v3 = 0;
    } else {
        v4 = a1->f0x2b54_f32;
        if (v4 != 1.0f) {
            local_38 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_38, local_28);
            v5 = sub_143537600(a1, local_28);
            v3 = (int32_t)v5 >= (int32_t)(a1->f0x3c0_32 - 2);
        } else {
            v3 = 0;
        }
    }
    return v3;
}

int32_t sub_143537600(struct s_143537400_0 *a1, void *a2)
{
    uint8_t local_34[4];
    uint8_t local_30[4];
    uint32_t local_2c;
    uint128_t local_28;
    uint8_t local_18[16];

    local_2c = 0xffffffff;
    local_28 = *(uint128_t *)a2;
    sub_143537650(a1, local_30, local_18, local_34, &local_2c, &local_28);
    return local_2c;
}

void sub_143537650(struct s_143537400_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = (void *)a6;
    v2 = (void *)a5;
    local_58 = 0;
    local_68 = *(uint128_t *)v1;
    sub_1453110b0((void *)a1 + 2832, &local_68, &local_58, local_38, local_48, a4, 0, 0xffffffff, 0, 0, 0, 0, 0, 0);
    sub_143537400(a1, a2, a3, v2, *(uint32_u *)a4);
    return;
}
