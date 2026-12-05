#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411cea70.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140275110.h"
#include "unsorted/1437437d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145238040.h"

struct class_1465005f0 *class_1465005f0::deleting_dtor(uint32_t a2)
{
    sub_1411ceaa0(this);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_1411ceaa0(struct class_1465005f0 *a1)
{
    uint64_t v1, v5, v8, v16, v24;
    int32_t v2;
    void *v3, *v6, *v7, *v15, *v23;
    uint32_t v4, v10, v11, v13, v14, v18, v19, v21, v22, v26, v27, v29, v30;
    struct s_1411ceaa0_32 *v9;
    struct s_1411ceaa0_33 *v12;
    struct s_1411ceaa0_34 *v17;
    struct s_1411ceaa0_35 *v20;
    struct s_1411ceaa0_36 *v25;
    struct s_1411ceaa0_37 *v28;

    v1 = 8;
    do {
        v2 = *(uint32_u *)(((char *)((void *)a1)) + (v1 << 2));
        if (v2 != -1) {
            sub_143744fa0(mulhi_s32((uint32_t)v2, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v2 * 1431655766) >> 63));
        }
        v1 = v1 + 1;
    } while (v1 != 72);
    v3 = (void *)a1->f0x128_64;
    v4 = a1->f0x124_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            *(uint32_u *)(((char *)(v6)) + 460) = 0;
            v7 = ((char *)(v6)) + 464;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(((char *)(v6)) + 456) = 0;
            *(uint64_u *)v7 = 0;
            v9 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v6)) + 448)));
            if (v9 != NULL) {
                v10 = v9->f0x8_32;
                v9->f0x8_32 = v10 - 1;
                if (v10 == 1) {
                    VCALL(v9, 1)(v9);
                    v11 = v9->f0xc_32;
                    v9->f0xc_32 = v11 - 1;
                    if (v11 == 1) {
                        VCALL(v9, 2)(v9);
                    }
                }
            }
            v12 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v6)) + 432)));
            if (v12 != NULL) {
                v13 = v12->f0x8_32;
                v12->f0x8_32 = v13 - 1;
                if (v13 == 1) {
                    VCALL(v12, 1)(v12);
                    v14 = v12->f0xc_32;
                    v12->f0xc_32 = v14 - 1;
                    if (v14 == 1) {
                        VCALL(v12, 2)(v12);
                    }
                }
            }
            *(uint32_u *)(((char *)(v6)) + 300) = 0;
            v15 = ((char *)(v6)) + 304;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)(((char *)(v6)) + 296) = 0;
            *(uint64_u *)v15 = 0;
            v17 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v6)) + 288)));
            if (v17 != NULL) {
                v18 = v17->f0x8_32;
                v17->f0x8_32 = v18 - 1;
                if (v18 == 1) {
                    VCALL(v17, 1)(v17);
                    v19 = v17->f0xc_32;
                    v17->f0xc_32 = v19 - 1;
                    if (v19 == 1) {
                        VCALL(v17, 2)(v17);
                    }
                }
            }
            v20 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v6)) + 272)));
            if (v20 != NULL) {
                v21 = v20->f0x8_32;
                v20->f0x8_32 = v21 - 1;
                if (v21 == 1) {
                    VCALL(v20, 1)(v20);
                    v22 = v20->f0xc_32;
                    v20->f0xc_32 = v22 - 1;
                    if (v22 == 1) {
                        VCALL(v20, 2)(v20);
                    }
                }
            }
            *(uint32_u *)(((char *)(v6)) + 140) = 0;
            v23 = ((char *)(v6)) + 144;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            *(uint32_u *)(((char *)(v6)) + 136) = 0;
            *(uint64_u *)v23 = 0;
            v25 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v6)) + 128)));
            if (v25 != NULL) {
                v26 = v25->f0x8_32;
                v25->f0x8_32 = v26 - 1;
                if (v26 == 1) {
                    VCALL(v25, 1)(v25);
                    v27 = v25->f0xc_32;
                    v25->f0xc_32 = v27 - 1;
                    if (v27 == 1) {
                        VCALL(v25, 2)(v25);
                    }
                }
            }
            v28 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v6)) + 112)));
            if (v28 == NULL) goto continue_b15;
            v29 = v28->f0x8_32;
            v28->f0x8_32 = v29 - 1;
            if (v29 != 1) goto continue_b15;
            VCALL(v28, 1)(v28);
            v30 = v28->f0xc_32;
            v28->f0xc_32 = v30 - 1;
            if (v30 == 1) {
                VCALL(v28, 2)(v28);
            }
        continue_b15:
            v5 = v5 + 504;
        } while ((uint64_t)v4 * 504 != v5);
        v3 = (void *)a1->f0x128_64;
    }
    a1->f0x124_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x120_32 = 0;
    a1->f0x128_64 = 0;
    ((struct class_1465004b0 *)((struct class_1465004b0 *)a1))->dtor(); return;
}
