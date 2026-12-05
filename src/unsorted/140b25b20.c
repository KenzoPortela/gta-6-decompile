#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b25b20.h"
#include "unsorted/1400087f0.h"
#include "unsorted/140b21bb0.h"

int32_t sub_140b25b20(struct s_140b25b20_0 *a1, struct s_140b25b20_1 *a2, struct s_140b25b20_2 *a3, struct s_140b25b20_3 *a4)
{
    uint64_t rax;
    uint8_t v1;
    int32_t v2, v3, v5, v6;
    uint32_t v4, v7;

    v1 = a3->f0x12_8 & a4->f0x12_8;
    if ((v1 & 0x20) == 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    a1->f0x0_32 = a3->f0x18_32;
    a1->f0x4_32 = a3->f0x1c_32;
    a1->f0x8_32 = a3->f0x20_32;
    a1->f0xc_32 = a3->f0x24_32;
    a1->f0x10_32 = a3->f0x28_32;
    a1->f0x14_32 = 0xffffffff;
    v2 = a4->f0x1c_32;
    if (v2 < 0) {
        return v2;
    }
    a1->f0x24_32 = v2;
    v3 = a4->f0x20_32;
    if (v3 < 0) {
        v4 = v3;
    } else {
        a1->f0x20_32 = v3;
        v5 = a4->f0x24_32;
        if (v5 < 0) {
            v4 = v5;
        } else {
            a1->f0x1c_32 = v5;
            v6 = a4->f0x28_32;
            if (v6 < 0) {
                v4 = v6;
            } else {
                a1->f0x18_32 = v6;
                a2->f0x1e1_8 = a2->f0x1e1_8 | 0x40;
                *(uint128_u *)((void *)a2 + 52) = *(uint128_u *)&a1->f0x14_32;
                v7 = a1->f0x24_32;
                a2->f0x44_32 = v7;
                v4 = v7;
            }
        }
    }
    return v4;
}
