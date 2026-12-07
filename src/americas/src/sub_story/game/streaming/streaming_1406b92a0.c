#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b92a0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9590.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b96b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1406b92a0_1 *sub_1406b92a0(struct s_1406b92a0_0 *a1, struct s_1406b92a0_1 *a2)
{
    uint64_t v1, v4, v8, v9, v21, v27, v32, v33;
    void *v2, *v3, *v6, *v12, *v14, *v18, *v22, *v26, *v28, *v29, *v30;
    struct s_1406b92a0_1 *v5;
    uint32_t v7, v11, v13, v16, v17, v20, v24, v25, v31, v35, v36;
    struct s_1406b92a0_33 *v10;
    struct s_1406b92a0_32 *v15;
    uint128_t v19;
    struct s_1406b92a0_34 *v23;
    struct s_1406b92a0_35 *v34;
    uint64_t local_60;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = (void *)a2 + 344;
    v4 = v1 * 344 + (uint64_t)v2;
    if ((uint64_t)v3 != v4) {
        v5 = a2;
        do {
            v5->f0x0_64 = *(uint64_u *)v3;
            v6 = (void *)v5->f0x10_64;
            v7 = v5->f0xc_32;
            if (v7 != 0) {
                v8 = (uint64_t)v7 << 4;
                v9 = 0;
                do {
                    v10 = *(ptr_u *)(v6 + v9 + 8);
                    if (v10 == NULL) goto continue_b13;
                    v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
                    if (v11 != 1) goto continue_b13;
                    v12 = (void *)v10->f0x0_64;
                    local_60 = (uint64_t)v6;
                    VTCALL(v12, 1)(v10);
                    v13 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
                    if (v13 == 1) {
                        VCALL(v10, 2)(v10);
                    }
                continue_b13:
                    v9 = v9 + 16;
                } while (v8 != v9);
                v6 = (void *)v5->f0x10_64;
            }
            v14 = (void *)v5 + 24;
            v5->f0xc_32 = 0;
            if (v14 != v6 && v6 != NULL) {
                sub_144d9c130(v6);
            }
            v5->f0x10_64 = (uint64_t)v14;
            v5->f0x8_32 = 16;
            sub_1406b96b0((void *)v5 + 8, (void *)v5 + 352);
            sub_1406b9590((void *)v5 + 280, (void *)v5 + 624);
            v15 = (struct s_1406b92a0_32 *)v5->f0x130_64;
            if (v15 == NULL) goto continue_1406b9357;
            v16 = atomic_add32((uint64_t)&v15->f0x8_32, 0xffffffff);
            if (v16 != 1) goto continue_1406b9357;
            VCALL(v15, 1)(v15);
            v17 = atomic_add32((uint64_t)&v15->f0xc_32, 0xffffffff);
            if (v17 == 1) {
                VCALL(v15, 2)(v15);
            }
        continue_1406b9357:
            v18 = (void *)v5 + 640;
            v3 = v3 + 344;
            *(uint128_u *)((void *)v5 + 296) = *(uint128_u *)v18;
            *(uint128_u *)v18 = 0;
            v19 = *(uint128_u *)((void *)v5 + 656);
            *(uint128_u *)((void *)v5 + 321) = *(uint128_u *)((void *)v5 + 665);
            *(uint128_u *)((void *)v5 + 312) = v19;
            v5 = (void *)v5 + 344;
        } while ((uint64_t)v3 != v4);
        v1 = a1->f0x4_32;
        v2 = (void *)a1->f0x8_64;
    }
    v20 = (uint32_t)v1 - 1;
    v21 = (uint64_t)v20 * 344;
    a1->f0x4_32 = v20;
    v22 = v2 + v21;
    v23 = *(ptr_u *)(v22 + 304);
    if (v23 != NULL) {
        v24 = atomic_add32((uint64_t)&v23->f0x8_32, 0xffffffff);
        if (v24 == 1) {
            VCALL(v23, 1)(v23, v21);
            v25 = atomic_add32((uint64_t)&v23->f0xc_32, 0xffffffff);
            if (v25 == 1) {
                VCALL(v23, 2)(v23);
            }
        }
    }
    *(uint32_u *)(v22 + 284) = 0;
    v26 = v22 + 288;
    v27 = *(uint64_u *)v26;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    *(uint32_u *)(v22 + 280) = 0;
    *(uint64_u *)v26 = 0;
    v28 = v22 + 16;
    v29 = *(ptr_u *)v28;
    v30 = v22 + 12;
    v31 = *(uint32_u *)v30;
    if (v31 != 0) {
        v32 = (uint64_t)v31 << 4;
        v33 = 0;
        do {
            v34 = *(ptr_u *)(v29 + v33 + 8);
            if (v34 == NULL) goto continue_b25;
            v35 = atomic_add32((uint64_t)&v34->f0x8_32, 0xffffffff);
            if (v35 != 1) goto continue_b25;
            VCALL(v34, 1)(v34);
            v36 = atomic_add32((uint64_t)&v34->f0xc_32, 0xffffffff);
            if (v36 == 1) {
                VCALL(v34, 2)(v34);
            }
        continue_b25:
            v33 = v33 + 16;
        } while (v32 != v33);
        v29 = *(ptr_u *)v28;
    }
    *(uint32_u *)v30 = 0;
    if ((uint64_t)v22 + 24 != (uint64_t)v29 && v29 != NULL) {
        sub_144d9c130(v29);
    }
    *(uint32_u *)(v22 + 8) = 16;
    *(uint64_u *)v28 = 0;
    return a2;
}
