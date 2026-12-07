#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14362a120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_14362a120(struct s_14362a120_0 *a1)
{
    int32_t v1;
    uint32_t v2, v7, v8;
    int64_t v3;
    struct s_14362a120_32 *v4, *v6;
    uint64_t v5, v12, v13, v16;
    void *v9;
    struct s_14362a120_33 *v10, *v11;
    struct s_14362a120_34 *v14, *v15;
    struct s_1452e2b10_0 *v17;

    v1 = a1->f0x20_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = 0;
        v2 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x18_64 + (v3 << 3));
            if (v4 == NULL) goto continue_b15;
            do {
                v5 = v4->f0x8_64;
                if (v5 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
                }
                v6 = (struct s_14362a120_32 *)v4->f0x10_64;
                v7 = a1->f0x20_32;
                if (v7 == 0) goto continue_b13;
                v8 = v4->f0x0_32;
                v9 = (void *)(a1->f0x18_64 + ((uint64_t)(v8 % v7) << 3));
                v10 = *(ptr_u *)v9;
                if (v10 == NULL) goto continue_b13;
                if (v8 != v10->f0x0_32) {
                    for (;;) {
                        v11 = (struct s_14362a120_33 *)v10->f0x10_64;
                        if (v11 == NULL) goto continue_b13;
                        if (v8 == v11->f0x0_32) {
                            v9 = (void *)v10 + 16;
                            v10 = v11;
                            break;
                        }
                        v10 = v11;
                    }
                }
                *(uint64_u *)v9 = v10->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 24);
                a1->f0x28_32 = a1->f0x28_32 - 1;
            continue_b13:
                v4 = v6;
            } while (v4 != NULL);
            v2 = a1->f0x20_32;
        continue_b15:
            v3 = v3 + 1;
        } while (v3 < (int32_t)v2);
    }
    if (a1->f0x3a_16 != 0) {
        v12 = a1->f0x30_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
            v2 = a1->f0x20_32;
        }
    }
    if (v2 != 0) {
        v13 = 0;
        do {
            v14 = *(ptr_u *)(a1->f0x18_64 + (v13 << 3));
            if (v14 == NULL) goto continue_b24;
            do {
                v15 = (struct s_14362a120_34 *)v14->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 24);
                v14 = v15;
            } while (v14 != NULL);
            v2 = a1->f0x20_32;
        continue_b24:
            v13 = v13 + 1;
        } while (v13 < v2);
    }
    v16 = a1->f0x18_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x18_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x20_32 = 0;
    v17 = (struct s_1452e2b10_0 *)a1->f0x8_64;
    if (v17 != NULL) {
        sub_1452e2b10(v17, a1->f0x0_16);
    }
    a1->f0x8_64 = 0;
    return;
}
