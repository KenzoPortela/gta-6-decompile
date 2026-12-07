#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ebe930.h"
#include "americas/src/sub_story/game/audio/audio_1451dcff0.h"

uint64_t sub_145ebe930(struct s_145ebe930_0 *a1, uint64_t a2, uint8_t a3)
{
    int32_t v1, v2, v3, v4, v5, v8, v9, v10;
    uint64_t v6;
    uint32_t v7;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v2 = v1 - 1;
        v3 = (int32_t)a2 < v2 ? (uint32_t)a2 : (uint32_t)v2;
        v4 = a1->f0x14_32 - 1;
        v5 = (int32_t)(uint32_t)(a2 >> 32) < v4 ? (uint32_t)(a2 >> 32) : (uint32_t)v4;
        v6 = (uint32_t)(~(v5 >> 31) & v5);
        v7 = ~(v3 >> 31) & v3;
    } else {
        v8 = (int32_t)a2 % v1;
        v9 = a1->f0x14_32;
        v10 = (int32_t)(uint32_t)(a2 >> 32) % v9;
        v6 = (uint32_t)(((v10 >> 31) & v9) + v10);
        v7 = ((v8 >> 31) & v1) + v8;
    }
    return sub_1451de620(a1->f0x18_64, a1->f0x8_64, v7 | (v6 << 32));
}
