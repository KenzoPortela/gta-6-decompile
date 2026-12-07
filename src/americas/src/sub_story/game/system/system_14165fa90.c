#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14165fa90.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/system/system_144e3f340.h"
#include "americas/src/sub_story/game/system/system_144e3f530.h"
#include "americas/src/sub_story/game/task/ai_144f03250.h"
#include "americas/src/sub_story/game/task/ai_144f048d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145528170.h"

void sub_14165fa90(struct s_14165fa90_0 *a1, uint64_t a2)
{
    float v1, v3;
    uint64_t v2, v4, v5, v6;
    uint8_t local_128[158];
    uint8_t local_88[16];

    v1 = a1->f0x704_f32;
    sub_144e3f530(local_88, class_146354540__vf1((struct class_146354540 *)*(uint64_u *)(a1->f0x6c8_64 + 56)), a2);
    sub_145528170(*(uint64_u *)local_88, *(uint64_u *)a1->f0x6b8_64, *(uint64_u *)&local_88[8] + 60, v1, 1, 0);
    v2 = *(uint64_u *)(a1->f0x6c8_64 + 40);
    *(uint64_u *)local_128 = v2;
    *(uint64_u *)&local_128[16] = 8;
    *(uint32_u *)&local_128[112] = 0;
    *(uint16_u *)&local_128[116] = 0;
    *(uint64_u *)&local_128[120] = 0;
    *(uint128_u *)&local_128[88] = 0;
    *(uint32_u *)&local_128[104] = 0;
    *(uint32_u *)&local_128[128] = 0xffffffff;
    *(uint64_u *)&local_128[136] = 0;
    sub_144f03b10(local_128, 1, 0, 26, 0);
    if (*(uint8_t *)&local_128[157] == 0) {
        v3 = 1.0f - v1;
        do {
            v4 = sub_144f048d0(*(uint64_u *)*(uint64_u *)&local_128[96], *(uint32_u *)&local_128[104]) + 16;
            *(float_u *)v4 = v3 * *(float_u *)v4;
            sub_144f034f0(local_128);
        } while (*(uint8_t *)&local_128[157] != 1);
    }
    *(uint64_u *)local_128 = v2;
    *(uint64_u *)&local_128[16] = 8;
    *(uint32_u *)&local_128[112] = 0;
    *(uint16_u *)&local_128[116] = 0;
    *(uint64_u *)&local_128[120] = 0;
    *(uint128_u *)&local_128[88] = 0;
    *(uint32_u *)&local_128[104] = 0;
    *(uint32_u *)&local_128[128] = 0xffffffff;
    *(uint64_u *)&local_128[136] = 0;
    sub_144f03b10(local_128, 1, 1, 26, 0);
    if (*(uint8_t *)&local_128[157] == 0) {
        do {
            v5 = sub_144f048d0(*(uint64_u *)*(uint64_u *)&local_128[96], *(uint32_u *)&local_128[104]) + 16;
            *(float_u *)v5 = v1 * *(float_u *)v5;
            sub_144f034f0(local_128);
        } while (*(uint8_t *)&local_128[157] != 1);
    }
    *(uint64_u *)local_128 = v2;
    *(uint64_u *)&local_128[16] = 8;
    *(uint32_u *)&local_128[112] = 0;
    *(uint16_u *)&local_128[116] = 0;
    *(uint64_u *)&local_128[120] = 0;
    *(uint128_u *)&local_128[88] = 0;
    *(uint32_u *)&local_128[104] = 0;
    *(uint32_u *)&local_128[128] = 0xffffffff;
    *(uint64_u *)&local_128[136] = 0;
    sub_144f03b10(local_128, 1, 2, 26, 0);
    if (*(uint8_t *)&local_128[157] == 0) {
        do {
            v6 = sub_144f048d0(*(uint64_u *)*(uint64_u *)&local_128[96], *(uint32_u *)&local_128[104]) + 16;
            *(float_u *)v6 = 0.0f * *(float_u *)v6;
            sub_144f034f0(local_128);
        } while (*(uint8_t *)&local_128[157] != 1);
    }
    sub_144e3f340(local_88);
    return;
}
