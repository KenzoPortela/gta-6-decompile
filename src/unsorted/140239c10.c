#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140239c10.h"
#include "unsorted/140003340.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14107d130.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145647140.h"

void sub_140239c10(struct s_140239c10_0 *a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v6, v8, v16;
    uint64_t v2, v3, v7, v9, v11, v12, v13, v15, v17;
    struct s_140239c10_32 *v4;
    struct s_140239c10_33 *v5;
    struct s_140239c10_34 *v10;
    struct s_140239c10_35 *v14;
    struct s_14107d9d0_0 *v18;
    uint8_t local_68[16];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = a1->f0x294_32;
    if (v1 != 0) {
        __chkstk();
        v2 = (uint64_t)local_68 - ((uint64_t)v1 << 7);
        __chkstk();
        v3 = v2 - ((((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0);
        *(uint32_u *)&local_68[4] = 0;
        *(uint64_u *)&local_68[8] = v3;
        *(uint32_u *)local_68 = v1;
        sub_140004b40(&g_149dd7a80);
        v4 = *(ptr_u *)&g_14abbf348;
        v5 = (void *)a1 + 672;
        v6 = 0;
        v7 = v1;
        do {
            if (v5->f0x8_32 == 2 || v5->f0x7c_32 != a2) goto continue_b3;
            v8 = v5->f0x78_32;
            v9 = v4->f0x28_64 + ((uint32_t)(uint16_t)v8 << 4);
            if (*(uint16_u *)(v9 + 8) != (uint16_t)(v8 >> 16)) goto continue_b3;
            v10 = *(ptr_u *)v9;
            if (v10 != NULL) {
                v11 = v2 + ((uint64_t)v6 << 7);
                *(uint16_u *)(v11 + 20) = 0;
                *(uint128_u *)(v11 + 24) = 0;
                *(uint128_u *)(v11 + 36) = 0;
                *(uint64_u *)(v11 + 52) = 0xffffffff;
                *(uint32_u *)(v11 + 60) = 0xffffffff;
                *(v256_u *)(v11 + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(v11 + 94) = v256(0, 0, 0, 0);
                v12 = v11 + 126;
                *(uint8_t *)v12 = *(uint8_t *)v12 & 0xfc;
                *(uint8_t *)(v11 + 127) = 0;
                sub_140239e40(v10->f0x10_32, v5, v11);
                v5->f0x8_32 = 2;
                *(uint128_t *)((void *)v5 + 112) = 0;
                v5->f0x2084_32 = 0x3f800000;
                v5->f0x0_64 = 0;
                v5->f0x2080_8 = 0;
                v6 = v6 + 1;
            }
        continue_b3:
            v5 = (void *)v5 + 8336;
            v7 = v7 - 1;
        } while (v7 != 0);
        sub_144d9dab0(&g_149dd7a80);
        if (v6 == 0) {
            v13 = 0;
            sub_14107d4e0(v13, v3);
            return;
        }
        v14 = *(ptr_u *)&g_14abbf348;
        v15 = (uint64_t)v6 << 7;
        do {
            v16 = *(uint32_u *)(v2 + 48);
            v17 = v14->f0x28_64 + ((uint32_t)(uint16_t)v16 << 4);
            if (*(uint16_u *)(v17 + 8) != (uint16_t)(v16 >> 16)) goto continue_b13;
            v18 = *(ptr_u *)v17;
            if (v18 != NULL) {
                sub_14107d9d0(v18, v2, local_68);
                v14 = *(ptr_u *)&g_14abbf348;
            }
        continue_b13:
            v2 = v2 + 128;
            v15 = v15 - 128;
        } while (v15 != 0);
        v3 = *(uint64_u *)&local_68[8];
        v13 = *(uint32_u *)&local_68[4];
        sub_14107d4e0(v13, v3);
        return;
    }
    v3 = 0;
    v13 = 0;
    sub_14107d4e0(v13, v3);
    return;
}

void sub_140239e40(uint32_t a1, struct s_140239e40_1 *a2, struct s_140239ed0_0 *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = a2->f0xa0_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16) || *(uint64_u *)v2 == 0) {
        v3 = a1 + (a1 == 0);
        v4 = 0xfffffffe00000000;
    } else {
        v3 = a2->f0xa0_64;
        v4 = v3 & 0xffffffff00000000;
    }
    sub_140239ed0(a3, (void *)a2 + 128, (uint32_t)v3 | v4, a2->f0xb0_32, a2->f0xa8_64);
    return;
}

void sub_140239ed0(struct s_140239ed0_0 *a1, void *a2, uint64_t a3, float a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    a1->f0x30_64 = a3;
    a1->f0x70_32 = as_u32(a4);
    a1->f0x38_64 = v1;
    a1->f0x20_64 = (uint64_t)a2;
    a1->f0x7c_16 = 1;
    return;
}
