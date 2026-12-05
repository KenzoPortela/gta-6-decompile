#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b7d230.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1403adf90.h"
#include "unsorted/140b7ce50.h"
#include "unsorted/144d9a260.h"

struct class_146471368 *class_146471368::vf0(uint32_t a2)
{
    sub_140b7d260(((struct s_1403aedc0_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_140b7d260(struct s_140b7d280_0 *a1)
{
    sub_140b7d280(((struct s_1403aedc0_0 *)(((char *)((void *)a1)) + 16)));
    sub_140b7d280(a1); return;
}

void sub_140b7d280(struct s_140b7d280_0 *a1)
{
    struct s_140b7d280_32 *v1, *v3;
    uint32_t v2, v5, v8, v9, v11, v12;
    void *v4;
    uint64_t v6;
    struct s_140b7d280_34 *v7;
    struct s_140b7d280_33 *v10;

    v1 = (struct s_140b7d280_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = (void *)v3->f0x18_64;
            v5 = v3->f0x14_32;
            if (v5 != 0) {
                v6 = 0;
                do {
                    v7 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v4)) + v6 + 8)));
                    if (v7 == NULL) goto continue_b12;
                    v8 = v7->f0x8_32;
                    v7->f0x8_32 = v8 - 1;
                    if (v8 != 1) goto continue_b12;
                    VCALL(v7, 1)(v7);
                    v9 = v7->f0xc_32;
                    v7->f0xc_32 = v9 - 1;
                    if (v9 == 1) {
                        VCALL(v7, 2)(v7);
                    }
                continue_b12:
                    v6 = v6 + 16;
                } while ((uint64_t)v5 << 4 != v6);
                v4 = (void *)v3->f0x18_64;
            }
            v3->f0x14_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            v3->f0x10_32 = 0;
            v3->f0x18_64 = 0;
            v10 = (struct s_140b7d280_33 *)v3->f0x8_64;
            if (v10 == NULL) goto continue_b5;
            v11 = v10->f0x8_32;
            v10->f0x8_32 = v11 - 1;
            if (v11 != 1) goto continue_b5;
            VCALL(v10, 1)(v10);
            v12 = v10->f0xc_32;
            v10->f0xc_32 = v12 - 1;
            if (v12 == 1) {
                VCALL(v10, 2)(v10);
            }
        continue_b5:
            v3 = ((struct s_1403aedc0_32 *)(((char *)((void *)v3)) + 32));
        } while ((uint64_t)v3 != ((uint64_t)v2 << 5) + (uint64_t)v1);
        v1 = (struct s_140b7d280_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
