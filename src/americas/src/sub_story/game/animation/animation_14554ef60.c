#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14554ef60.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1b320.h"
#include "americas/src/sub_story/game/text/text_145f1a880.h"

void sub_14554ef60(struct s_14554ef60_0 *a1, struct s_14554ef60_1 *a2)
{
    uint64_t v1, v3, v4, v5, v7, v10, v12, v14, v17, v18, v19, v20, v25, v27, v32;
    struct s_14554ef60_32 *v2, *v16;
    int32_t v6;
    void *v8, *v13, *v23, *v24, *v26, *v28, *v29, *v33;
    uint8_t v9, v15;
    uint32_t v11, v21, v22, v31;
    uint16_t v30;
    uint16_t local_54;
    uint16_t local_52;
    uint8_t local_50[16];

    v1 = a1->f0x50_64;
    v2 = (struct s_14554ef60_32 *)a1->f0x60_64;
    v3 = (v1 * 5) >> 2;
    if (v2 != NULL) {
        v4 = v2->f0x0_64;
    } else {
        v4 = 0;
    }
    if (v3 > v4) {
        sub_141d1b320((void *)a1 + 96, (void *)a1 + 96, v3);
        v1 = a1->f0x50_64;
    }
    if ((a1->f0x1d_8 & 0x40) == 0) {
        if (v1 == 0) {
            return;
        }
        v5 = 0;
        do {
            local_52 = v5;
            a2->f0x29_8 = 0;
            v6 = a2->f0x4c_32;
            if ((int32_t)a2->f0x50_32 > v6) {
                v7 = (uint32_t)v6;
            } else {
                sub_1407d5f90(a2);
                v7 = a2->f0x4c_32;
            }
            v8 = (void *)a2->f0x60_64;
            a2->f0x4c_32 = v7 + 1;
            v9 = *(uint8_t *)(v8 + (uint32_t)v7);
            *(ptr_u *)local_50 = &local_54;
            *(ptr_u *)&local_50[8] = &local_52;
            local_54 = v9;
            sub_145f1a880((void *)a1 + 96, (void *)a1 + 96, local_50, v9);
            v5 = v5 + 1;
        } while (v1 != v5);
    } else {
        if (v1 == 0) {
            return;
        }
        v10 = 0;
        do {
            a2->f0x29_8 = 0;
            v11 = a2->f0x4c_32;
            if ((int32_t)(a2->f0x50_32 - v11) < 2) {
                sub_1407d6ce0(a2, 2);
                v12 = a2->f0x4c_32;
            } else {
                v12 = v11;
            }
            v13 = (void *)a2->f0x60_64;
            v14 = *(uint8_t *)(v13 + (uint32_t)v12);
            v15 = *(uint8_t *)(v13 + (uint32_t)(v12 + 1));
            a2->f0x4c_32 = (uint32_t)v12 + 2;
            v16 = (struct s_14554ef60_32 *)a1->f0x60_64;
            if (v16 == NULL) {
                v17 = 8;
                sub_141d1b320((void *)a1 + 96, (void *)a1 + 96, v17);
                v16 = (struct s_14554ef60_32 *)a1->f0x60_64;
                v18 = v16->f0x0_64;
                v19 = v16->f0x8_64;
            } else {
                v18 = v16->f0x0_64;
                v19 = v16->f0x8_64;
                if (v18 * 5 > (v19 << 2) + 4) {
                    v20 = (v19 + 1) << 1;
                    sub_141d1b320((void *)a1 + 96, (void *)a1 + 96, v20);
                    v16 = (struct s_14554ef60_32 *)a1->f0x60_64;
                    v18 = v16->f0x0_64;
                    v19 = v16->f0x8_64;
                }
            }
            v21 = ((uint32_t)v15 << 8) | v14;
            v16->f0x0_64 = v18 + 1;
            v22 = v21 & (uint32_t)v19;
            v23 = (void *)v16 + (v22 << 4);
            v24 = v23 + 16;
            v25 = *(uint64_u *)v24;
            if (v25 != -2) {
                v26 = (void *)v16 + 16;
                v27 = v22;
                do {
                    v27 = (v27 + 1) & v19;
                    v28 = v26 + (v27 << 4);
                } while (*(uint64_u *)v28 != -2);
                v29 = v23 + 24;
                v30 = *(uint16_u *)v29;
                v31 = (uint32_t)v19 & v30;
                if (v31 != v22) {
                    v32 = v31;
                    do {
                        v33 = v26 + (v32 << 4);
                        v32 = *(uint64_u *)v33;
                    } while (v32 != v22);
                    *(uint64_u *)v28 = v25;
                    *(uint16_u *)(v28 + 8) = v30;
                    *(uint16_u *)(v28 + 10) = *(uint16_u *)(v23 + 26);
                    *(uint64_u *)v33 = v27;
                    v27 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)v28 = v25;
                    *(uint16_u *)(v28 + 8) = v30;
                    *(uint16_u *)(v28 + 10) = *(uint16_u *)(v23 + 26);
                }
                *(uint16_u *)v29 = v21;
                *(uint16_u *)(v23 + 26) = v10;
                *(uint64_u *)v24 = v27;
            } else {
                *(uint64_u *)v24 = 0xffffffffffffffff;
                *(uint16_u *)(v23 + 24) = v21;
                *(uint16_u *)(v23 + 26) = v10;
            }
            v10 = v10 + 1;
        } while (v10 != v1);
    }
    return;
}
