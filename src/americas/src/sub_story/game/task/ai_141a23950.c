#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141a23950.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_141a23760.h"

struct s_141a23950_0 *sub_141a23950(struct s_141a23950_0 *a1, struct s_141a23950_1 *a2)
{
    uint64_t v1, v3, v4, v5, v6, v7, v10, v11, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24,
        v25, v26, v27, v29;
    void *v2, *v9, *v12, *v19, *v28, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37;
    struct s_1403c9020_0 *v8;

    a1->f0x0_64 = 3;
    v1 = a2->f0x0_64;
    if ((((uint32_t)v1 > 3) | ((uint32_t)(v1 >> 32) == 0)) == 0) {
        if ((uint32_t)(v1 >> 32) >= 4) {
            a1->f0x0_32 = (uint32_t)(v1 >> 32);
        }
        v2 = (void *)a1 + 8;
        v3 = (uint64_t)(uint32_t)(v1 >> 32) << 4;
        v4 = 0;
        do {
            v5 = (uint64_t)a2 + v4 + 8;
            *(uint128_u *)(v2 + v4) = *(uint128_u *)v5;
            *(uint128_u *)v5 = 0;
            v4 = v4 + 16;
        } while (v3 != v4);
        v6 = 8;
        for (;;) {
            sub_1403c9020((void *)a2 + v6);
            if (v6 - v3 != -8) {
                v6 = v6 + 16;
            } else {
                break;
            }
        }
        v1 = a2->f0x0_64;
    }
    a1->f0x0_64 = v1;
    a2->f0x0_64 = 3;
    a1->f0x38_64 = 3;
    v7 = a2->f0x38_64;
    if ((((uint32_t)v7 > 3) | ((uint32_t)(v7 >> 32) == 0)) == 0) {
        if ((uint32_t)(v7 >> 32) >= 4) {
            a1->f0x38_32 = (uint32_t)(v7 >> 32);
        }
        v8 = (void *)a2 + 64;
        v9 = (void *)a1 + 64;
        v10 = (uint64_t)(uint32_t)(v7 >> 32) << 4;
        v11 = 0;
        do {
            v12 = (void *)v8 + v11;
            *(uint128_u *)(v9 + v11) = *(uint128_u *)v12;
            *(uint128_u *)v12 = 0;
            v11 = v11 + 16;
        } while (v10 != v11);
        do {
            sub_1403c9020(v8);
            v8 = (void *)v8 + 16;
            v10 = v10 - 16;
        } while (v10 != 0);
        v7 = a2->f0x38_64;
    }
    a1->f0x38_64 = v7;
    a2->f0x38_64 = 3;
    a1->f0x70_64 = 3;
    v13 = a2->f0x70_64;
    if ((((uint32_t)v13 > 3) | ((uint32_t)(v13 >> 32) == 0)) == 0) {
        if ((uint32_t)(v13 >> 32) >= 4) {
            a1->f0x70_32 = (uint32_t)(v13 >> 32);
        }
        v14 = (uint64_t)(uint32_t)(v13 >> 32) << 3;
        v15 = 0;
        do {
            v16 = (uint64_t)a2 + v15 + 120;
            v17 = *(uint64_u *)v16;
            *(uint64_u *)v16 = 0;
            *(uint64_u *)((void *)a1 + v15 + 120) = v17;
            v15 = v15 + 8;
        } while (v14 != v15);
        v18 = 0;
        do {
            v19 = *(ptr_u *)((void *)a2 + v18 + 120);
            if (v19 != NULL) {
                VCALL(v19, 0)(v19, 1);
            }
            v18 = v18 + 8;
        } while (v14 != v18);
        v13 = a2->f0x70_64;
    }
    a1->f0x70_64 = v13;
    a2->f0x70_64 = 3;
    a1->f0x90_64 = 3;
    v20 = a2->f0x90_64;
    if ((uint32_t)(v20 >> 32) != 0 && (uint32_t)v20 <= 3) {
        if ((uint32_t)(v20 >> 32) > 3) {
            a1->f0x90_32 = (uint32_t)(v20 >> 32);
        }
        memcpy((void *)a1 + 152, (void *)a2 + 152, (uint64_t)(uint32_t)(v20 >> 32) << 3);
        v20 = a2->f0x90_64;
    }
    a1->f0x90_64 = v20;
    a2->f0x90_64 = 3;
    a1->f0xb0_64 = 3;
    v21 = a2->f0xb0_64;
    if ((uint32_t)(v21 >> 32) != 0 && (uint32_t)v21 <= 3) {
        if ((uint32_t)(v21 >> 32) > 3) {
            a1->f0xb0_32 = (uint32_t)(v21 >> 32);
        }
        memcpy((void *)a1 + 184, (void *)a2 + 184, (uint64_t)(uint32_t)(v21 >> 32) << 3);
        v21 = a2->f0xb0_64;
    }
    a1->f0xb0_64 = v21;
    a2->f0xb0_64 = 3;
    a1->f0xd0_64 = 3;
    v22 = a2->f0xd0_64;
    if ((((uint32_t)v22 > 3) | ((uint32_t)(v22 >> 32) == 0)) == 0) {
        if ((uint32_t)(v22 >> 32) >= 4) {
            a1->f0xd0_32 = (uint32_t)(v22 >> 32);
        }
        v23 = (uint64_t)(uint32_t)(v22 >> 32) << 3;
        v24 = 0;
        do {
            v25 = (uint64_t)a2 + v24 + 216;
            v26 = *(uint64_u *)v25;
            *(uint64_u *)v25 = 0;
            *(uint64_u *)((void *)a1 + v24 + 216) = v26;
            v24 = v24 + 8;
        } while (v23 != v24);
        v27 = 0;
        do {
            v28 = *(ptr_u *)((void *)a2 + v27 + 216);
            if (v28 != NULL) {
                VCALL(v28, 0)(v28, 1);
            }
            v27 = v27 + 8;
        } while (v23 != v27);
        v22 = a2->f0xd0_64;
    }
    a1->f0xd0_64 = v22;
    a2->f0xd0_64 = 3;
    a1->f0xf0_64 = 3;
    v29 = a2->f0xf0_64;
    if ((uint32_t)(v29 >> 32) != 0 && (uint32_t)v29 <= 3) {
        if ((uint32_t)(v29 >> 32) > 3) {
            a1->f0xf0_32 = (uint32_t)(v29 >> 32);
        }
        memcpy((void *)a1 + 248, (void *)a2 + 248, (uint64_t)(uint32_t)(v29 >> 32) << 3);
        v29 = a2->f0xf0_64;
    }
    a1->f0xf0_64 = v29;
    a2->f0xf0_64 = 3;
    v30 = (void *)a2 + 272;
    *(uint128_u *)((void *)a1 + 272) = *(uint128_u *)v30;
    *(uint128_u *)v30 = 0;
    v31 = (void *)a2 + 288;
    *(uint128_u *)((void *)a1 + 288) = *(uint128_u *)v31;
    *(uint128_u *)v31 = 0;
    v32 = (void *)a2 + 304;
    *(uint128_u *)((void *)a1 + 304) = *(uint128_u *)v32;
    *(uint128_u *)v32 = 0;
    a1->f0x140_32 = a2->f0x140_32;
    a1->f0x148_64 = a2->f0x148_64;
    a1->f0x150_32 = a2->f0x150_32;
    a2->f0x148_64 = 0;
    a2->f0x150_32 = 0;
    a1->f0x158_64 = a2->f0x158_64;
    a1->f0x160_32 = a2->f0x160_32;
    a2->f0x158_64 = 0;
    a2->f0x160_32 = 0;
    a1->f0x178_32 = a2->f0x178_32;
    *(uint128_u *)((void *)a1 + 360) = *(uint128_u *)((void *)a2 + 360);
    v33 = (void *)a2 + 384;
    *(uint128_u *)((void *)a1 + 384) = *(uint128_u *)v33;
    *(uint128_u *)v33 = 0;
    a1->f0x194_8 = a2->f0x194_8;
    a1->f0x190_32 = a2->f0x190_32;
    v34 = (void *)a2 + 408;
    *(uint128_u *)((void *)a1 + 408) = *(uint128_u *)v34;
    *(uint128_u *)v34 = 0;
    v35 = (void *)a2 + 424;
    *(uint128_u *)((void *)a1 + 424) = *(uint128_u *)v35;
    *(uint128_u *)v35 = 0;
    v36 = (void *)a2 + 440;
    *(uint128_u *)((void *)a1 + 440) = *(uint128_u *)v36;
    *(uint128_u *)v36 = 0;
    v37 = (void *)a2 + 456;
    *(uint128_u *)((void *)a1 + 456) = *(uint128_u *)v37;
    *(uint128_u *)v37 = 0;
    a1->f0x1e0_32 = a2->f0x1e0_32;
    a1->f0x1d8_64 = a2->f0x1d8_64;
    a1->f0x1e8_64 = a2->f0x1e8_64;
    a1->f0x1f0_32 = a2->f0x1f0_32;
    a2->f0x1e8_64 = 0;
    a2->f0x1f0_32 = 0;
    a1->f0x1f8_8 = a2->f0x1f8_8;
    return a1;
}
