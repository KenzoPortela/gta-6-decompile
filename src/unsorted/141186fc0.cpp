#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141186fc0.h"
#include "unsorted/140070440.h"
#include "unsorted/1411870f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/145647140.h"

uint64_t class_1463fad18::sub_141186fc0(struct s_1400704c0_1 *a2)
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
    uint16_t v1;
    uint64_t v2, v3, v10;
    uint32_t v4, v7;
    uint128_t v5, v8;
    struct s_141186fc0_32 *v6;
    void *v9, *v13;
    struct s_141186fc0_33 *v11;
    float v12;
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
    v1 = this->f0x10_16;
    __chkstk();
    v2 = (uint64_t)&local_58 - ((uint32_t)(((uint64_t)v1 << 2) + 15) & 0xfffffff0);
    if (v1 == 0) {
        sub_14503ff50(0.0, 0.0);
    } else {
        v3 = 0;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = ((struct s_141186fc0_32 *)(*(ptr_u *)(this->f0x8_64 + (v3 << 3))));
            if ((uint8_t)sub_1411870f0(((struct class_146600350 *)(v6->f0x0_64)), a2) != 0) {
                v7 = v4 + 1;
                *(uint32_u *)(v2 + ((uint64_t)v4 << 2)) = v3;
                v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) + v6->f0x10_f32), 0, 32);
                if (v6->f0x14_8 != 0) {
                    v4 = v7;
                    break;
                }
                v4 = v7;
            }
            v3 = v3 + 1;
            if (v1 == v3) break;
        }
        v8 = sub_14503ff50(0.0, v5);
        if (v4 == 0) {
            return 0;
        }
        v9 = (void *)this->f0x8_64;
        v10 = 0;
        do {
            v11 = ((struct s_141186fc0_33 *)(*(ptr_u *)(((char *)(v9)) + ((uint64_t)*(uint32_u *)(v2 + (v10 << 2)) << 3))));
            v12 = v11->f0x10_f32;
            if (v12 >= as_f32((uint32_t)v8)) {
                v13 = (void *)v11->f0x8_64;
                return VCALL(v13, 4)(v13, a2, v11);
            }
            v10 = v10 + 1;
            v8 = insert128(v8, as_u32(as_f32((uint32_t)v8) - v12), 0, 32);
        } while (v4 != v10);
    }
    return 0;
}
