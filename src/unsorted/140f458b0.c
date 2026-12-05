#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f458b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007c20.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14019bd50.h"
#include "unsorted/140a5a180.h"
#include "unsorted/140a5a2f0.h"
#include "unsorted/144e3f970.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void *sub_140f458b0(struct s_140f458b0_0 *a1, int16_t a2, uint64_t a3, uint8_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint32_t a9)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    int16_t v1;
    struct s_144e3f970_0 *v2;
    uint32_t v3, v4, v6, v22, v26;
    void *v5, *v7, *v28;
    uint64_t v8, v9, v10, v11, v12, v13, v14, v17, v19, v23, v27;
    uint8_t v15;
    struct s_140f458b0_34 *v16;
    struct s_140a5a230_0 *v18;
    struct s_140f458b0_37 *v20, *v24;
    bool v21;
    struct s_140f458b0_42 *v25;
    uint8_t local_78[16];
    uint128_t local_68;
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
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = *(uint16_u *)(a1->f0x1a8_64 + 52);
    if (v1 <= a2) {
        a1 = NULL;
        return (void *)a1;
    }
    v2 = (struct s_144e3f970_0 *)a1->f0x170_64;
    *(uint8_t *)&local_78[15] = a4;
    if ((uint8_t)sub_144e3f970(v2, (uint16_t)a2) != 0) {
        a1 = NULL;
        return (void *)a1;
    }
    v3 = a9;
    v4 = a6;
    v5 = (void *)a8;
    v6 = a7;
    v7 = (void *)a5;
    __chkstk();
    v8 = (uint64_t)local_78 - ((uint64_t)((int64_t)v1 * 5 + 111) & 0xfffffffffffffff0);
    *(uint64_u *)(v8 + 32) = 0xffffffff00000000;
    v9 = v8 + 40;
    *(uint32_u *)v9 = 0;
    *(uint16_u *)(v8 + 44) = 0xffff;
    v10 = v8 + 48;
    *(uint64_u *)v10 = 0;
    v11 = v8 + 56;
    *(uint16_u *)v11 = 256;
    *(uint32_u *)(v8 + 64) = 0;
    *(uint32_u *)(v8 + 84) = 0;
    v12 = v8 + 96;
    v13 = (int64_t)v1 << 2;
    v14 = v8 + v13 + 96;
    *(uint8_t *)(v8 + 91) = 1;
    *(uint16_u *)(v8 + 92) = v1;
    if (v1 != 4) {
        memset(v12, 0, v13);
        memset(v14, 0, (int64_t)v1);
        v5 = (void *)a8;
        v6 = a7;
    } else {
        *(uint128_t *)v12 = 0;
        *(uint32_u *)v14 = 0;
    }
    *(uint32_u *)(v8 + 80) = v3;
    v15 = *(uint8_t *)&local_78[15];
    v16 = *(ptr_u *)&g_14abbf348;
    *(uint128_t *)v8 = *(uint128_t *)v5;
    *(uint128_t *)(v8 + 16) = *(uint128_t *)v7;
    *(uint64_u *)v9 = a3;
    *(uint8_t *)(v8 + 90) = v15;
    *(uint16_u *)(v8 + 88) = a2;
    *(uint32_u *)v10 = v4;
    *(uint32_u *)(v8 + 52) = v6;
    v17 = v16->f0x28_64 + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(v17 + 8) != (uint16_t)(a3 >> 16)) {
        v18 = NULL;
    } else {
        v18 = *(ptr_u *)v17;
    }
    *(uint8_t *)v11 = (uint8_t)sub_140a5a230(v18, 0);
    *(uint8_t *)(v8 + 57) = (uint8_t)sub_140a5a2f0(a3);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4984;
    v20 = *(ptr_u *)v19;
    v21 = v20 != NULL;
    if (v21) {
        v22 = v20->f0x4c14_32;
    } else {
        __chkstk();
        v23 = v8 - 0x4e20;
        memset(v8 - 0x4e1c, 0, 0x4e14);
        *(uint32_u *)v23 = 128;
        *(uint32_u *)(v8 - 6680) = 64;
        *(uint32_u *)(v8 - 528) = 64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)v19 = v23;
        v22 = 0;
    }
    if ((uint8_t)VCALL(a1, 45)(a1, v8)   != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v24 = *(ptr_u *)v19;
        if (v24->f0x4c14_32 > v22) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v24 = *(ptr_u *)v19;
            }
            v25 = *(ptr_u *)&g_14abbf348;
            v26 = *(uint32_u *)((void *)v24 + ((uint64_t)v22 << 3) + 0x4c18);
            v27 = v25->f0x28_64 + ((uint32_t)(uint16_t)v26 << 4);
            if (*(uint16_u *)(v27 + 8) == (uint16_t)(v26 >> 16)) {
                v28 = *(ptr_u *)v27;
                if (v28 != NULL) {
                    a1 = (uint8_t)VCALL(v28, 22)(v28, v25, v26 >> 16)   != 0 ? (struct s_140f458b0_0 *)v28 : a1;
                }
            }
        }
    } else {
        a1 = NULL;
    }
    if (v21) {
        return (void *)a1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v19 = 0;
    return (void *)a1;
}
