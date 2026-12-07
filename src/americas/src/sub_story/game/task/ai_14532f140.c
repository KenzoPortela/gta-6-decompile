#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14532f140.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1402ef0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec160.h"

void sub_14532f140(struct s_14532f140_0 *a1)
{
    int32_t v1;
    void *v2, *v3;
    struct s_14532f140_32 *v4;
    uint64_t v5, v6, v7, v8, v10, v11, v12, v13, v15, v16, v17, v18, v20, v21, v22, v23, v25, v26, v27,
        v28;
    struct s_14532f140_33 *v9;
    struct s_14532f140_34 *v14;
    struct s_14532f140_35 *v19;
    struct s_14532f140_36 *v24;

    if (a1->f0x198_8 != 0) {
        return;
    }
    if (a1->f0x1c4_8 != 9) {
        return;
    }
    v1 = a1->f0x6c_32;
    v2 = (void *)a1 + (int64_t)v1 * 80;
    v3 = v2 + 112;
    if (*(uint32_u *)(v2 + 120) != 0) {
        v4 = *(ptr_u *)(a1->f0x160_64 + ((uint64_t)(uint32_t)(v1 * 5) << 3));
        v5 = sub_1405ec160(v4->f0x38_16, v4->f0x3a_16);
        v6 = *(uint64_u *)v3;
        v7 = (uint32_t)v5 + v6 - 1;
        v8 = v6 & 0xffffffffffffffc0;
        do {
            __unknown("unlifted clwb mem=read",   v8);
            v8 = v8 + 64;
        } while (v8 <= v7);
    }
    if (*(uint32_u *)(v2 + 136) != 0) {
        v9 = *(ptr_u *)(a1->f0x160_64 + ((uint64_t)(uint32_t)((int64_t)v1 * 5 + 1) << 3));
        v10 = sub_1405ec160(v9->f0x38_16, v9->f0x3a_16);
        v11 = *(uint64_u *)(v2 + 128);
        v12 = (uint32_t)v10 + v11 - 1;
        v13 = v11 & 0xffffffffffffffc0;
        do {
            __unknown("unlifted clwb mem=read",   v13);
            v13 = v13 + 64;
        } while (v13 <= v12);
    }
    if (*(uint32_u *)(v2 + 152) != 0) {
        v14 = *(ptr_u *)(a1->f0x160_64 + ((uint64_t)(uint32_t)((int64_t)v1 * 5 + 2) << 3));
        v15 = sub_1405ec160(v14->f0x38_16, v14->f0x3a_16);
        v16 = *(uint64_u *)(v2 + 144);
        v17 = (uint32_t)v15 + v16 - 1;
        v18 = v16 & 0xffffffffffffffc0;
        do {
            __unknown("unlifted clwb mem=read",   v18);
            v18 = v18 + 64;
        } while (v18 <= v17);
    }
    if (*(uint32_u *)(v2 + 168) != 0) {
        v19 = *(ptr_u *)(a1->f0x160_64 + ((uint64_t)(uint32_t)((int64_t)v1 * 5 + 3) << 3));
        v20 = sub_1405ec160(v19->f0x38_16, v19->f0x3a_16);
        v21 = *(uint64_u *)(v2 + 160);
        v22 = (uint32_t)v20 + v21 - 1;
        v23 = v21 & 0xffffffffffffffc0;
        do {
            __unknown("unlifted clwb mem=read",   v23);
            v23 = v23 + 64;
        } while (v23 <= v22);
    }
    if (*(uint32_u *)(v2 + 184) != 0) {
        v24 = *(ptr_u *)(a1->f0x160_64 + ((uint64_t)(uint32_t)((int64_t)v1 * 5 + 4) << 3));
        v25 = sub_1405ec160(v24->f0x38_16, v24->f0x3a_16);
        v26 = *(uint64_u *)(v2 + 176);
        v27 = (uint32_t)v25 + v26 - 1;
        v28 = v26 & 0xffffffffffffffc0;
        do {
            __unknown("unlifted clwb mem=read",   v28);
            v28 = v28 + 64;
        } while (v28 <= v27);
    }
    return;
}
