#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140225a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"

void *sub_140225a70(struct s_140225a70_0 *a1, struct s_140225a70_1 *a2)
{
    uint8_t v1, v6;
    struct s_140225a70_32 *v2;
    uint32_t v3, v4;
    void *v5;

    if (a2 == NULL) {
        a1->f0x36c_32 = 0x7f7fffff;
        a1->f0x284_32 = 0x1ffff;
        a1->f0x294_32 = a1->f0x294_32 | 0x1fffff;
        a1->f0x290_32 = 0x1fffff;
        return (void *)0x1fffff;
    }
    a1->f0x36c_f32 = (float)(int32_t)(uint32_t)a2->f0x88_16;
    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000;
    a1->f0x294_32 = a1->f0x294_32 | 0x1fffff;
    a1->f0x284_32 = (((uint32_t)v1 & 0x1f) << 17) | v3 | v4;
    a1->f0x290_32 = 0x1fffff;
    v5 = (void *)a2->f0x28_64;
    if (v5 == NULL) {
        return v5;
    }
    if (*(uint8_t *)(v5 + 312) != 1) {
        v6 = 0;
    } else {
        v6 = (*(uint8_t *)(v5 + 2912) >> 3) & 2;
    }
    a1->f0x368_8 = (a1->f0x368_8 & 0xfd) | v6;
    if (__builtin_expect(!!((*(uint8_t *)(v5 + 300) & 0x20) != 0), 1)) {
        a1->f0x3c3_8 = a1->f0x3c3_8 | 1;
    }
    return v5;
}
