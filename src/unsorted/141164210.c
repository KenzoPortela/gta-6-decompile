#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141164210.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140070be0.h"
#include "unsorted/140095400.h"
#include "unsorted/1411643e0.h"
#include "unsorted/141164420.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1455db8cc.h"

void sub_141164210(struct s_141164210_0 *a1)
{
    uint64_t v1;

    v1 = sub_141164240(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v1;
    return;
}

int32_t sub_141164240(uint64_t a1)
{
    struct s_141164240_34 *v1;
    struct s_141164240_35 *v2;
    void *v3, *v10, *v17;
    uint32_t v4, v5, v15, v19;
    uint64_t v6, v7, v8, v9, v11, v13;
    uint8_t v12, v14;
    bool v16;
    struct s_141164240_36 *v18;
    uint64_t local_48;
    uint8_t local_40[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_48 = a1;
    v2 = (struct s_141164240_35 *)v1->f0x1470_64;
    v3 = (void *)v2 + 0x39e8;
    sub_140004b40(v3);
    v4 = v2->f0x39d8_32;
    if (v4 != 0) {
        if (a1 != 0) {
            v5 = v4 - 1;
            v6 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
            v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
            v8 = v2->f0x39e0_64;
            v9 = ((uint32_t)(v7 >> 33) ^ (uint32_t)v7) & v5;
            v10 = (void *)(v8 + v9 * 24);
            v11 = *(uint64_u *)v10;
            v12 = v11 != 0;
            if (v11 != 0 && v11 != a1) {
                do {
                    v9 = ((uint32_t)((v8 + 24 + v9 * 24 - v8) >> 3) * 0xaaaaaaab) & v5;
                    v10 = (void *)(v8 + v9 * 24);
                    v13 = *(uint64_u *)v10;
                    v14 = v13 != 0;
                    v12 = v14;
                } while ((v14 & (v13 != a1)) != 0);
            }
            if (v12 != 0) {
                v15 = (uint32_t)(((uint64_t)v10 - v8) >> 3) * 0xaaaaaaab;
                for (;;) {
                    v16 = v4 == v15;
                    if (v16) break;
                    v17 = (void *)(v8 + (uint64_t)v15 * 24);
                    if (*(uint64_u *)v17 == 0) goto continue_1411643cd;
                    if (v16) break;
                    v18 = v17 + 8;
                    v19 = v18->f0x0_32;
                    sub_144d9dab0(v3);
                    return v19;
                continue_1411643cd:
                    v15 = v15 + 1;
                }
            }
        }
    }
    sub_141164420((void *)v2 + 0x39d8, local_40, &local_48);
    v18 = (struct s_141164240_36 *)(*(uint64_u *)local_40 + (uint64_t)*(uint32_u *)&local_40[12] * 24 + 8);
    sub_1411643e0(v18);
    v19 = v18->f0x0_32;
    sub_144d9dab0(v3);
    return v19;
}
