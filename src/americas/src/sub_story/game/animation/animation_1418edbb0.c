#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418edbb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140963120.h"
#include "americas/src/sub_story/game/renderer/renderer_141985980.h"
#include "americas/src/sub_story/game/peds/peds_142067da0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

void sub_1418edbb0(void *a1, struct s_1418edbc0_1 *a2)
{
    sub_1418edbc0(a1 + 32, a2); return;
}

void sub_1418edbc0(struct s_1418edbc0_0 *a1, struct s_1418edbc0_1 *a2)
{
    uint32_t v1, v2, v4, v5, v11, v13;
    struct s_1418edbc0_32 *v3;
    void *v6, *v7, *v8, *v12;
    uint64_t v9, v10, v14, v15;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x10_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6 + v4 * v3->f0x8_32;
    if (sub_144fdf400(*(uint32_u *)(v7 + 156)) == 0) {
        return;
    }
    v8 = (void *)a1 + 24;
    if (a1->f0x28_16 != 0) {
        v9 = (uint64_t)v1 << 2;
        v10 = 0;
        for (;;) {
            v11 = *(uint32_u *)((void *)a2 + v10 + 8);
            sub_142067da0(v8, v11);
            sub_1418edce0(a1, v11);
            v10 = v10 + 4;
            if (v9 == v10) {
                return;
            }
        }
    }
    v12 = (void *)a2 + 8;
    sub_140963120(v8, v7, a1, v12, v1);
    a1->f0x88_8 = 1;
    v13 = a2->f0x4_32;
    if (v13 != 0) {
        v14 = (uint64_t)v13 << 2;
        v15 = 0;
        for (;;) {
            sub_1418edce0(a1, *(uint32_u *)(v12 + v15));
            v15 = v15 + 4;
            if (v14 == v15) break;
        }
    }
    return;
}

void sub_1418edce0(struct s_1418edce0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1418edce0_32 *v2;
    uint32_t local_8;
    uint32_t local_4;

    local_8 = a2;
    v1 = a1->f0x60_32;
    if (v1 != 0) {
        v2 = *(ptr_u *)(a1->f0x58_64 + ((uint64_t)(a2 % v1) << 3));
        while (v2 != NULL) {
            if (v2->f0x0_32 == a2) {
                v2->f0x4_32 = v2->f0x4_32 + 1;
                return;
            }
            v2 = (struct s_1418edce0_32 *)v2->f0x8_64;
        }
    }
    local_4 = 1;
    sub_141985b20((void *)a1 + 88, &local_8, &local_4);
    return;
}
