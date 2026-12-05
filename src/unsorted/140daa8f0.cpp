#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140daa8f0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/14031ef90.h"
#include "unsorted/1415adb50.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/14546b690.h"
#include "unsorted/145716700.h"
#include "unsorted/145b7ec50.h"

void class_1463d9c70::vf11()
{
    struct s_140daa8f0_32 *v1, *v6;
    uint128_t v2;
    int32_t v3;
    uint64_t v4;
    struct s_1415adb50_0 *v5;
    uint8_t local_48[28];

    sub_140daaa10(this);
    if (this->f0x230_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_140daa8f0_32 *)this->f0x230_64;
        if (v1 != NULL) {
            sub_1452dfd90(((struct s_1400016d0_33 *)(v1)), ((char *)((void *)this)) + 560);
        }
        this->f0x230_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if ((this->f0x2c4_8 & 2) == 0) {
        if (this->f0x2c8_8 == 1) {
            v2 = *(uint128_u *)(((char *)((void *)this)) + 680);
            *(uint128_u *)&local_48[12] = *(uint128_u *)(((char *)((void *)this)) + 692);
            *(uint128_t *)local_48 = v2;
            sub_145b7ec50(this, local_48);
            this->f0x2c8_8 = 0;
        }
    }
    v3 = this->f0x28c_32;
    if (v3 > 0) {
        v4 = 0;
        for (;;) {
            v5 = ((struct s_14031ef90_34 *)(*(ptr_u *)(this->f0x290_64 + (v4 << 3))));
            if (v5 != NULL) {
                if ((uint8_t)sub_1415adb50(v5) != 0) {
                    sub_14546b690(((char *)((void *)this)) + 560, ((struct s_1400016d0_33 *)(v5)));
                }
            }
            v4 = v4 + 1;
            if ((uint64_t)v3 == v4) break;
        }
    }
    v6 = (struct s_140daa8f0_32 *)this->f0x230_64;
    if (v6 != NULL) {
        this->f0x2c9_8 = v6->f0x354_8 & 1;
    }
    this->f0x2c4_32 = 0;
    return;
}

void sub_140daaa10(struct s_140daaa10_0 *a1)
{
    uint32_t v1, v2, v3, v5, v6, v7;
    void *v4, *v8;

    v1 = a1->f0x27c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = (void *)(a1->f0x280_64 + ((uint64_t)v2 << 3));
            if (*(uint64_u *)v4 == 0) {
                sub_145716700(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 632)), v4);
                v3 = a1->f0x27c_32;
            } else {
                v2 = v2 + 1;
            }
            if (v2 >= v3) break;
        }
    }
    v5 = a1->f0x28c_32;
    if (v5 == 0) {
        return;
    }
    v6 = 0;
    v7 = v5;
    for (;;) {
        v8 = (void *)(a1->f0x290_64 + ((uint64_t)v6 << 3));
        if (*(uint64_u *)v8 == 0) {
            sub_145716700(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 648)), v8);
            v7 = a1->f0x28c_32;
        } else {
            v6 = v6 + 1;
        }
        if (v6 >= v7) break;
    }
    return;
}
