#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142971920.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/scene/scene_142971910.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

void sub_142971920(struct s_142971920_0 *a1)
{
    uint64_t v1;
    uint16_t v2;
    uint32_t v3, v4, v5;
    void *v6;
    int32_t v7;
    uint128_t local_68;
    uint8_t local_58[24];

    if ((*(uint8_t *)(sub_144e59150(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) + 43) & 2) == 0) {
        v1 = 0;
        a1->f0xe58_64 = (a1->f0xe58_64 & 0xfffeffffffffffff) | v1;
        return;
    }
    v2 = *(uint16_u *)&g_149e40858;
    if (v2 == 0) {
        v1 = 0;
        a1->f0xe58_64 = (a1->f0xe58_64 & 0xfffeffffffffffff) | v1;
        return;
    }
    v3 = a1->f0x157c_32;
    v4 = ((v2 < 5 ? (uint32_t)v2 : 5) + v3) % v2;
    a1->f0x157c_32 = v4;
    if (v3 == v4) {
        v1 = 0;
        a1->f0xe58_64 = (a1->f0xe58_64 & 0xfffeffffffffffff) | v1;
        return;
    }
    v5 = v3;
    for (;;) {
        v6 = (void *)((uint64_t)v5 * 80 + *(uint64_u *)&g_149e40850);
        local_68 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
        sub_144dc3790(&local_68, local_58);
        if ((uint8_t)sub_1405bd320(v6, local_58) != 0) break;
        v7 = (int32_t)(v5 + 1) % v2;
        if ((uint32_t)v7 == v4) {
            v1 = 0;
            a1->f0xe58_64 = (a1->f0xe58_64 & 0xfffeffffffffffff) | v1;
            return;
        }
        v5 = v7;
    }
    a1->f0x157c_32 = v5;
    v1 = 0x1000000000000;
    a1->f0xe58_64 = (a1->f0xe58_64 & 0xfffeffffffffffff) | v1;
    return;
}
