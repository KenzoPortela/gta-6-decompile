#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fa2c30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140076200.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140ad5c70.h"
#include "unsorted/140b83b10.h"
#include "unsorted/1420f2760.h"
#include "unsorted/144896ff0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/14527ccc0.h"
#include "unsorted/145647140.h"

int8_t sub_140fa2c30(void)
{
    ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_140fa2c50();
    return 1;
}

void class_1466228f0::sub_140fa2c50()
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_140fa2c50_33 *v1;
    uint16_t v2, v8, v9, v10, v23;
    uint64_t v3, v11, v12, v13, v16, v18, v22, v25, v28, v30;
    void *v4, *v6, *v15, *v31, *v34, *v35;
    uint32_t v5, v17, v21, v24, v26, v29, v32, v33;
    struct class_1466228f0 *v7;
    struct s_140fa2c50_32 *v14;
    struct s_1402c4ea0_0 *v19;
    struct s_140fa2c50_34 *v20;
    bool v27;
    uint8_t local_78[56];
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
    v1 = (struct s_140fa2c50_33 *)this->f0x8_64;
    v2 = *(uint32_u *)(this->f0x138_64 + 20);
    if (v1 == NULL) {
        v1 = (struct s_140fa2c50_33 *)sub_144f97130(80);
        if (v1 != NULL) {
            sub_144896ff0(v1);
            sub_140ad5c70(((struct s_140003c30_33 *)(((char *)((void *)v1)) + 8)));
            v1->f0x28_64 = (uint64_t)v1 + 48;
            v1->f0x20_64 = 4;
        }
        this->f0x8_64 = (uint64_t)v1;
        v3 = (uint64_t)local_78;
    } else {
        sub_144896ff0(v1);
        sub_140ad5c70(((struct s_140003c30_33 *)(((char *)((void *)v1)) + 8)));
        v1->f0x28_64 = (uint64_t)v1 + 48;
        v1->f0x20_64 = 4;
        v3 = (uint64_t)local_78;
    }
    if (v2 >= 5) {
        v4 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
        v5 = v1->f0x24_32;
        if (v5 != 0) {
            memcpy(v4, ((void *)(v1->f0x28_64)), (uint64_t)v5 << 3);
        }
        v6 = (void *)v1->f0x28_64;
        if (((v6 == NULL) | ((uint64_t)v1 + 48 == (uint64_t)v6)) == 0) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        v1->f0x28_64 = (uint64_t)v4;
        v1->f0x20_32 = v2;
    }
    v7 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
    v8 = v7->f0x10_16;
    v9 = v7->f0x14_16;
    v10 = v8 + 1;
    if (v8 != 0xffff) {
        __chkstk();
        v3 = v3 - ((uint32_t)(((uint64_t)v10 << 1) + 15) & 0xfffffff0);
        v11 = v3;
    } else {
        v11 = 0;
    }
    if (v9 == 0) {
        *(uint16_u *)(v3 - 16) = 0;
        v12 = (uint64_t)local_78;
        v13 = 0;
    } else {
        __chkstk();
        v13 = v3 - ((uint32_t)(((uint64_t)v9 << 2) + 15) & 0xfffffff0);
        *(uint16_u *)(v13 - 16) = v9;
        v12 = (uint64_t)local_78;
    }
    sub_14527dee0(((struct s_14527dee0_0 *)(v12)), v11, v10, ((void *)(v13)), __unset(stack_28));
    v14 = (struct s_140fa2c50_32 *)this->f0x138_64;
    if ((uint16_t)v14->f0x14_32 != 0) {
        v15 = ((char *)((void *)v1)) + 48;
        v16 = 0;
        do {
            v17 = *(uint32_u *)(v14->f0x18_64 + (v16 << 2));
            v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v17 << 4);
            if (*(uint16_u *)(v18 + 8) != (uint16_t)(v17 >> 16)) goto continue_b36;
            v19 = ((struct s_14002cd70_0 *)(*(ptr_u *)v18));
            if (v19 == NULL) goto continue_b36;
            v20 = (struct s_140fa2c50_34 *)sub_1402c4ea0(v19);
            v21 = v20->f0x10_32;
            v22 = *(uint64_u *)&local_78[8] + ((uint64_t)(uint16_t)v21 << 1);
            v23 = *(uint16_u *)v22;
            if (v23 < (uint16_t)*(uint32_u *)&local_78[20]) {
                if (*(uint32_u *)(*(uint64_u *)&local_78[24] + ((uint64_t)v23 << 2)) == v21) goto continue_b36;
            }
            if (v23 < (uint16_t)*(uint32_u *)&local_78[20]) {
                if (*(uint32_u *)(*(uint64_u *)&local_78[24] + ((uint64_t)v23 << 2)) == v21) goto L_b28;
            }
            v24 = *(uint32_u *)&local_78[16];
            if ((uint16_t)*(uint32_u *)&local_78[20] < (uint16_t)v24) {
                *(uint16_u *)v22 = *(uint32_u *)&local_78[20];
                v25 = *(uint32_u *)&local_78[20];
                for (;;) {
                    if ((uint32_t)v25 == v24) break;
                    v26 = *(uint32_u *)&local_78[20];
                    v27 = (uint32_t)v25 == v26;
                    *(uint32_u *)&local_78[20] = v27 ? (uint32_t)(v25 + 1) : v26;
                    v28 = v27 ? v25 : (uint64_t)v26;
                    if ((uint32_t)v25 == v26) {
                        *(uint32_u *)(*(uint64_u *)&local_78[24] + ((uint64_t)(uint32_t)v28 << 2)) = v21;
                        break;
                    }
                    v25 = v28;
                }
            }
        L_b28:
            v29 = v1->f0x24_32;
            if (v29 != v1->f0x20_32) {
                v30 = v29;
                v31 = (void *)v1->f0x28_64;
            } else {
                v32 = (v29 < 2 ? 1 : v29 >> 1) + v29;
                if (v32 < 5) {
                    v33 = v29;
                    v31 = v15;
                } else {
                    v31 = (void *)sub_144d9c140(8, (uint64_t)v32 << 3);
                    v33 = v1->f0x24_32;
                }
                if (v33 != 0) {
                    v34 = (void *)v1->f0x28_64;
                    *(ptr_u *)&local_78[48] = v31;
                    memcpy(v31, v34, (uint64_t)v33 << 3);
                    v31 = *(ptr_u *)&local_78[48];
                }
                v35 = (void *)v1->f0x28_64;
                if (((v35 == NULL) | (v15 == v35)) == 0) {
                    *(ptr_u *)&local_78[48] = v31;
                    sub_144d9c130(((uint64_t)(v35)));
                    v31 = *(ptr_u *)&local_78[48];
                }
                v1->f0x28_64 = (uint64_t)v31;
                v1->f0x20_32 = v32;
                v30 = v1->f0x24_32;
            }
            v1->f0x24_32 = v30 + 1;
            *(ptr_u *)(((char *)(v31)) + ((uint64_t)(uint32_t)v30 << 3)) = v20;
        continue_b36:
            v14 = (struct s_140fa2c50_32 *)this->f0x138_64;
            v16 = v16 + 1;
        } while (v16 < (uint16_t)v14->f0x14_32);
    }
    sub_1420f2760(v14);
    sub_14527df60(((struct s_140076200_34 *)(local_78)));
    return;
}
