#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400720b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140071d10.h"
#include "unsorted/140071d40.h"
#include "unsorted/140090e10.h"
#include "unsorted/141216790.h"
#include "unsorted/141cd2cc0.h"
#include "unsorted/145647140.h"

void class_14652bdf0::vf8(struct s_1400720b0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v4, v8, v12, v13, v14, v18, v30;
    void *v2, *v19, *v23, *v27, *v31;
    int32_t v3, v5, v16, v24, v25, v26, v29;
    uint64_t v6, v7, v9, v17, v20, v28, v32;
    struct s_1400720b0_32 *v10;
    struct s_1400720b0_33 *v11;
    struct s_1400720b0_36 *v15;
    struct s_1400720b0_38 *v21;
    struct s_1400720b0_39 *v22;
    uint8_t local_78[16];
    uint8_t local_68[40];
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
    v1 = a2->f0x44_32;
    v2 = (void *)a2->f0x48_64;
    v3 = a2->f0x8_32;
    *(ptr_u *)&local_78[8] = this;
    v4 = (uint32_t)sub_140071d10(v1, v2);
    v5 = (uint32_t)sub_140071d40(v1, v2) + v4;
    *(uint32_u *)&local_68[32] = v3;
    *(uint32_u *)&local_68[36] = v5;
    if (v3 <= v5) {
        return;
    }
    *(ptr_u *)&local_68[24] = a2;
    if (v1 == 0) {
        v6 = 0;
        v7 = 0;
        v8 = 0;
    } else {
        v9 = 0;
        v8 = 0;
        v7 = 0;
        v6 = 0;
        do {
            v10 = ((struct s_1400720b0_32 *)(*(ptr_u *)(((char *)(v2)) + v9)));
            if (v10->f0x79_8 == 0) {
                *(uint32_u *)&local_68[20] = v8;
                sub_140090e10(((struct class_14652ba50 *)(v10)));
                v11 = (struct s_1400720b0_33 *)sub_141217070(v10, 0);
                *(uint64_u *)local_78 = v7;
                v12 = v11->f0x4_32;
                v13 = *(uint32_u *)(((char *)(sub_141217070(v10, 1))) + 4);
                v14 = *(uint32_u *)(((char *)(sub_141217070(v10, 2))) + 4);
                v10->f0x94_32 = v13 + v12 + v14;
                v8 = *(uint32_u *)&local_68[20] + v12;
                v7 = (uint32_t)*(uint64_u *)local_78 + v14;
                v6 = (uint32_t)v6 + v13;
            }
            v9 = v9 + 8;
        } while ((uint64_t)v1 << 3 != v9);
    }
    v15 = ((struct s_1400720b0_36 *)(*(ptr_u *)&local_68[24]));
    v16 = (uint32_t)(v6 + v7) + v8;
    v15->f0xc_32 = v16;
    if (v16 <= *(int32_u *)&local_68[36]) {
        return;
    }
    sub_141cd2cc0(v15);
    if ((int32_t)v8 < 1) {
        v17 = (uint64_t)local_78;
    } else {
        __chkstk();
        v17 = (uint64_t)local_78 - ((((uint64_t)v8 << 2) + 15) & 0xfffffffffffffff0);
        *(uint32_u *)&local_68[4] = 0;
        *(uint64_u *)&local_68[8] = v17;
        *(uint32_u *)local_68 = v8;
        v18 = v15->f0x44_32;
        if (v18 != 0) {
            v19 = *(ptr_u *)(*(uint64_u *)&local_68[24] + 72);
            v20 = 0;
            do {
                v21 = ((struct s_1400720b0_38 *)(*(ptr_u *)(((char *)(v19)) + v20)));
                if (v21->f0x79_8 == 0) {
                    v22 = (struct s_1400720b0_39 *)sub_141217070(v21, 0);
                    v23 = (void *)v22->f0x8_64;
                    sub_1412170b0(((struct s_140003fc0_0 *)(local_68)), ((void *)(((uint64_t)*(uint32_u *)&local_68[4] << 2) + *(uint64_u *)&local_68[8])), v23, ((char *)(v23)) + ((uint64_t)v22->f0x4_32 << 2));
                }
                v20 = v20 + 8;
            } while ((uint64_t)v18 << 3 != v20);
        }
        v15 = ((struct s_1400720b0_36 *)(*(ptr_u *)&local_68[24]));
        v24 = *(uint32_u *)&local_68[32];
        v25 = (uint32_t)sub_141217330(v15, ((struct s_1400095e0_32 *)(local_68)), *(uint32_u *)&local_68[36], (uint32_t)v24);
        *(uint32_u *)&local_68[36] = v25;
        if (v24 <= v25) {
            return;
        }
        if ((int32_t)v15->f0x90_32 > (int32_t)v15->f0x94_32) {
            return;
        }
    }
    if ((int32_t)v6 >= 1) {
        v26 = *(uint32_u *)&local_68[32];
        v27 = *(ptr_u *)&local_78[8];
        v28 = *(uint32_u *)&local_68[36];
        *(uint32_u *)(v17 - 8) = 1;
        *(uint32_u *)(v17 - 16) = v26;
        v29 = (uint32_t)((struct class_14652bdf0 *)(v27))->sub_141216790((uint32_t)v6, v28, v15, __unset(stack_28), __unset(stack_30));
        *(uint32_u *)&local_68[36] = v29;
        if (v26 <= v29) {
            return;
        }
        if ((int32_t)v15->f0x90_32 > (int32_t)v15->f0x94_32) {
            return;
        }
    }
    if ((int32_t)v7 >= 1) {
        v30 = *(uint32_u *)&local_68[32];
        v31 = *(ptr_u *)&local_78[8];
        v32 = *(uint32_u *)&local_68[36];
        *(uint32_u *)(v17 - 8) = 2;
        *(uint32_u *)(v17 - 16) = v30;
        ((struct class_14652bdf0 *)(v31))->sub_141216790((uint32_t)v7, v32, v15, __unset(stack_28), __unset(stack_30));
    }
    return;
}
