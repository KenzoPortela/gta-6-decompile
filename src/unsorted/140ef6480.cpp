#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ef6480.h"
#include "unsorted/140001000.h"
#include "unsorted/140327520.h"
#include "unsorted/1404e8620.h"
#include "unsorted/1412f6600.h"
#include "unsorted/142514b00.h"

void class_1461fa450::vf26(struct s_1404e9260_1 *a2)
{
    uint64_t r15;
    uint64_t rbp;
    void *v1;
    uint128_t v2;
    uint16_t v3;
    uint64_t v4, v5, v6, v8, v13;
    uint32_t v7, v12, v14;
    struct s_140ef6480_32 *v9;
    uint8_t v10, v11;
    struct s_140ef6480_33 *v15;
    uint32_t local_5c;

    if ((uint8_t)VCALL(a2, 0)(a2, 0xc66ad4e6)   == 0) {
        return;
    }
    if (a2->f0x12_8 == 1) {
        a2->f0x7c_32 = *(uint32_u *)&g_14abbef40;
    }
    v1 = (void *)this->f0x38_64;
    v2 = sub_1404e92f0(this->f0x30_32, v1, a2);
    v3 = this->f0x40_16;
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    v5 = v3;
    do {
        v6 = (uint64_t)a2 + (v4 >> 5 << 2) + 24;
        v7 = *(uint32_u *)v6;
        if ((v7 >> ((uint32_t)v4 & 0x1f)) & 1) goto continue_b10;
        v8 = v4 << 3;
        v9 = ((struct s_140327650_32 *)(*(ptr_u *)(((char *)(v1)) + v8)));
        if (!(as_f32((uint32_t)v2) >= v9->f0xc_f32)) goto continue_b10;
        v10 = v9->f0x14_8;
        v11 = v10;
        v12 = (uint32_t)1 << ((uint8_t)v4 & 0x1f);
        if (v10 != 0 || !(as_f32((uint32_t)v2) > v9->f0x10_f32)) {
            rbp = 0;
        } else {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            *(uint32_u *)v6 = v7 | v12;
            if (v9->f0x8_32 == 0) {
                v13 = a2->f0x88_32;
                local_5c = v12;
                if (v4 == v13) {
                    v1 = (void *)this->f0x38_64;
                    v14 = (uint32_t)sub_1412f76b0(v1, v5, (uint32_t)v4);
                    a2->f0x88_32 = v14;
                    if (v14 != -1) {
                        a2->f0x90_8 = 1;
                    }
                }
            }
        }
        if (v9->f0x8_32 != 2) {
            r15 = v11;
            goto continue_b10;
        }
        v15 = (struct s_140ef6480_33 *)a2->f0x8_64;
        if (v15 != NULL) {
            sub_142514c40(this, (uint32_t)v4, v15->f0x9c_32, (uint8_t)rbp);
            v1 = (void *)this->f0x38_64;
            v11 = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + v8) + 20);
        }
        if (v11 == 1) {
            *(uint32_u *)v6 = *(uint32_u *)v6 | v12;
        }
        r15 = v11;
    continue_b10:
        v5 = this->f0x40_16;
        v4 = v4 + 1;
    } while (v4 < v5);
    return;
}
