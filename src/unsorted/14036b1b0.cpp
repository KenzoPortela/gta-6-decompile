#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14036b1b0.h"
#include "unsorted/140008d40.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140502de0.h"
#include "unsorted/1432cd5c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc2180.h"

void class_1463df050::vf3()
{
    struct s_14036b1b0_32 *v1, *v20;
    uint32_t v2, v10, v12, v19, v23, v26, v28, v32;
    uint64_t v3, v7, v8, v9, v21, v24, v27, v30, v34;
    struct s_14036b1b0_33 *v4, *v16, *v18;
    void *v5, *v14, *v17, *v29, *v31, *v33, *v35;
    struct s_14036b1b0_34 *v6, *v13, *v15;
    int32_t v11;
    struct s_1403c9020_0 *v22;
    struct s_1403c9020_0 *v25;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_14036b1b0_32 *)this->f0x70_64;
    v2 = this->f0x6c_32;
    if (v2 != 0) {
        local_60 = (uint64_t)this;
        v3 = (uint64_t)v2 * 80 + (uint64_t)v1;
        local_50 = v3;
        do {
            v4 = ((struct s_140008d40_0 *)(((char *)((void *)v1)) + 48));
            v5 = ((char *)((void *)v1)) + 31;
            v6 = ((struct s_140008d40_0 *)(((char *)((void *)v1)) + 16));
            local_58 = (uint64_t)v4;
            local_48 = (uint64_t)v5;
            v7 = 0;
            v8 = 0;
            v9 = 0;
            for (;;) {
                v10 = v1->f0x4_32;
                if (v10 != 0) {
                    v11 = v10;
                } else {
                    v12 = v1->f0x24_32;
                    if (v12 != 0) {
                        v11 = v12;
                    } else if ((uint8_t)sub_14050ac80(v6, 0) == 0) {
                        v11 = 0;
                    } else {
                        v11 = (uint8_t)sub_14050ac80(v4, 0);
                    }
                }
                if ((int64_t)v7 >= v11) break;
                if (v7 >= v10) {
                    v13 = v6;
                    v14 = v5;
                } else {
                    v13 = (struct s_14036b1b0_34 *)(v1->f0x8_64 + v8);
                    v14 = ((char *)((void *)v13)) + 15;
                }
                v15 = (struct s_14036b1b0_34 *)v13->f0x0_64;
                sub_144fc2180(0, ((void *)(*(int8_t *)v14 < 0 ? (uint64_t)v13 : (v15 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v15))));
                if (v7 >= v1->f0x24_32) {
                    v16 = v4;
                    v17 = ((char *)((void *)v1)) + 63;
                } else {
                    v16 = (struct s_14036b1b0_33 *)(v1->f0x28_64 + v8);
                    v17 = ((char *)((void *)v16)) + 15;
                }
                v18 = (struct s_14036b1b0_33 *)v16->f0x0_64;
                sub_144fc2180(0, ((void *)(*(int8_t *)v17 < 0 ? (uint64_t)v16 : (v18 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v18))));
                sub_1432cd5c0(this, ((void *)(v1->f0x48_64 + v9)), 0);
                v7 = v7 + 1;
                v8 = v8 + 16;
                v9 = v9 + 4;
            }
            v1 = ((struct s_14036b1b0_32 *)(((char *)((void *)v1)) + 80));
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_14036b1b0_32 *)this->f0x70_64;
        v19 = this->f0x6c_32;
        if (v19 != 0) {
            v20 = v1;
            do {
                v20->f0x44_32 = 0;
                v21 = v20->f0x48_64;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                v20->f0x40_32 = 0;
                v20->f0x48_64 = 0;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v20)) + 48)));
                v22 = (struct s_1403c9020_0 *)v20->f0x28_64;
                v23 = v20->f0x24_32;
                if (v23 != 0) {
                    v24 = (uint64_t)v23 << 4;
                    do {
                        sub_1403c9020(v22);
                        v22 = ((struct s_140008d40_0 *)(((char *)((void *)v22)) + 16));
                        v24 = v24 - 16;
                    } while (v24 != 0);
                    v22 = (struct s_1403c9020_0 *)v20->f0x28_64;
                }
                v20->f0x24_32 = 0;
                if (v22 != NULL) {
                    sub_144d9c130(((uint64_t)(v22)));
                }
                v20->f0x20_32 = 0;
                v20->f0x28_64 = 0;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v20)) + 16)));
                v25 = (struct s_1403c9020_0 *)v20->f0x8_64;
                v26 = v20->f0x4_32;
                if (v26 != 0) {
                    v27 = (uint64_t)v26 << 4;
                    do {
                        sub_1403c9020(v25);
                        v25 = ((struct s_140008d40_0 *)(((char *)((void *)v25)) + 16));
                        v27 = v27 - 16;
                    } while (v27 != 0);
                    v25 = (struct s_1403c9020_0 *)v20->f0x8_64;
                }
                v20->f0x4_32 = 0;
                if (v25 != NULL) {
                    sub_144d9c130(((uint64_t)(v25)));
                }
                v20->f0x0_32 = 0;
                v20->f0x8_64 = 0;
                v20 = ((struct s_14036b1b0_32 *)(((char *)((void *)v20)) + 80));
            } while ((uint64_t)v20 != (uint64_t)v19 * 80 + (uint64_t)v1);
            v1 = (struct s_14036b1b0_32 *)this->f0x70_64;
        }
    }
    this->f0x6c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x70_64 = 0;
    this->f0x68_32 = 0;
    v28 = this->f0x1c_32;
    if (v28 == 0) {
        return;
    }
    v29 = (void *)this->f0x20_64;
    v30 = 0;
    do {
        v31 = *(ptr_u *)(((char *)(v29)) + v30);
        VCALL(v31, 2)(v31);
        v30 = v30 + 8;
    } while ((uint64_t)v28 << 3 != v30);
    v32 = this->f0x1c_32;
    if (v32 != 0) {
        v33 = (void *)this->f0x20_64;
        v34 = 0;
        do {
            v35 = *(ptr_u *)(((char *)(v33)) + v34);
            VCALL(v35, 3)(v35);
            v34 = v34 + 8;
        } while ((uint64_t)v32 << 3 != v34);
    }
    return;
}
