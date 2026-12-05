#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140764590.h"
#include "unsorted/140093420.h"
#include "unsorted/1400c3e00.h"
#include "unsorted/14019a000.h"
#include "unsorted/1406539d0.h"
#include "unsorted/14067b160.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144eca5f0.h"
#include "unsorted/144fc99c0.h"

struct class_14633bd60 *class_14633bd60::vf0(uint32_t a2)
{
    sub_1407645f0(this);
    if (a2 != 0) {
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_147c17e88)), ((uint64_t)(this))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_147c17e88)), this);
        }
    }
    return this;
}

void sub_1407645f0(struct class_14633bd60 *a1)
{
    int32_t v1;
    int64_t v2;
    struct s_1407645f0_32 *v3;
    uint32_t v4, v11;
    struct s_1407645f0_33 *v5;
    uint16_t v6, v8;
    struct s_1407645f0_34 *v7;
    uint64_t v9, v12, v15;
    void *v10, *v13, *v14;

    v1 = a1->f0x1c_32 - 1;
    if (v1 >= 0) {
        v2 = (uint64_t)(uint32_t)v1 + 1;
        for (;;) {
            v3 = ((struct s_1400c3e00_32 *)(*(ptr_u *)(a1->f0x20_64 + (v2 << 3) - 8)));
            v4 = v3->f0x18_32;
            v3->f0x18_32 = v4 - 1;
            if (v4 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
            if (v2 > 1) {
                v2 = v2 - 1;
            } else {
                break;
            }
        }
    }
    v5 = (struct s_1407645f0_33 *)a1->f0x350_64;
    if (v5 != NULL) {
        v6 = v5->f0x38_16;
        v5->f0x38_16 = v6 - 1;
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    v7 = (struct s_1407645f0_34 *)a1->f0x348_64;
    if (v7 != NULL) {
        v8 = v7->f0x38_16;
        v7->f0x38_16 = v8 - 1;
        if (v8 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    a1->f0x2f0_64 = (uint64_t)&g_14668c330;
    sub_144e2aa90(((char *)((void *)a1)) + 784);
    a1->f0x2cc_32 = 0;
    v9 = a1->f0x2d0_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x2c8_32 = 0;
    a1->f0x2d0_64 = 0;
    v10 = (void *)a1->f0xc0_64;
    v11 = a1->f0xbc_32;
    if (v11 != 0) {
        v12 = 0;
        for (;;) {
            v13 = *(ptr_u *)(((char *)(v10)) + v12 + 24);
            if (v13 != NULL) {
                VCALL(v13, 2)(v13);
            }
            v12 = v12 + 32;
            if ((uint64_t)v11 << 5 == v12) break;
        }
        v10 = (void *)a1->f0xc0_64;
    }
    a1->f0xbc_32 = 0;
    if ((uint64_t)a1 + 200 != (uint64_t)v10 && v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    a1->f0xb8_32 = 16;
    a1->f0xc0_64 = 0;
    a1->f0x2c_32 = 0;
    v14 = (void *)a1->f0x30_64;
    if (((v14 == NULL) | ((uint64_t)a1 + 56 == (uint64_t)v14)) == 0) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    a1->f0x28_32 = 16;
    a1->f0x30_64 = 0;
    a1->f0x1c_32 = 0;
    v15 = a1->f0x20_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    return;
}
