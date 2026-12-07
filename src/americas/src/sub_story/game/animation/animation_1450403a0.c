#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1450403a0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140007270.h"
#include "americas/src/sub_story/game/renderer/renderer_140188430.h"

void sub_1450403a0(struct s_1450403a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v6;
    void *v2;
    uint64_t v3, v5, v7;

    v1 = a1->f0x8_32;
    if (((v1 == -1) | (v1 == a2)) != 0) {
        return;
    }
    v2 = (void *)a1 + 0x12780;
    sub_140007270(v2);
    v3 = a1->f0x12810_64;
    v4 = a1->f0x12818_32;
    v5 = a1->f0x12790_64;
    v6 = (uint32_t)v3 & 0x7f;
    v7 = v6 < v4 ? (uint64_t)v6 : (uint64_t)v4;
    a1->f0x12810_64 = v3 - v7;
    a1->f0x12818_32 = v4 - (uint32_t)v7;
    if (v5 != a1->f0x12808_64) {
        a1->f0x12788_64 = 0;
    }
    sub_140188430(v2); return;
}
