#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14068e8f0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14068e810.h"
#include "unsorted/140fdaec0.h"
#include "unsorted/14165d660.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145791040.h"

void class_1467071a0::sub_14068e8f0()
{
    struct s_14068e8f0_32 *v1;
    uint32_t v2, v3, v5, v13, v16, v17, v21;
    void *v4, *v15, *v19, *v23;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v14, v18, v20, v22;

    v1 = (struct s_14068e8f0_32 *)this->f0x8_64;
    v2 = v1->f0x9c_32;
    if (this->f0x990_32 >= v2) {
        v3 = v2;
    } else {
        v4 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
        v5 = this->f0x994_32;
        if (v5 != 0) {
            memcpy(v4, ((void *)(this->f0x998_64)), (uint64_t)v5 << 3);
        }
        v6 = this->f0x998_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        this->f0x998_64 = (uint64_t)v4;
        this->f0x990_32 = v2;
        v1 = (struct s_14068e8f0_32 *)this->f0x8_64;
        v3 = v1->f0x9c_32;
    }
    if (v3 != 0) {
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(uint64_u *)&g_14abbcaa8;
            v10 = v1->f0xa0_64 + v7;
            if (v9 == 0) {
                v11 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146df5930 + 104));
                *(uint64_u *)&g_14abbcaa8 = v11;
                if (v11 != 0) {
                    v12 = ((fn_t)v11)(v10);
                } else {
                    v12 = 0;
                }
            } else {
                v12 = ((fn_t)v9)(v10);
            }
            v13 = this->f0x994_32;
            if (v13 == this->f0x990_32) {
                sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 2448)), (v13 > 1 ? v13 >> 1 : 1) + v13);
                v14 = this->f0x994_32;
            } else {
                v14 = v13;
            }
            v15 = (void *)this->f0x998_64;
            v8 = v8 + 1;
            this->f0x994_32 = v14 + 1;
            *(uint64_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v12;
            v1 = (struct s_14068e8f0_32 *)this->f0x8_64;
            v7 = v7 + 32;
        } while (v8 < v1->f0x9c_32);
    }
    v16 = v1->f0xac_32;
    if (this->f0x9a0_32 < v16) {
        sub_140fdaec0(((struct s_14065f9a0_0 *)(((char *)((void *)this)) + 2464)), v16);
        v1 = (struct s_14068e8f0_32 *)this->f0x8_64;
        v17 = v1->f0xac_32;
    } else {
        v17 = v16;
    }
    if (v17 == 0) {
        return;
    }
    v18 = 0;
    for (;;) {
        v19 = *(ptr_u *)(v1->f0xb0_64 + (v18 << 3));
        if (v19 != NULL) {
            v20 = VCALL(v19, 3)(v19);
            v21 = this->f0x9a4_32;
            if (v21 != this->f0x9a0_32) {
                v22 = v21;
            } else {
                sub_140fdaec0(((struct s_14065f9a0_0 *)(((char *)((void *)this)) + 2464)), (v21 < 2 ? 1 : v21 >> 1) + v21);
                v22 = this->f0x9a4_32;
            }
            v23 = (void *)this->f0x9a8_64;
            this->f0x9a4_32 = v22 + 1;
            *(uint64_u *)(((char *)(v23)) + ((uint64_t)(uint32_t)v22 << 3)) = v20;
            v1 = (struct s_14068e8f0_32 *)this->f0x8_64;
        }
        v18 = v18 + 1;
        if (v18 >= v1->f0xac_32) break;
    }
    return;
}
