#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1408a5920.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/camera/camera_14049e1a0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"

uint64_t sub_1408a5920(uint32_t a1)
{
    return sub_1408a5970(a1);
}

int32_t sub_1408a5930(void)
{
    uint64_t rsi;
    struct s_1408a5930_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_1498f84c0;
    if (v1 != NULL) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if ((int32_t)v1->f0x764_32 > 0) {
            return v2;
        }
        if ((uint8_t)sub_140bee520(v1->f0xf44_32, v1->f0xf48_64) != 0) {
            return v2;
        }
    }
    return 0;
}

uint64_t sub_1408a5970(uint32_t a1)
{
    uint16_t v1;
    struct s_1408a5970_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_149e2d7c8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149e2d7c0;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1408a5970_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return v4->f0x8_64;
    }
    return 0;
}
