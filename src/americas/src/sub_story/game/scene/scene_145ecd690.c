#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecd690.h"
#include "americas/src/sub_story/game/audio/audio_1451dcff0.h"

uint64_t sub_145ecd690(struct s_145ecd690_0 *a1, uint64_t a2, uint8_t a3)
{
    int32_t v1, v2, v3, v4, v7, v8, v9, v10;
    uint64_t v5;
    uint32_t v6;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v2 = (int32_t)a2 % v1;
        v3 = a1->f0x14_32;
        v4 = (int32_t)(uint32_t)(a2 >> 32) % v3;
        v5 = (uint32_t)(((v4 >> 31) & v3) + v4);
        v6 = ((v2 >> 31) & v1) + v2;
    } else {
        v7 = v1 - 1;
        v8 = (int32_t)a2 < v7 ? (uint32_t)a2 : (uint32_t)v7;
        v9 = a1->f0x14_32 - 1;
        v10 = (int32_t)(uint32_t)(a2 >> 32) < v9 ? (uint32_t)(a2 >> 32) : (uint32_t)v9;
        v5 = (uint32_t)(~(v10 >> 31) & v10);
        v6 = ~(v8 >> 31) & v8;
    }
    return sub_1451df030(a1->f0x18_64, a1->f0x8_64, v6 | (v5 << 32));
}
