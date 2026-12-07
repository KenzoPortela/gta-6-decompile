#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455700b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"

void sub_1455700b0(struct s_1455700b0_0 *a1)
{
    uint32_t v1, v4, v5, v7, v15, v17;
    struct s_1455700b0_33 *v2;
    struct s_1455700b0_32 *v3;
    int32_t v6, v11, v12;
    void *v8, *v13, *v18;
    uint64_t v9, v16, v19;
    struct s_1455700b0_34 *v10;
    int64_t v14;
    struct s_1455700b0_35 *v20, *v21;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1455700b0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x12f8_32;
    if (v6 < 1) {
        v7 = v6;
    } else {
        v8 = (void *)a1->f0x12f0_64;
        v9 = 0;
        for (;;) {
            v10 = *(ptr_u *)(v8 + (v9 << 3));
            if (v10 == NULL) goto continue_145570126;
            for (;;) {
                sub_14541a710(v2->f0x9c_32, (void *)v10 + 4, v10->f0x8_32);
                v11 = a1->f0x12f8_32;
                v10 = (struct s_1455700b0_34 *)v10->f0x10_64;
                if (v10 == NULL) {
                    v12 = v9 + 1;
                    if (v12 < v11) {
                        v13 = (void *)a1->f0x12f0_64;
                        v14 = (int64_t)v12 + 1;
                        for (;;) {
                            v10 = *(ptr_u *)(v13 + (v14 << 3) - 8);
                            if (v10 != NULL) break;
                            if (v14 < v11) {
                                v14 = v14 + 1;
                            } else {
                                break;
                            }
                        }
                        v9 = v14 - 1;
                    }
                }
                if (v10 == NULL) {
                    v7 = v11;
                    goto break_b8;
                }
            }
        continue_145570126:
            v9 = v9 + 1;
            if ((uint32_t)v6 == v9) {
                v7 = v6;
                break;
            }
        }
    }
break_b8:
    v15 = a1->f0x1300_32;
    if (((v15 != 0) & (v7 != 0)) != 1) {
        a1->f0x1300_32 = 0;
        return;
    }
    v16 = 0;
    v17 = v15;
    do {
        v18 = (void *)a1->f0x12f0_64;
        v19 = v16 << 3;
        v20 = *(ptr_u *)(v18 + v19);
        if (v20 == NULL) goto continue_b13;
        do {
            v21 = (struct s_1455700b0_35 *)v20->f0x10_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 24);
            v17 = v17 - 1;
            v20 = v21;
        } while (v20 != NULL);
        v18 = (void *)a1->f0x12f0_64;
    continue_b13:
        *(uint64_u *)(v18 + v19) = 0;
        v16 = v16 + 1;
    } while (v16 < v7 && v17 != 0);
    a1->f0x1300_32 = 0;
    return;
}
