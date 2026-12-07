#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a2de00.h"

struct s_141a2de00_0 *sub_141a2de00(struct s_141a2de00_0 *a1, struct s_141a2de00_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v12, v19, v23, v27;
    uint64_t v9, v11, v13, v15, v16, v17, v18, v20, v22, v26;
    void *v14, *v21, *v24, *v25, *v28;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a2->f0xa0_32;
    if (v1 != a1->f0xa0_32) {
        a1->f0xa0_32 = v1;
    }
    v2 = a2->f0x40_32;
    if (v2 != a1->f0x40_32) {
        a1->f0x40_32 = v2;
    }
    v3 = a2->f0x58_32;
    if (v3 != a1->f0x58_32) {
        a1->f0x58_32 = v3;
    }
    v4 = a2->f0x70_32;
    if (v4 != a1->f0x70_32) {
        a1->f0x70_32 = v4;
    }
    v5 = a2->f0x88_32;
    if (v5 != a1->f0x88_32) {
        a1->f0x88_32 = v5;
    }
    v6 = a2->f0x338_32;
    if (__builtin_expect(!!(v6 != a1->f0x338_32), 0)) {
        a1->f0x338_32 = v6;
    }
    a1->f0xc4_32 = a2->f0xc4_32;
    a1->f0xe4_32 = a2->f0xe4_32;
    a1->f0x104_32 = a2->f0x104_32;
    a1->f0x124_32 = a2->f0x124_32;
    a1->f0x144_32 = a2->f0x144_32;
    a1->f0x164_32 = a2->f0x164_32;
    a1->f0xa8_32 = a2->f0xa8_32;
    v7 = a2->f0x368_32;
    if (a1->f0x368_32 != v7) {
        a1->f0x368_32 = v7;
    }
    a1->f0x370_32 = a2->f0x370_32;
    a1->f0x350_32 = a2->f0x350_32;
    a1->f0x374_32 = a2->f0x374_32;
    v8 = a2->f0x1a4_32;
    v9 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
    if (__builtin_expect(!!(a1->f0x1a0_32 >= v8), 0)) {
        v10 = a1->f0x1a4_32;
        if (__builtin_expect(!!(v10 >= v8), 0)) {
            if (v8 != 0) {
                v11 = 0;
                do {
                    v12 = *(uint32_u *)((void *)a2 + v11 + 440);
                    v13 = (uint64_t)a1 + v11 + 440;
                    if (v12 != *(uint32_u *)v13) {
                        *(uint32_u *)v13 = v12;
                    }
                    v11 = v11 + 24;
                } while (v9 != v11);
            }
        } else {
            v14 = (void *)a2 + 424;
            v15 = (uint64_t)a2 + v9 + 424;
            if (__builtin_expect(!!(v10 == 0), 0)) {
                v16 = 0;
            } else {
                v17 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4);
                v18 = 0;
                do {
                    v19 = *(uint32_u *)((void *)a2 + v18 + 440);
                    v20 = (uint64_t)a1 + v18 + 440;
                    if (v19 != *(uint32_u *)v20) {
                        *(uint32_u *)v20 = v19;
                    }
                    v18 = v18 + 24;
                } while (v17 != v18);
                v16 = a1->f0x1a4_32;
            }
            if ((uint64_t)v14 + v16 * 24 != v15) {
                v21 = (void *)a1 + 424;
                v22 = (v16 << 3) + (v16 << 4);
                do {
                    v23 = *(uint32_u *)((void *)a2 + v22 + 440);
                    v24 = v21 + v22;
                    *(uint128_u *)v24 = 0;
                    *(uint32_u *)(v24 + 16) = v23;
                    v22 = v22 + 24;
                } while (v9 != v22);
            }
        }
    } else {
        v25 = (void *)a1 + 424;
        a1->f0x1a4_32 = 0;
        v26 = 0;
        do {
            v27 = *(uint32_u *)((void *)a2 + v26 + 440);
            v28 = v25 + v26;
            *(uint128_u *)v28 = 0;
            *(uint32_u *)(v28 + 16) = v27;
            v26 = v26 + 24;
        } while (v9 != v26);
    }
    a1->f0x1a4_32 = v8;
    a1->f0x378_32 = a2->f0x378_32;
    return a1;
}
