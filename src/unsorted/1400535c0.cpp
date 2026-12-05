#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140003340.h"
#include "unsorted/140003ab0.h"
#include "unsorted/14082a380.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145304c50.h"
#include "unsorted/145304c60.h"

void class_14647ebb0::vf1()
{
    struct s_1400535c0_32 *v1;
    struct s_1400535c0_33 *v2;
    uint32_t v3, v8, v16;
    void *v4, *v10, *v13, *v15, *v17, *v18;
    uint64_t v5, v11, v12, v19;
    struct s_1400535c0_34 *v6;
    struct s_1400535c0_35 *v7;
    struct s_1400535c0_36 *v9;
    struct s_1400535c0_37 *v14;
    uint8_t local_48[12];

    v1 = (struct s_1400535c0_32 *)this->f0x40_64;
    if (v1 != NULL) {
        v2 = (struct s_1400535c0_33 *)v1->f0x20_64;
        do {
            v3 = v2->f0xc_32;
            if (v3 == 0) goto continue_b16;
            v4 = (void *)v2->f0x10_64;
            v5 = 0;
            do {
                v6 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v4)) + v5)));
                if (v6 == NULL) goto continue_b15;
                if ((uint8_t)VCALL(v6, 0)(v6, 0x24e7293a)   != 0) {
                    sub_145304c50(((struct class_1465c6350 *)(v6)), ((void *)(this->f0x40_64)));
                    sub_145304c60(((struct class_1465c6350 *)(v6)), ((void *)(*(uint64_u *)(this->f0x40_64 + 24))));
                    goto L_b7;
                }
            continue_b15:
                v5 = v5 + 8;
            } while ((uint64_t)v3 << 3 != v5);
        continue_b16:
            v2 = (struct s_1400535c0_33 *)v2->f0x28_64;
        } while (v2 != NULL);
    }
L_b7:
    v7 = (struct s_1400535c0_35 *)this->f0x8_64;
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = v7->f0x1c0_32;
    }
    *(uint64_u *)local_48 = this->f0x38_64;
    *(uint32_u *)&local_48[8] = v8;
    if (this->f0x24_32 == 0) {
        return;
    }
    v9 = (struct s_1400535c0_36 *)this->f0x30_64;
    v10 = (void *)this->f0x28_64;
    do {
        v11 = v9->f0x8_64 + (uint64_t)*(uint32_u *)(((char *)(v10)) + 16) * 104;
        ((fn_t)*(uint64_u *)(v11 + 80))((v11 + 15) & 0xfffffffffffffff0, v10, local_48);
        if (*(uint32_u *)(((char *)(v10)) + 4) == 0) {
            v12 = this->f0x24_32;
            v13 = (void *)this->f0x28_64;
            v14 = ((struct s_140003340_34 *)(((char *)(v10)) + 24));
            v15 = ((char *)(v13)) + v12 * 24;
            if (v14 != v15) {
                do {
                    sub_14082a380(((struct s_14082a380_0 *)(((char *)((void *)v14)) - 24)), ((struct s_14082a380_0 *)(v14)));
                    *(uint32_u *)(((char *)((void *)v14)) - 8) = v14->f0x10_32;
                    v14 = ((struct s_140003340_34 *)(((char *)((void *)v14)) + 24));
                } while (v14 != v15);
                v12 = this->f0x24_32;
                v13 = (void *)this->f0x28_64;
            }
            v16 = (uint32_t)v12 - 1;
            this->f0x24_32 = v16;
            v17 = ((char *)(v13)) + (uint64_t)v16 * 24;
            *(uint32_u *)(((char *)(v17)) + 4) = 0;
            v18 = ((char *)(v17)) + 8;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            *(uint32_u *)v17 = 0;
            *(uint64_u *)v18 = 0;
        } else {
            v10 = ((char *)(v10)) + 24;
        }
    } while ((uint64_t)v10 != (uint64_t)this->f0x24_32 * 24 + this->f0x28_64);
    return;
}
