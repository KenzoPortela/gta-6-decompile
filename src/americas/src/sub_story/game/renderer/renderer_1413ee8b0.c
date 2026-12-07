#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ee8b0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eebf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145516af0.h"
#include "americas/src/sub_story/game/renderer/renderer_145f28f30.h"

void sub_1413ee8b0(struct s_1413ee8b0_0 *a1, void *a2, struct s_1413ee8b0_2 *a3)
{
    uint32_t v1, v8, v9, v10, v12, v14;
    uint64_t v2, v3, v4, v6, v7, v11, v13, v15, v16, v17, v26;
    void *v5, *v18, *v19, *v27, *v28, *v35, *v36;
    v256_t v20, v21, v22, v23, v24, v25, v29, v30, v31, v32, v33, v34;

    v1 = a1->f0x44_32;
    if (((uint8_t)~v1 & 0xfc) == 0) {
        v2 = 0;
        *(uint64_u *)a2 = v2;
        return;
    }
    v3 = a3->f0xf0_64;
    v4 = v3 >> 32;
    if ((uint8_t)(v3 >> 32) != 0) {
        if ((uint8_t)(v3 >> 32) == 1 && v1 != 0) {
            v5 = (void *)a1->f0x48_64;
            v6 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 8);
            v7 = 0;
            for (;;) {
                if (*(uint64_u *)(v5 + v7 + 240) == v3) {
                    v2 = 0;
                    *(uint64_u *)a2 = v2;
                    return;
                }
                v7 = v7 + 288;
                if (v6 == v7) break;
            }
        }
    } else {
        v8 = a1->f0x1b4_32 + 1;
        a1->f0x1b4_32 = v8;
        v4 = 2;
        v3 = v8;
    }
    v9 = a1->f0x40_32;
    v10 = v1 + 1;
    if (v9 >= v10) {
        v11 = v1;
        v12 = v9;
    } else {
        v13 = sub_144d9c140(16, ((uint64_t)v10 << 5) + ((uint64_t)v10 << 8));
        v14 = a1->f0x44_32;
        if (v14 != 0) {
            v15 = a1->f0x48_64 + 224;
            v16 = ((uint64_t)v14 << 5) + ((uint64_t)v14 << 8);
            v17 = 0;
            do {
                v18 = (void *)(v13 + v17);
                if (v18 != NULL) {
                    v19 = (void *)(v15 + v17);
                    v20 = *(v256_u *)(v19 - 224);
                    v21 = *(v256_u *)(v19 - 192);
                    *(v256_u *)(v18 + 64) = *(v256_u *)(v19 - 160);
                    *(v256_u *)(v18 + 32) = v21;
                    *(v256_u *)v18 = v20;
                    v22 = *(v256_u *)(v19 - 128);
                    v23 = *(v256_u *)(v19 - 96);
                    v24 = *(v256_u *)(v19 - 64);
                    *(v256_u *)(v18 + 188) = *(v256_u *)(v19 - 36);
                    *(v256_u *)(v18 + 160) = v24;
                    *(v256_u *)(v18 + 128) = v23;
                    *(v256_u *)(v18 + 96) = v22;
                    *(uint32_u *)(v18 + 220) = *(uint32_u *)(v19 - 4);
                    v25 = *(v256_u *)v19;
                    *(v256_u *)(v18 + 245) = *(v256_u *)(v19 + 21);
                    *(v256_u *)(v18 + 224) = v25;
                }
                v17 = v17 + 288;
            } while (v16 != v17);
        }
        v26 = a1->f0x48_64;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
        a1->f0x48_64 = v13;
        a1->f0x40_32 = v10;
        v11 = a1->f0x44_32;
        v12 = v10;
    }
    if ((uint32_t)v11 == v12) {
        sub_145f28f30((void *)a1 + 64, (v12 > 1 ? v12 >> 1 : 1) + v12);
        v11 = a1->f0x44_32;
    }
    v27 = (void *)a1->f0x48_64;
    a1->f0x44_32 = v11 + 1;
    v28 = v27 + (uint64_t)(uint32_t)v11 * 288;
    if (v27 != NULL) {
        v29 = *(v256_u *)a3;
        v30 = *(v256_u *)((void *)a3 + 32);
        *(v256_u *)(v28 + 64) = *(v256_u *)((void *)a3 + 64);
        *(v256_u *)(v28 + 32) = v30;
        *(v256_u *)v28 = v29;
        v31 = *(v256_u *)((void *)a3 + 96);
        v32 = *(v256_u *)((void *)a3 + 128);
        v33 = *(v256_u *)((void *)a3 + 188);
        *(v256_u *)(v28 + 160) = *(v256_u *)((void *)a3 + 160);
        *(v256_u *)(v28 + 96) = v31;
        *(v256_u *)(v28 + 128) = v32;
        *(v256_u *)(v28 + 188) = v33;
        *(uint32_u *)(v28 + 220) = a3->f0xdc_32;
        v34 = *(v256_u *)((void *)a3 + 224);
        *(v256_u *)(v28 + 245) = *(v256_u *)((void *)a3 + 245);
        *(v256_u *)(v28 + 224) = v34;
    }
    v2 = (uint32_t)v3 | (v4 << 32);
    *(uint64_u *)(v28 + 240) = v2;
    VCALL(a1, 9)(a1, v28);
    v35 = v28 + 144;
    if (*(uint8_t *)v35 == 1) {
        v36 = v28 + 128;
        sub_1413eebf0(a1, v28, *(uint64_u *)v36);
        *(uint16_u *)v35 = 0;
        *(uint128_t *)v36 = 0;
    } else {
        sub_1413eebf0(a1, v28, *(uint64_u *)(v28 + 224));
    }
    if ((uint8_t)sub_145516af0(a1, v28) != 0) {
        *(uint64_u *)a2 = v2;
        return;
    }
    a1->f0x44_32 = a1->f0x44_32 - 1;
    v2 = 0;
    *(uint64_u *)a2 = v2;
    return;
}
