#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408064a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140057970.h"
#include "unsorted/14014bac0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140ad0590.h"
#include "unsorted/14363ea60.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"

uint64_t class_14647d470::vf1(struct s_1408064a0_1 *a2)
{
    struct s_1408064a0_32 *v1;
    struct s_1408064a0_33 *v2;
    struct s_14363ea60_0 *v3;
    uint16_t v4;
    struct s_1408064a0_34 *v5, *v12;
    uint32_t v6, v9, v10, v15, v18;
    uint64_t v7, v8, v11, v13, v16;
    void *v14, *v17;
    uint32_t local_14;

    v1 = (struct s_1408064a0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    if (v1 == NULL) {
        return this->f0x8_64;
    }
    v2 = (struct s_1408064a0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return this->f0x8_64;
    }
    v3 = (struct s_14363ea60_0 *)v2->f0x6e68_64;
    if (v3 == NULL) {
        return this->f0x8_64;
    }
    sub_140ad0590(v3, &local_14);
    v4 = this->f0x20_16;
    if (this->f0x10_8 == 0) {
        if (v4 == 0) {
            return this->f0x8_64;
        }
        v5 = (struct s_1408064a0_34 *)this->f0x18_64;
        v6 = local_14;
        v7 = 0;
        while (*(uint32_u *)(((char *)((void *)v5)) + v7) != v6) {
            v7 = v7 + 16;
            if ((uint32_t)v4 << 4 == v7) {
                return this->f0x8_64;
            }
        }
        v8 = v4;
        v9 = v6;
    } else {
        if (v4 == 0) {
            return this->f0x8_64;
        }
        v5 = (struct s_1408064a0_34 *)this->f0x18_64;
        v10 = local_14;
        v11 = v4;
        v12 = v5;
        do {
            v13 = v11 >> 1;
            v14 = ((char *)((void *)v12)) + (v13 << 4);
            v15 = *(uint32_u *)v14;
            v11 = v15 >= v10 ? v13 : ~v13 + v11;
            v12 = (struct s_1408064a0_34 *)(v15 < v10 ? (uint64_t)v14 + 16 : (uint64_t)v12);
        } while ((int64_t)v11 > 0);
        if ((uint64_t)v12 == ((uint32_t)v4 << 4) + (uint64_t)v5 || v12->f0x0_32 != v10) {
            return this->f0x8_64;
        }
        v8 = v4;
        v9 = v10;
    }
    do {
        v16 = v8 >> 1;
        v17 = ((char *)((void *)v5)) + (v16 << 4);
        v18 = *(uint32_u *)v17;
        v8 = v18 >= v9 ? v16 : ~v16 + v8;
        v5 = (struct s_1408064a0_34 *)(v18 < v9 ? (uint64_t)v17 + 16 : (uint64_t)v5);
    } while ((int64_t)v8 > 0);
    return v5->f0x8_64;
}
