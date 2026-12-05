#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410c82e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14033e6a0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1410c8420.h"

struct class_1466e27b0 *class_1466e27b0::vf1()
{
    struct class_1466e27b0 *v1;
    uint32_t v2, v6, v7, v8, v13, v14;
    uint64_t v3, v10;
    struct s_1410c8420_2 *v4;
    struct s_1410c82e0_32 *v5;
    uint8_t v9;
    struct s_1410c8420_1 *v11;
    struct s_1410c82e0_33 *v12;

    v1 = (struct class_1466e27b0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0x124_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_1410c8420_2 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = this->f0x120_32;
    v9 = this->f0x128_8;
    v10 = (uint64_t)v8 & 0x1ffff;
    if (v10 == 0x1ffff) {
        v11 = NULL;
    } else {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) {
            v11 = NULL;
        } else {
            v13 = v12->f0x30_32;
            v14 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
            v11 = (struct s_1410c8420_1 *)((((v8 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v10 + v12->f0x0_64 : 0);
        }
    }
    ((struct class_1466e27b0 *)(v1))->ctor(v11, v4, v9 & 1, (v9 & 2) >> 1, ((uint64_t)(((char *)((void *)this)) + 160)));
    return v1;
}
