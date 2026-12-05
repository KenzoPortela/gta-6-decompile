#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f5db90.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400601e0.h"
#include "unsorted/1401ff310.h"
#include "unsorted/1404246d0.h"
#include "unsorted/140437800.h"
#include "unsorted/140989c90.h"
#include "unsorted/140f5dd90.h"
#include "unsorted/141768470.h"
#include "unsorted/1431f72b0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1455db8cc.h"

struct s_1401ff310_0 *sub_140f5db90(void *a1, struct s_140f5db90_1 *a2, struct s_140f5dd90_0 *a3)
{
    struct s_1401ff310_0 *r13;
    struct s_1401ff310_0 *v1;
    uint8_t v2, v4, v8, v11;
    uint64_t v3, v6, v10, v13;
    void *v5, *v7, *v12, *v14, *v15;
    struct s_140f5db90_33 *v9;
    uint8_t local_42;
    uint8_t local_41;

    v1 = (struct s_1401ff310_0 *)sub_144e6e9f0(a3);
    v2 = a2->f0xfa_8;
    if (v2 != 0) {
        v3 = a2->f0xa8_64;
        r13 = NULL;
        for (;;) {
            sub_140437e10(v1, (uint64_t)*(uint32_u *)((void *)r13 + v3) | 0x100000000, 0);
            r13 = (void *)r13 + 4;
            if ((uint32_t)v2 << 2 == (uint64_t)r13) break;
        }
    }
    v4 = a2->f0xfe_8;
    if (v4 != 0) {
        v5 = (void *)a2->f0xc8_64;
        v6 = 0;
        for (;;) {
            v7 = v5 + v6;
            if (*(uint8_t *)(v7 + 8) == 1) {
                sub_140f5dd90(a3, 1, *(uint32_u *)v7);
                r13 = v1;
            }
            v6 = v6 + 12;
            if ((uint64_t)((uint32_t)v4 << 2) * 3 == v6) break;
        }
    }
    v8 = a2->f0xff_8;
    if (v8 != 0) {
        v9 = (struct s_140f5db90_33 *)a2->f0xd0_64;
        v10 = (uint64_t)((uint32_t)v8 << 2) * 3;
        for (;;) {
            if (v9->f0x8_8 == 0) {
                if ((uint8_t)sub_1401ff310(v1, (uint64_t)v9->f0x0_32 | 0x100000000) == 0) {
                    sub_141769b50(a3, 1, v9, v9->f0x4_32);
                }
            } else {
                sub_141769b50(a3, 1, v9, v9->f0x4_32);
            }
            if (v10 == 12) break;
            v9 = (void *)v9 + 12;
            v10 = v10 - 12;
        }
    }
    v11 = a2->f0x102_8;
    if (v11 == 0) {
        return v1;
    }
    v12 = (void *)a2->f0xe8_64;
    v13 = 0;
    for (;;) {
        v14 = v12 + v13;
        v15 = v14 + 8;
        if (*(uint32_u *)v15 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                r13 = (struct s_1401ff310_0 *)(((uint64_t)r13 & 0xffffffffffffff00) | *(uint8_t *)(v14 + 12));
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                r13 = (struct s_1401ff310_0 *)(((uint64_t)r13 & 0xffffffffffffff00) | *(uint8_t *)(v14 + 12));
            }
            local_41 = (uint8_t)(uint64_t)r13;
            local_42 = 255;
            sub_14098f180(v1, *(uint32_u *)v15, sub_1431f72b0, a1, &local_41, &local_42);
        }
        v13 = v13 + 16;
        if ((uint32_t)v11 << 4 == v13) break;
    }
    return v1;
}
