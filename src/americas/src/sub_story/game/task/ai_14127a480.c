#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14127a480.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/scene/scene_141027e20.h"

uint64_t sub_14127a480(uint64_t a1, void *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_14127a4b0((uint32_t)a1);
    if (v1 == 0) {
        v2 = 0;
        v1 = (uint64_t)&g_1492dfe48;
    } else {
        v2 = 1;
    }
    *(uint8_t *)a2 = v2;
    return v1;
}

uint64_t sub_14127a4b0(uint32_t a1)
{
    struct s_14127a4b0_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = *(ptr_u *)&g_1492dfb80;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + v6 * 40);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = v8 < a1 ? (uint64_t)v7 + 40 : v5;
    } while ((int64_t)v4 > 0);
    if (__builtin_expect(!!(v5 != (uint64_t)v3 + (uint64_t)v2 * 40 && *(uint32_u *)v5 == a1), 0)) {
        return v5 + 8;
    }
    return 0;
}
