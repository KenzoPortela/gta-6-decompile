#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140be6c90.h"
#include "unsorted/140001000.h"
#include "unsorted/140057970.h"
#include "unsorted/14006be10.h"
#include "unsorted/1403d5c30.h"
#include "unsorted/140be6c70.h"
#include "unsorted/140be7030.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144f97130.h"

int8_t sub_140be6c90(struct s_140be6c90_0 *a1, struct s_140be6c90_1 *a2, struct s_140be6c90_2 *a3, struct s_140be6c90_3 *a4, uint64_t a5)
{
    uint32_t v1, v2, v19, v22, v23;
    struct s_140be6c90_32 *v3;
    uint8_t v4;
    struct s_140be6c90_33 *v5;
    struct class_146516450 *v6;
    struct s_140be7030_0 *v7;
    uint64_t v8, v9, v11, v12, v15, v16, v17, v18, v20, v25, v26, v27;
    bool v10;
    uint128_t v13, v14;
    void *v21, *v24;
    uint64_t local_1b0;
    uint128_t local_1a8;
    uint64_t local_198;
    uint128_t local_188;
    uint8_t local_169[89];
    uint8_t local_101[89];
    uint8_t local_99[89];

    v1 = a1->f0x9c_32;
    v2 = a2->f0x0_32;
    v3 = (struct s_140be6c90_32 *)a5;
    local_1b0 = (uint64_t)a1;
    v4 = (uint8_t)sub_140be6c70(v1, v2, a2->f0x8_64);
    if (v4 == 0) {
        v5 = (struct s_140be6c90_33 *)sub_144db7a10(v1);
        v6 = (struct class_146516450 *)sub_144f97130(776);
        if (v6 == NULL) {
            v7 = (struct s_140be7030_0 *)local_1b0;
            v6 = NULL;
        } else {
            v8 = v3->f0x58_64;
            if (v8 != 0) {
                ((fn_t)v8)((uint64_t)local_169 & 0xfffffffffffffff0, ((uint64_t)v3 + 15) & 0xfffffffffffffff0);
            }
            *(uint64_u *)&local_169[65] = v3->f0x50_64;
            *(uint64_u *)&local_169[73] = v8;
            *(uint64_u *)&local_169[81] = v3->f0x60_64;
            v9 = a4->f0x58_64;
            v10 = v9 == 0;
            if (!v10) {
                ((fn_t)v9)((uint64_t)local_101 & 0xfffffffffffffff0, ((uint64_t)a4 + 15) & 0xfffffffffffffff0);
            }
            v11 = a4->f0x50_64;
            *(uint64_u *)&local_101[65] = v11;
            *(uint64_u *)&local_101[73] = v9;
            v12 = a4->f0x60_64;
            *(uint64_u *)&local_101[81] = v12;
            local_1a8 = *(uint128_u *)a3;
            local_198 = a3->f0x10_64;
            local_188 = *(uint128_u *)a2;
            if (!v10) {
                ((fn_t)v9)((uint64_t)local_99 & 0xfffffffffffffff0, (uint64_t)local_101 & 0xfffffffffffffff0);
                v11 = *(uint64_u *)&local_101[65];
                v12 = *(uint64_u *)&local_101[81];
            }
            v13 = local_188;
            v14 = local_1a8;
            v7 = (struct s_140be7030_0 *)local_1b0;
            *(uint64_u *)&local_99[65] = v11;
            *(uint64_u *)&local_99[73] = v9;
            *(uint64_u *)&local_99[81] = v12;
            v6->vt = (void *)&g_146516410;
            v15 = local_198;
            *(uint128_u *)((void *)v6 + 8) = v13;
            *(uint128_u *)((void *)v6 + 24) = v14;
            v6->f0x28_64 = v15;
            if (!v10) {
                ((fn_t)v9)(((uint64_t)v6 + 63) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
                v11 = *(uint64_u *)&local_99[65];
                v12 = *(uint64_u *)&local_99[81];
                v15 = __clobbered_rdx;
            }
            v6->f0x80_64 = v11;
            v6->f0x88_64 = v9;
            v6->f0x90_64 = v12;
            if (v12 != 0) {
                ((fn_t)v12)((uint64_t)local_99 & 0xfffffffffffffff0);
                v15 = __clobbered_rdx;
            }
            v6->vt = (void *)&g_146516450;
            memset((void *)v6 + 152, (v15 & 0xffffffffffffff00) | 255, 512);
            v16 = *(uint64_u *)&local_169[73];
            v6->f0x298_32 = 0;
            if (v16 != 0) {
                ((fn_t)v16)(((uint64_t)v6 + 687) & 0xfffffffffffffff0, (uint64_t)local_169 & 0xfffffffffffffff0);
            }
            v17 = *(uint64_u *)&local_101[81];
            v6->f0x2f0_64 = *(uint64_u *)&local_169[65];
            v18 = *(uint64_u *)&local_169[81];
            v6->f0x2f8_64 = v16;
            v6->f0x300_64 = v18;
            if (v17 != 0) {
                ((fn_t)v17)((uint64_t)local_101 & 0xfffffffffffffff0);
                v18 = *(uint64_u *)&local_169[81];
            }
            if (v18 != 0) {
                ((fn_t)v18)((uint64_t)local_169 & 0xfffffffffffffff0);
            }
        }
        v19 = v5->f0x3bc_32;
        if (v19 != v5->f0x3b8_32) {
            v20 = v19;
            v21 = (void *)v5->f0x3c0_64;
        } else {
            v22 = (v19 > 1 ? v19 >> 1 : 1) + v19;
            v21 = (void *)sub_144d9c140(8, (uint64_t)v22 << 3);
            v23 = v5->f0x3bc_32;
            if (v23 != 0) {
                v24 = (void *)v5->f0x3c0_64;
                if (v23 != 1) {
                    memcpy(v21, v24, (uint64_t)v23 << 3);
                } else {
                    *(uint64_u *)v21 = *(uint64_u *)v24;
                }
            }
            v25 = v5->f0x3c0_64;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            v5->f0x3c0_64 = (uint64_t)v21;
            v5->f0x3b8_32 = v22;
            v20 = v5->f0x3bc_32;
        }
        v5->f0x3bc_32 = v20 + 1;
        *(ptr_u *)(v21 + ((uint64_t)(uint32_t)v20 << 3)) = v6;
        sub_140be7030(v7);
    }
    v26 = a4->f0x60_64;
    if (v26 != 0) {
        ((fn_t)v26)(((uint64_t)a4 + 15) & 0xfffffffffffffff0);
    }
    v27 = v3->f0x60_64;
    if (v27 != 0) {
        ((fn_t)v27)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    return v4 ^ 1;
}
