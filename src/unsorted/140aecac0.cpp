#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140aecac0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cb00.h"
#include "unsorted/1401f2f70.h"
#include "unsorted/1405e9f40.h"
#include "unsorted/1407348f0.h"
#include "unsorted/140aecf80.h"
#include "unsorted/142680800.h"
#include "unsorted/144ed86d0.h"
#include "unsorted/145351650.h"
#include "unsorted/145376d30.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

int32_t class_146208640::sub_140aecac0(struct s_140aecac0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_140aecac0_33 *v1, *v17;
    struct s_140aecac0_34 *v2;
    uint32_t v3, v5, v7, v15, v27, v31, v33;
    uint64_t v4, v6, v8, v9, v12, v13, v19, v20, v25, v26, v28, v35;
    uint8_t v10;
    float v11;
    uint16_t v14;
    struct s_145376d30_0 *v16;
    int16_t v18, v21, v22, v32;
    void *v23, *v30, *v34;
    struct s_140aecac0_38 *v24;
    struct s_140aecac0_39 *v29;
    uint8_t local_208[48];
    uint8_t local_1d8[32];
    uint8_t local_1b8[128];
    uint8_t local_138[128];
    uint8_t local_b0[11];
    uint8_t local_a0[12];
    uint8_t local_90[12];
    uint8_t local_80[12];
    uint64_t local_70;
    uint8_t local_58[16];
    uint16_t local_44;
    uint8_t local_42;
    uint8_t local_41;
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
    v1 = (struct s_140aecac0_33 *)this->f0x1a8_64;
    v2 = (struct s_140aecac0_34 *)v1->f0x50_64;
    if (v2 != NULL) {
        v3 = (int16_t)v1->f0x34_16 + (uint32_t)v2->f0x8_16;
        if (v3 == 0) {
            v4 = 0;
            v5 = 0;
            v6 = (uint64_t)local_208;
        } else {
            __chkstk();
            v4 = (uint64_t)local_208 - (((uint64_t)v3 * 24 + 15) & 0xfffffffffffffff0);
            v5 = v3;
            v6 = v4;
        }
    } else {
        v4 = 0;
        v5 = 0;
        v6 = (uint64_t)local_208;
    }
    *(uint32_u *)&local_58[4] = 0;
    *(uint64_u *)&local_58[8] = v4;
    *(uint32_u *)local_58 = v5;
    if ((uint8_t)sub_140aecf80(this, ((struct s_1400095e0_32 *)(local_58))) != 0) {
        v7 = *(uint32_u *)&local_58[4];
        v8 = (int64_t)((int32_t)(v7 - 1) >> 5) << 2;
        __chkstk();
        v9 = v6 - ((v8 + 19) & 0xfffffffffffffff0);
        memset(((void *)(v9)), 0, v8 + 4);
        *(uint64_u *)local_a0 = v9;
        *(uint16_u *)&local_a0[10] = v7;
        *(uint16_u *)&local_a0[8] = (uint16_t)((v7 + 31) >> 5);
        v10 = (uint8_t)sub_144ed86d0(this) ^ 1;
        v11 = *(float_u *)(this->f0x1a8_64 + ((uint64_t)v10 << 2) + 196);
        v12 = v9 - 16;
        *(ptr_u *)v12 = a2;
        *(uint64_u *)(v9 - 8) = 0;
        sub_142692000(this, ((uint64_t)(local_a0)), &local_44, v11 + v11, __unset(stack_28), __unset(stack_30));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        if (*(uint64_u *)v13 == 0) {
            *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_138 = v256(0, 0, 0, 0);
        }
        v14 = local_44;
        *(ptr_u *)local_b0 = local_138;
        *(uint16_u *)&local_b0[8] = v14;
        *(uint8_t *)&local_b0[10] = v10;
        *(ptr_u *)v12 = local_b0;
        this->sub_142695be0(((uint64_t)(local_58)), ((uint64_t)(local_a0)), this, __unset(stack_28));
        if (eq1_256(or256(or256(*(v256_u *)&local_138[64], *(v256_u *)local_138), or256(*(v256_u *)&local_138[96], *(v256_u *)&local_138[32])), v256(0, 0, 0, 0))) {
            v15 = 0;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v13 == 0) {
                *(v256_u *)&local_1b8[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1b8[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1b8[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
            }
            local_42 = 0;
            local_41 = 1;
            v16 = (struct s_145376d30_0 *)this->f0x170_64;
            v17 = (struct s_140aecac0_33 *)this->f0x1a8_64;
            v18 = (uint16_t)sub_145376d30(v16, v17);
            if (v18 == 0) {
                v19 = 0;
            } else {
                __chkstk();
                v19 = v9 - (((uint64_t)(uint32_t)v18 + 15) & 0xfffffffffffffff0);
                v9 = v19;
            }
            *(uint64_u *)local_90 = v19;
            *(uint32_u *)&local_90[8] = v18;
            memset(((void *)(v19)), 0, (int64_t)(int16_t)sub_145376d30(v16, v17));
            *(ptr_u *)local_208 = local_90;
            *(ptr_u *)&local_208[8] = &local_41;
            *(ptr_u *)&local_208[16] = &local_42;
            *(ptr_u *)&local_208[24] = local_1b8;
            *(uint8_t *)&local_208[32] = v10;
            *(ptr_u *)local_1d8 = local_1b8;
            *(ptr_u *)&local_1d8[8] = local_138;
            *(ptr_u *)&local_1d8[16] = local_58;
            *(ptr_u *)&local_208[40] = this;
            *(ptr_u *)&local_1d8[24] = this;
            *(ptr_u *)(v9 - 16) = local_208;
            this->sub_142696160(((uint64_t)(local_58)), ((uint64_t)(local_1d8)), ((uint64_t)(local_138)), __unset(stack_28));
            if (local_42 != 1) {
                v15 = 0;
            } else if (local_41 < 2) {
                v15 = 0;
            } else {
                a2->f0x5a_8 = 2;
                a2->f0x58_16 = 0xffff;
                v20 = (int16_t)a2->f0x5c_16;
                sub_145351650(((struct s_145351650_0 *)(local_80)), this);
                v21 = *(uint16_u *)&local_80[8];
                v22 = *(uint16_u *)&local_80[10];
                if (v21 < v22) {
                    v23 = *(ptr_u *)local_90;
                    v24 = ((struct s_140aecac0_38 *)(*(ptr_u *)local_80));
                    v25 = (uint16_t)v21;
                    do {
                        v26 = (uint32_t)(int16_t)v25;
                        *(uint8_t *)(((char *)((void *)a2)) + (v20 << 2) + 96 + v26) = *(uint8_t *)(((char *)(v23)) + v26);
                        v27 = v25 + 1;
                        v28 = v27;
                        *(uint16_u *)&local_80[8] = v27;
                        v29 = (struct s_140aecac0_39 *)v24->f0x170_64;
                        if (v29 == NULL || (int16_t)v27 >= v22) goto continue_b30;
                        v30 = (void *)v29->f0x158_64;
                        v28 = (int16_t)v27;
                        v31 = (uint32_t)v25 + 2;
                        for (;;) {
                            v32 = *(uint16_u *)(((char *)(v30)) + (uint64_t)(uint32_t)v28 * 24 + 8);
                            if (v32 != -1 && *(uint16_u *)(v29->f0x180_64 + ((uint64_t)(uint32_t)v32 << 1)) != 0xffff) break;
                            *(uint16_u *)&local_80[8] = v31;
                            v28 = v28 + 1;
                            if ((uint64_t)v22 == v28) goto break_b31;
                            v31 = v31 + 1;
                        }
                    continue_b30:
                        v25 = (uint32_t)v28;
                    } while ((int16_t)v28 < v22);
                }
            break_b31:
                if (local_70 != 0) {
                    sub_1405e9f40(((struct s_1405e9f40_0 *)(&local_70)));
                }
                a2->f0x5b_8 = local_41;
                a2->f0x50_32 = 0x3f7ffffe;
                v15 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            }
        }
    } else {
        v15 = 0;
    }
    v33 = *(uint32_u *)&local_58[4];
    if (v33 != 0) {
        v34 = *(ptr_u *)&local_58[8];
        v35 = ((uint64_t)v33 << 3) + ((uint64_t)v33 << 4);
        for (;;) {
            VCALL(v34, 0)(v34, 0);
            if (v35 == 24) break;
            v34 = ((char *)(v34)) + 24;
            v35 = v35 - 24;
        }
    }
    return v15;
}
