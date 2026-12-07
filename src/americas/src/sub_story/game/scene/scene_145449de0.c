#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145449de0.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/peds/peds_1427ca870.h"
#include "americas/src/sub_story/game/peds/peds_1427cbda0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_14544a0e0.h"

struct s_145449de0_0 *sub_145449de0(struct s_145449de0_0 *a1, struct s_145449de0_1 *a2)
{
    uint32_t v1, v13, v26;
    uint64_t v2, v6, v8, v12, v15, v16, v17, v19, v21, v25, v28, v29, v30;
    struct s_14544a0e0_1 *v3;
    struct s_14544a0e0_0 *v4;
    uint16_t v5, v10, v18, v23;
    struct s_145449de0_32 *v7;
    void *v9, *v14, *v22, *v27;
    struct s_145449de0_33 *v11;
    struct s_145449de0_34 *v20;
    struct s_145449de0_35 *v24;

    a1->f0x0_64 = a2->f0x0_64;
    *(uint128_u *)&a1->f0x8_32 = 0;
    v1 = a2->f0xc_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 184;
        v3 = (struct s_14544a0e0_1 *)a2->f0x10_64;
        v4 = (struct s_14544a0e0_0 *)sub_144d9c140(8, v2);
        a1->f0x10_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x8_32 = v1;
        do {
            if (v4 != NULL) {
                sub_14544a0e0(v4, v3);
            }
            v4 = (void *)v4 + 184;
            v3 = (void *)v3 + 184;
            v2 = v2 - 184;
        } while (v2 != 0);
        a1->f0xc_32 = v1;
    }
    *(uint128_u *)((void *)a1 + 24) = *(uint128_u *)((void *)a2 + 24);
    a1->f0x28_8 = a2->f0x28_8;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    v5 = a2->f0x38_16;
    if (v5 != 0) {
        a1->f0x38_16 = v5;
        a1->f0x3a_16 = v5;
        v6 = (uint64_t)((uint32_t)v5 << 3) * 3;
        v7 = (struct s_145449de0_32 *)sub_144d9c140(8, v6);
        v8 = 0;
        do {
            v9 = (void *)v7 + v8;
            if (v9 != NULL) {
                *(uint32_u *)v9 = 0;
                *(uint128_u *)(v9 + 8) = 0;
            }
            v8 = v8 + 24;
        } while (v6 != v8);
        a1->f0x30_64 = (uint64_t)v7;
        v10 = a1->f0x38_16;
        if (v10 != 0) {
            v11 = (struct s_145449de0_33 *)a2->f0x30_64;
            v12 = (uint64_t)((uint32_t)v10 << 3) * 3;
            do {
                v7->f0x0_32 = v11->f0x0_32;
                if ((void *)v11 == v7) goto continue_b18;
                v7->f0xc_32 = 0;
                v13 = v11->f0xc_32;
                if (v13 == 0) goto continue_b18;
                v14 = (void *)v11->f0x10_64;
                v15 = (uint64_t)v13 << 2;
                if (v7->f0x8_32 < v13) {
                    v16 = v7->f0x10_64;
                    if (v16 != 0) {
                        sub_144d9c130(v16);
                    }
                    v7->f0x10_64 = 0;
                    v7->f0x8_32 = 0;
                    v17 = sub_144d9c140(4, v15);
                    v7->f0x10_64 = v17;
                    if (v17 == 0) {
                        __trap("bp");
                    }
                    v7->f0x8_32 = v13;
                }
                memcpy(v7->f0x10_64, v14, v15);
                v7->f0xc_32 = v13;
            continue_b18:
                v11 = (void *)v11 + 24;
                v7 = (void *)v7 + 24;
                v12 = v12 - 24;
            } while (v12 != 0);
        }
    }
    a1->f0x40_8 = a2->f0x40_8;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    v18 = a2->f0x50_16;
    if (v18 == 0) {
        return a1;
    }
    a1->f0x50_16 = v18;
    a1->f0x52_16 = v18;
    v19 = (uint64_t)((uint32_t)v18 << 3) * 3;
    v20 = (struct s_145449de0_34 *)sub_144d9c140(8, v19);
    v21 = 0;
    do {
        v22 = (void *)v20 + v21;
        if (v22 != NULL) {
            *(uint32_u *)v22 = 0;
            *(uint128_u *)(v22 + 8) = 0;
        }
        v21 = v21 + 24;
    } while (v19 != v21);
    a1->f0x48_64 = (uint64_t)v20;
    v23 = a1->f0x50_16;
    if (v23 == 0) {
        return a1;
    }
    v24 = (struct s_145449de0_35 *)a2->f0x48_64;
    v25 = (uint64_t)((uint32_t)v23 << 3) * 3;
    do {
        v20->f0x0_32 = v24->f0x0_32;
        if ((void *)v24 == v20) goto continue_b33;
        v20->f0xc_32 = 0;
        v26 = v24->f0xc_32;
        if (v26 == 0) goto continue_b33;
        v27 = (void *)v24->f0x10_64;
        v28 = (uint64_t)v26 << 2;
        if (v20->f0x8_32 < v26) {
            v29 = v20->f0x10_64;
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
            v20->f0x10_64 = 0;
            v20->f0x8_32 = 0;
            v30 = sub_144d9c140(4, v28);
            v20->f0x10_64 = v30;
            if (v30 == 0) {
                __trap("bp");
            }
            v20->f0x8_32 = v26;
        }
        memcpy(v20->f0x10_64, v27, v28);
        v20->f0xc_32 = v26;
    continue_b33:
        v24 = (void *)v24 + 24;
        v20 = (void *)v20 + 24;
        v25 = v25 - 24;
    } while (v25 != 0);
    return a1;
}
