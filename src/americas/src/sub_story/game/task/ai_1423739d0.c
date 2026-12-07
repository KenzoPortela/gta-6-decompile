#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1423739d0.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a27d60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90fa0.h"

void sub_1423739d0(struct s_1423739d0_0 *a1, struct s_1423739d0_1 *a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    struct s_1423739d0_32 *v1;
    float v2, v3;
    uint64_t v4, v5;
    void *v6, *v9, *v13;
    v256_t v7, v8, v10, v11, v14, v15;
    uint32_t v12;

    v1 = (struct s_1423739d0_32 *)a5;
    v2 = a1->f0x1f4_f32;
    if (a3 != 0) {
        v3 = v2;
    } else {
        v3 = v2 + a1->f0x1f0_f32;
    }
    if (a4 == 0) {
        v3 = v2;
    }
    a2->f0x0_f32 = v3;
    a2->f0x4_32 = 0;
    v4 = *(uint64_u *)&g_14ab4e7c0;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v5;
    a2->f0x8_32 = v5;
    a2->f0xc_64 = a1->f0x1fc_64;
    a2->f0x14_32 = a1->f0x204_32;
    v6 = (void *)a1 + ((uint32_t)((uint64_t)a1->f0x1f8_8 * 3) << 5);
    v7 = *(v256_u *)(v6 + 584);
    v8 = *(v256_u *)(v6 + 616);
    *(v256_u *)((void *)a2 + 184) = *(v256_u *)(v6 + 648);
    *(v256_u *)((void *)a2 + 152) = v8;
    *(v256_u *)((void *)a2 + 120) = v7;
    v9 = (void *)a1 + ((uint32_t)(((uint64_t)a1->f0x1f8_8 ^ 1) * 3) << 5);
    v10 = *(v256_u *)(v9 + 584);
    v11 = *(v256_u *)(v9 + 616);
    *(v256_u *)((void *)a2 + 280) = *(v256_u *)(v9 + 648);
    *(v256_u *)((void *)a2 + 248) = v11;
    *(v256_u *)((void *)a2 + 216) = v10;
    if (__builtin_expect(!!(a1->f0x8198_8 == 1), 0)) {
        a2->f0x4_32 = 1;
        v12 = 3;
    } else {
        v12 = 2;
    }
    if (v1 != NULL) {
        a2->f0x4_32 = v12;
        v13 = (void *)v1 + ((uint32_t)((uint64_t)v1->f0x1f8_8 * 3) << 5);
        v14 = *(v256_u *)(v13 + 584);
        v15 = *(v256_u *)(v13 + 616);
        *(v256_u *)((void *)a2 + 88) = *(v256_u *)(v13 + 648);
        *(v256_u *)((void *)a2 + 56) = v15;
        *(v256_u *)((void *)a2 + 24) = v14;
    }
    return;
}
