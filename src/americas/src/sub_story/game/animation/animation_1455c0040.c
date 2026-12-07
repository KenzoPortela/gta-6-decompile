#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1455c0040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"

void sub_1455c0040(struct s_1455c0040_0 *a1)
{
    uint32_t v1, v4, v5;
    uint8_t v2;
    struct s_1455c0040_32 *v3;
    void *v6;
    uint64_t v7, v8;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = a1->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    v5 = *(uint32_u *)&g_14895e2ec;
    if (v5 == 0) {
        return;
    }
    v6 = *(ptr_u *)&g_14895e2f0;
    v7 = 0;
    for (;;) {
        if (v1 == *(uint32_u *)(v6 + (v7 << 2))) break;
        v7 = v7 + 1;
        if (v5 == v7) {
            return;
        }
    }
    v8 = *(uint64_u *)&g_14895e2f8 + ((uint64_t)((uint32_t)v7 >> 5) << 2);
    *(uint32_u *)v8 = *(uint32_u *)v8 & rol32(0xfffffffe, (uint8_t)v7 & 0x1f);
    return;
}
