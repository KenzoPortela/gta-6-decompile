#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410c8590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbca0.h"

void sub_1410c8590(struct s_1410c8590_0 *a1, struct s_1410c8590_1 *a2)
{
    uint8_t local_38[16];
    uint128_t local_28;

    if (a2 != NULL) {
        a1->f0x38_32 = (uint32_t)sub_1410c8610(a2);
        local_28 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_28, local_38);
        *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)local_38;
        if (__builtin_expect(!!(a2->f0x30_8 == 3), 0)) {
            sub_141328020(local_38, a2->f0x9c_32);
            a1->f0x60_64 = *(uint64_u *)local_38;
        }
        a1->f0x5b_8 = (uint8_t)sub_1410c8640(a2);
    }
    return;
}

uint64_t sub_1410c8610(struct s_1410c8610_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 0;
    }
    v1 = a1->f0x30_8;
    if (v1 != 2) {
        if (v1 != 3) {
            return (uint64_t)(v1 == 4) * 3;
        }
        v2 = 1;
    } else {
        v2 = 2;
    }
    return v2;
}

uint64_t sub_1410c8640(struct s_1410c8640_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x30_8 == 3) {
        v1 = sub_1451dbca0(a1->f0x9c_32);
        if ((uint32_t)v1 <= 34) {
            v2 = (uint64_t)0x7e0700000 >> ((uint8_t)v1 & 0x3f);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
