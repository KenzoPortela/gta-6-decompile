#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140863090.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140133280.h"
#include "unsorted/140133500.h"
#include "unsorted/14025e1e0.h"
#include "unsorted/1405f2ca0.h"
#include "unsorted/140863280.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f01400.h"
#include "unsorted/144f01450.h"
#include "unsorted/144fdef30.h"

int8_t class_146476bf0::vf4(struct s_14002dec0_36 *a2)
{
    struct s_140863090_32 *v1;
    uint64_t v2, v3, v7, v9, v14, v17;
    uint32_t v4, v6, v10, v11, v12, v13, v16, v19, v20;
    struct s_140863090_35 *v5;
    struct s_140863090_36 *v8;
    struct s_140863090_33 *v15;
    struct s_140863090_34 *v18;
    uint8_t local_2a[2];

    v1 = (struct s_140863090_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x28_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_140863280(a2->f0x80_64);
    v3 = ((uint64_t)(sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x2c_32)));
    v4 = v1->f0x9c_32;
    if (((v2 == (uint64_t)v1) | (v2 == 0)) == 0) {
        v5 = (struct s_140863090_35 *)sub_144fdf3e0(v4);
        if (v5 == NULL) {
            return 0;
        }
        v6 = v5->f0x18_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 != 0x1ffff) {
            v8 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) {
                v9 = 0;
                v10 = v5->f0x14_32;
                v11 = v5->f0x10_32;
            } else {
                v12 = v8->f0x30_32;
                v13 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                v9 = (((v6 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0;
                v10 = v5->f0x14_32;
                v11 = v5->f0x10_32;
            }
        } else {
            v9 = 0;
            v10 = v5->f0x14_32;
            v11 = v5->f0x10_32;
        }
    } else {
        v14 = ((uint64_t)(sub_144f01400(v4)));
        if (v14 == 0) {
            return 0;
        }
        sub_140133280(local_2a, 1, 1);
        v15 = (struct s_140863090_33 *)sub_144f01450(((struct s_1402112f0_0 *)(v14 + 16)));
        if (v15 == NULL) {
            sub_140133500(*(uint8_t *)local_2a, *(uint8_t *)&local_2a[1]);
            return 0;
        }
        v16 = v15->f0x68_32;
        v17 = (uint64_t)v16 & 0x1ffff;
        if (v17 == 0x1ffff) {
            v9 = 0;
        } else {
            v18 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
            if (v18 == NULL) {
                v9 = 0;
            } else {
                v19 = v18->f0x30_32;
                v20 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                v9 = (((v16 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v18->f0x8_32 * (uint32_t)v17 + v18->f0x0_64 : 0;
            }
        }
        v11 = v15->f0x1250_32;
        v10 = v15->f0x125c_32;
        ((void (*)(FD_ANYARGS))sub_140133500)(*(uint8_t *)local_2a, *(uint8_t *)&local_2a[1],   &v5);
    }
    if (v3 != v9 && this->f0x30_8 != 0) {
        return 0;
    }
    if (this->f0x14_32 != 0 || this->f0x20_16 != 0) {
        v5 = (struct s_140863090_35 *)sub_1405f2ca0(((struct class_146476b90 *)(this)), v10);
        if ((uint8_t)(uint64_t)v5 == 0) {
            return 0;
        }
    }
    return v11 == this->f0x10_32;
}
