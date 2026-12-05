#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400725c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/140071d10.h"
#include "unsorted/140071d40.h"
#include "unsorted/1400720b0.h"
#include "unsorted/14080dfb0.h"
#include "unsorted/142d3d540.h"
#include "unsorted/143b60670.h"
#include "unsorted/144f86cb0.h"
#include "unsorted/145310cd0.h"
#include "unsorted/145647140.h"

uint64_t class_14652bf40::vf8(struct s_1400720b0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    int32_t v1, v5, v12;
    uint32_t v2, v4, v7, v9, v11, v15;
    void *v3, *v6;
    uint64_t v8, v14, v16, v17, v18, v19;
    struct s_1400725c0_32 *v10;
    struct s_1400725c0_33 *v13;
    struct s_1400725c0_35 *v20;
    uint8_t local_2078[128];
    uint8_t local_1ff8[8064];
    uint128_t local_78;
    uint8_t local_68[24];
    uint32_t local_50;
    uint8_t local_4c[12];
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
    __chkstk();
    v1 = a2->f0x8_32;
    v2 = a2->f0x44_32;
    v3 = (void *)a2->f0x48_64;
    v4 = (uint32_t)sub_140071d10(v2, v3);
    v5 = (uint32_t)sub_140071d40(v2, v3) + v4;
    if (v1 <= v5) {
        return (uint32_t)v5;
    }
    *(uint32_u *)&local_4c[8] = v1;
    v6 = (void *)this->f0x10_64;
    *(uint32_u *)&local_4c[4] = v5;
    *(ptr_u *)&local_68[16] = a2;
    if (v2 == 0) {
        v7 = 0;
    } else {
        v8 = 0;
        v7 = 0;
        do {
            v9 = *(uint8_t *)(((char *)(v6)) + 10);
            v10 = ((struct s_1400725c0_32 *)(*(ptr_u *)(((char *)(v3)) + v8)));
            *(uint32_u *)local_4c = 2;
            local_50 = v9 ^ 0xa3;
            local_78 = v10->f0x10_64;
            sub_144f86cb0(&local_78, local_68);
            v11 = (uint32_t)sub_142d3d540(((struct s_1400f70b0_0 *)(*(uint64_u *)&g_14a9ec940)), local_68, local_1ff8 + ((int64_t)(int32_t)v7 << 3) - 128, 1024 - v7, ((uint64_t)(&local_50)), ((uint64_t)(local_4c)));
            v7 = v7 + v11;
            v8 = v8 + 8;
            v10->f0x94_32 = v11;
        } while ((uint64_t)v2 << 3 != v8);
    }
    v12 = *(uint32_u *)&local_4c[4];
    if ((int32_t)v7 <= v12) {
        v13 = ((struct s_140001440_32 *)(*(ptr_u *)&local_68[16]));
        *(uint32_u *)(((char *)((void *)v13)) + 12) = v7;
    } else {
        v13 = (struct s_1400725c0_33 *)((uint64_t)(((int64_t)(int32_t)v7 << 3) + 15) & 0xfffffffffffffff0);
        __chkstk();
        v14 = (uint64_t)local_2078 - (uint64_t)v13;
        *(uint64_u *)&local_68[8] = v14;
        *(uint32_u *)local_68 = v7;
        if ((int32_t)v7 < 1) {
            v15 = 0;
        } else {
            v16 = 0;
            v15 = 0;
            do {
                v13 = (struct s_1400725c0_33 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_1ff8 + (v16 << 3) - 128) - 1780));
                if (v13 == NULL) goto continue_b16;
                if (*(uint8_t *)(((char *)(v6)) + 8) != 1) {
                    if (*(uint8_t *)(((char *)(v6)) + 9) == 1) {
                        v17 = sub_14080dfb0(v13->f0x9c_32);
                        if ((uint8_t)v17 != 0) {
                            v13 = (struct s_1400725c0_33 *)v17;
                            goto continue_b16;
                        }
                    }
                } else {
                    v18 = sub_14080dfb0(v13->f0x9c_32);
                    if ((uint8_t)v18 == 0) {
                        v13 = (struct s_1400725c0_33 *)v18;
                        goto continue_b16;
                    }
                }
                v19 = v15;
                *(ptr_u *)(v14 + (v19 << 3)) = v13;
                v15 = v15 + 1;
                v13 = (struct s_1400725c0_33 *)v19;
            continue_b16:
                v16 = v16 + 1;
            } while (v7 != v16);
        }
        v20 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_68[16]));
        *(uint32_u *)&local_68[4] = v15;
        v20->f0xc_32 = v15;
        if ((int32_t)v15 > v12) {
            v13 = (struct s_1400725c0_33 *)sub_143b60b60(((struct s_14005bce0_43 *)(v20)), ((struct s_1400095e0_32 *)(local_68)), (uint32_t)v12, *(uint32_u *)&local_4c[8]);
        }
    }
    return (uint64_t)v13;
}
