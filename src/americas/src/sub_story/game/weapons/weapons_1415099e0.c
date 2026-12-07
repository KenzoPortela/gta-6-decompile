#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1415099e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1415099e0(struct s_1415099e0_0 *a1)
{
    uint32_t v1, v10, v21;
    void *v2, *v4, *v6, *v7, *v8, *v9, *v11, *v13, *v15, *v16, *v17, *v18, *v19, *v20, *v22, *v24, *v25;
    uint64_t v3, v5, v12, v14, v23;

    v1 = a1->f0x28_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x30_64;
        v3 = (uint64_t)v1 * 528 + (uint64_t)v2;
        v4 = v2 + 40;
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = v2 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b6;
                *(uint8_t *)v7 = 128;
                *(uint32_u *)(v6 - 12) = 0;
                v8 = v6 - 8;
                v9 = *(ptr_u *)v8;
                if (((v9 == NULL) | (v6 == v9)) == 0) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(v6 - 16) = 1;
                *(uint64_u *)v8 = 0;
            continue_b6:
                v5 = v5 + 1;
                v6 = v6 + 32;
            } while (v5 != 16);
            v2 = v2 + 528;
            v4 = v4 + 528;
        } while ((uint64_t)v2 != v3);
    }
    a1->f0x2c_32 = 0;
    v10 = a1->f0x18_32;
    if (v10 == 0) {
        a1->f0x1c_32 = 0;
        return;
    }
    v11 = (void *)a1->f0x20_64;
    v12 = (uint64_t)v10 * 400 + (uint64_t)v11;
    do {
        v13 = v11 + 16;
        v14 = 0;
        do {
            v15 = v11 + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b13;
            *(uint8_t *)v15 = 128;
            v16 = v13 + v14 * 24;
            v17 = v16 + 8;
            v18 = v16 + 16;
            v19 = *(ptr_u *)v18;
            v20 = v16 + 12;
            v21 = *(uint32_u *)v20;
            if (v21 != 0) {
                v22 = v19 + 16;
                v23 = (uint64_t)v21 << 5;
                do {
                    *(uint32_u *)(v22 - 12) = 0;
                    v24 = v22 - 8;
                    v25 = *(ptr_u *)v24;
                    if (((v25 == NULL) | (v22 == v25)) == 0) {
                        sub_144d9c130(v25);
                    }
                    *(uint32_u *)(v22 - 16) = 1;
                    *(uint64_u *)v24 = 0;
                    v22 = v22 + 32;
                    v23 = v23 - 32;
                } while (v23 != 0);
                v19 = *(ptr_u *)v18;
            }
            *(uint32_u *)v20 = 0;
            if (v19 != NULL) {
                sub_144d9c130(v19);
            }
            *(uint32_u *)v17 = 0;
            *(uint64_u *)v18 = 0;
        continue_b13:
            v14 = v14 + 1;
        } while (v14 != 16);
        v11 = v11 + 400;
    } while ((uint64_t)v11 != v12);
    a1->f0x1c_32 = 0;
    return;
}
