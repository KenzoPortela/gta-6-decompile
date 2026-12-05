#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401a5af0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1400095a0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400fabc0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1424e9b50.h"
#include "unsorted/143d4ca20.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/1450a7260.h"
#include "unsorted/14527ccc0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_1401a5af0(uint64_t a1, void *a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v7, v9, v10, v11, v12, v13, v17, v19, v24;
    struct s_1401a5af0_33 *v2;
    uint128_t v3, v4;
    struct s_1401a5af0_34 *v5;
    uint16_t v6, v8;
    void *v14, *v23;
    uint32_t v15, v18, v22;
    struct s_1401a5af0_35 *v16;
    struct s_1401a5af0_36 *v20;
    struct s_1401a5af0_37 *v21;
    struct s_1401a5af0_39 *v25;
    int64_t v26;
    v256_t v27, v28;
    uint8_t local_118[88];
    uint8_t local_b8[32];
    uint8_t local_88[72];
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
    v1 = a1 & 0xfffffffffffffff0;
    v2 = *(ptr_u *)(v1 + 56);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x10_32 == 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)a2, *(uint128_u *)(v1 + 64))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(a2 + 16), *(uint128_u *)(v1 + 80))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(a2 + 32), *(uint128_u *)(v1 + 96))) & 7) == 0) {
        v3 = *(uint128_t *)(v1 + 112);
        v4 = *(uint128_t *)(a2 + 48);
        if (((uint8_t)(v_eq32x4(v3, v4) >> 96) & 1) != 0) {
            if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, v4)) & 7) == 7) {
                return;
            }
        }
    }
    v5 = *(ptr_u *)&g_14abbf348;
    v6 = v5->f0x10_16;
    v7 = v5->f0x14_16;
    v8 = v6 + 1;
    if (v6 != 0xffff) {
        __chkstk();
        v9 = (uint64_t)local_118 - ((uint32_t)(((uint64_t)v8 << 1) + 15) & 0xfffffff0);
        v7 = __clobbered_r11;
        v10 = v9;
    } else {
        v9 = 0;
        v10 = (uint64_t)local_118;
    }
    *(uint64_u *)&local_88[48] = v1;
    *(ptr_u *)&local_88[56] = a2;
    *(uint8_t *)&local_88[71] = a3;
    if (v7 == 0) {
        *(uint16_u *)(v10 - 16) = 0;
        v11 = (uint64_t)local_b8;
        v12 = 0;
        v13 = v10 - 48;
    } else {
        __chkstk();
        v12 = v10 - ((uint32_t)((v7 << 2) + 15) & 0xfffffff0);
        *(uint16_u *)(v12 - 16) = __clobbered_r11;
        v11 = (uint64_t)local_b8;
        v9 = __clobbered_r10;
        v13 = v12 - 48;
    }
    sub_14527dee0(v11, v9, v8, v12, __unset(stack_28));
    *(uint8_t *)(v13 + 32) = 1;
    *(ptr_u *)&local_88[32] = v2;
    sub_1450a7260(local_b8, v2, 0, 0, 1);
    v14 = *(ptr_u *)&local_b8[24];
    v15 = *(uint32_u *)&local_b8[20];
    if (v15 == 0) {
        sub_14527df60(local_b8);
        return;
    }
    v16 = *(ptr_u *)&g_14abbf348;
    *(uint64_u *)&local_88[40] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v17 = 0;
    do {
        v18 = *(uint32_u *)(v14 + v17);
        v19 = v16->f0x28_64 + ((uint32_t)(uint16_t)v18 << 4);
        if (*(uint16_u *)(v19 + 8) != (uint16_t)(v18 >> 16)) goto continue_b33;
        v20 = *(ptr_u *)v19;
        if (v20 == NULL || (v20->f0x154_8 & 1) == 0) goto continue_b33;
        v21 = (struct s_1401a5af0_37 *)v20->f0x48_64;
        if (v21 == NULL) goto continue_b33;
        v22 = v21->f0x30_32;
        if (!(((uint32_t)28 >> (v22 & 0x1f)) & 1) || (((uint64_t)v20 == *(uint64_u *)&local_88[32]) | ((uint8_t)v22 != 4)) != 0 || (v20->f0x1a_8 & 0x20) != 0) goto continue_b33;
        if ((uint8_t)sub_144dd11b0(v21->f0x9c_32) == 0) {
            if (*(uint8_t *)&local_88[71] == 0 && v20->f0x156_8 == 1) goto continue_b33;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v23 = *(ptr_u *)&local_88[56];
                v24 = *(uint64_u *)&local_88[48];
            } else {
                v23 = *(ptr_u *)&local_88[56];
                v24 = *(uint64_u *)&local_88[48];
            }
            v25 = *(ptr_u *)*(uint64_u *)&local_88[40];
            if (v25 == NULL) {
                v26 = 7;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v25 = *(ptr_u *)*(uint64_u *)&local_88[40];
                    v23 = *(ptr_u *)&local_88[56];
                    v24 = *(uint64_u *)&local_88[48];
                }
                if (v25->f0x20_64 == 0) {
                    v26 = 7;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v23 = *(ptr_u *)&local_88[56];
                        v24 = *(uint64_u *)&local_88[48];
                    }
                    v26 = (uint64_t)((uint32_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5140) & 1) * 3 + 4;
                }
            }
            *(uint32_u *)local_118 = v18;
            *(ptr_u *)&local_118[8] = v21;
            v27 = *(v256_u *)v23;
            v28 = *(v256_u *)(v23 + 32);
            *(ptr_u *)local_88 = local_118;
            *(ptr_u *)&local_88[8] = (void *)sub_143d4ca20;
            *(ptr_u *)&local_88[16] = (void *)sub_1424f6b80;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            *(v256_u *)&local_118[48] = v28;
            *(v256_u *)&local_118[16] = v27;
            *(uint64_u *)&local_118[80] = v24;
            sub_1402e5b80(v26, local_88);
            v16 = *(ptr_u *)&g_14abbf348;
        }
    continue_b33:
        v17 = v17 + 4;
    } while ((uint64_t)v15 << 2 != v17);
    sub_14527df60(local_b8);
    return;
}
