#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140072420.h"
#include "unsorted/140006c10.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140071d10.h"
#include "unsorted/140071d40.h"
#include "unsorted/1400720b0.h"
#include "unsorted/141350960.h"
#include "unsorted/143b57190.h"
#include "unsorted/145647140.h"

uint64_t class_14652bc30::vf8(struct s_1400720b0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    int32_t v1, v5, v7, v9, v12;
    uint32_t v2, v13, v15, v18, v19, v23, v26;
    void *v3, *v20;
    uint64_t v4, v10, v17, v24, v25;
    bool v6;
    struct s_140072420_33 *v8;
    struct s_140072420_32 *v11;
    struct s_140072420_35 *v14;
    struct s_140072420_36 *v16;
    struct s_140072420_38 *v21;
    struct s_140072420_39 *v22;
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
    v1 = a2->f0x8_32;
    v2 = a2->f0x44_32;
    v3 = (void *)a2->f0x48_64;
    v4 = sub_140071d10(v2, v3);
    v5 = (uint32_t)sub_140071d40(v2, v3) + (uint32_t)v4;
    if (v1 <= v5) {
        return (uint32_t)v5;
    }
    *(uint32_u *)&local_68[36] = v5;
    *(ptr_u *)&local_68[16] = a2;
    *(uint32_u *)&local_68[32] = v1;
    *(ptr_u *)&local_68[24] = this;
    v6 = v2 == 0;
    if (v6) {
        v7 = 0;
        v8 = (struct s_140072420_33 *)(uint64_t)(uint32_t)v5;
    } else {
        v9 = this->f0x4c_32;
        v10 = 0;
        v7 = 0;
        do {
            v11 = ((struct s_140072420_32 *)(*(ptr_u *)(((char *)(v3)) + v10)));
            v8 = (struct s_140072420_33 *)v11->f0xa8_64;
            if (v8 == NULL) goto continue_b7;
            v12 = v8->f0x24_32;
            if (v12 <= v9) {
                v13 = 0;
            } else {
                v8 = (struct s_140072420_33 *)sub_1413515f0((uint32_t)v12, ((void *)(v8->f0x28_64)), (uint32_t)v9);
                v13 = *(uint32_u *)(((char *)((void *)v8)) + 4);
            }
            v11->f0x94_32 = v13;
            v7 = v7 + v13;
        continue_b7:
            v10 = v10 + 8;
        } while ((uint64_t)v2 << 3 != v10);
    }
    v14 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_68[16]));
    v15 = *(uint32_u *)&local_68[32];
    v16 = ((struct s_14000b5b0_32 *)(*(ptr_u *)&local_68[24]));
    v14->f0xc_32 = v7;
    if (v7 <= *(int32_u *)&local_68[36]) {
        return (uint64_t)v8;
    }
    __chkstk();
    v17 = (uint64_t)local_68 - ((uint64_t)(((int64_t)v7 << 3) + 15) & 0xfffffffffffffff0);
    *(uint64_u *)&local_68[8] = v17;
    *(uint32_u *)local_68 = v7;
    if (v6) {
        v18 = 0;
    } else {
        v19 = v16->f0x4c_32;
        v20 = v3;
        v18 = 0;
        do {
            v21 = ((struct s_140072420_33 *)(*(ptr_u *)(*(uint64_u *)v20 + 168)));
            if (v21 == NULL) goto continue_b17;
            v22 = (struct s_140072420_39 *)sub_1413515f0(v21->f0x24_32, ((void *)(v21->f0x28_64)), v19);
            v23 = v22->f0x4_32;
            if (v23 == 0) goto continue_b17;
            v24 = v22->f0x8_64;
            v25 = ((uint64_t)v23 << 4) + ((uint64_t)v23 << 5);
            for (;;) {
                v26 = v18 + 1;
                *(uint64_u *)(v17 + ((uint64_t)v18 << 3)) = v24;
                if (v25 != 48) {
                    v18 = v26;
                    v24 = v24 + 48;
                    v25 = v25 - 48;
                } else {
                    v18 = v26;
                    break;
                }
            }
        continue_b17:
            v20 = ((char *)(v20)) + 8;
        } while ((uint64_t)v20 != (uint64_t)v3 + ((uint64_t)v2 << 3));
    }
    *(uint32_u *)&local_68[4] = v18;
    v8 = (struct s_140072420_33 *)sub_143b5c760(((struct s_14005bce0_43 *)(v14)), ((struct s_1400095e0_32 *)(local_68)), *(uint32_u *)&local_68[36], v15);
    return (uint64_t)v8;
}
