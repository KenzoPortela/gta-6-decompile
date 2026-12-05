#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14043b010.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400b18d0.h"
#include "unsorted/14079b160.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1453c8060.h"

uint128_t class_146504940::vf3(struct s_14043b010_1 *a2)
{
    uint16_t v1, v2, v15, v16;
    void *v3, *v4, *v12, *v13, *v17, *v18, *v27, *v28;
    uint64_t v5, v7, v8, v9, v11, v14, v20, v22, v23, v24, v26, v29;
    struct s_14043b010_32 *v6;
    bool v10, v25;
    uint128_t v19;
    struct s_14043b010_33 *v21;

    v1 = a2->f0x28_16;
    if (this->f0x12_16 < v1) {
        v2 = this->f0x10_16;
        v3 = (void *)this->f0x8_64;
        v4 = (void *)sub_144d9c140(8, (uint32_t)v1 << 3);
        if (v2 != 0) {
            memcpy(v4, v3, (uint32_t)v2 << 3);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        this->f0x12_16 = v1;
        this->f0x8_64 = (uint64_t)v4;
    }
    this->f0x10_16 = v1;
    if (a2->f0x28_16 != 0) {
        v5 = 0;
        for (;;) {
            v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_149fd66a8));
            v7 = v6->f0x20_64;
            for (;;) {
                if ((uint32_t)v7 != 0x1fffe) goto continue_14043b091;
                __trap("bp");
            continue_14043b091:
                v8 = (uint64_t)(uint32_t)v7 << 2;
                v9 = v6->f0x20_64;
                v10 = v7 == v9;
                v6->f0x20_64 = v10 ? (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000) : v9;
                if (v7 != v9) {
                    v7 = v10 ? v7 : v9;
                } else {
                    break;
                }
            }
            v6->f0x10_32 = v6->f0x10_32 + 1;
            v11 = v6->f0x28_64 + v8;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v6->f0x30_32;
            v12 = (void *)v6->f0x0_64;
            if (v12 == NULL) {
                __trap("bp");
            }
            v13 = ((char *)(v12)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v13);
            }
            sub_1453c8060(v13);
            v14 = v5 << 3;
            *(ptr_u *)(this->f0x8_64 + v14) = v13;
            sub_14079b160(((struct s_14011d5f0_0 *)(*(uint64_u *)(this->f0x8_64 + v14))), ((struct s_14079b160_1 *)(v5 * 672 + a2->f0x20_64)));
            v5 = v5 + 1;
            if (v5 >= a2->f0x28_16) break;
        }
    }
    v15 = a2->f0x38_16;
    if (this->f0x22_16 < v15) {
        v16 = this->f0x20_16;
        v17 = (void *)this->f0x18_64;
        v18 = (void *)sub_144d9c140(8, (uint32_t)v15 << 3);
        if (v16 != 0) {
            memcpy(v18, v17, (uint32_t)v16 << 3);
        }
        if (v17 != NULL) {
            sub_144d9c130(((uint64_t)(v17)));
        }
        this->f0x22_16 = v15;
        this->f0x18_64 = (uint64_t)v18;
    }
    this->f0x20_16 = v15;
    if (a2->f0x38_16 == 0) {
        v19 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        *(uint128_t *)(((char *)((void *)this)) + 48) = v19;
        return v19;
    }
    v20 = 0;
    for (;;) {
        v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_149fd66a8));
        v22 = v21->f0x20_64;
        for (;;) {
            if ((uint32_t)v22 != 0x1fffe) goto continue_14043b16f;
            __trap("bp");
        continue_14043b16f:
            v23 = (uint64_t)(uint32_t)v22 << 2;
            v24 = v21->f0x20_64;
            v25 = v22 == v24;
            v21->f0x20_64 = v25 ? (*(uint32_u *)(v21->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000) : v24;
            if (v22 != v24) {
                v22 = v25 ? v22 : v24;
            } else {
                break;
            }
        }
        v21->f0x10_32 = v21->f0x10_32 + 1;
        v26 = v21->f0x28_64 + v23;
        *(uint32_u *)v26 = *(uint32_u *)v26 | v21->f0x30_32;
        v27 = (void *)v21->f0x0_64;
        if (v27 == NULL) {
            __trap("bp");
        }
        v28 = ((char *)(v27)) + v21->f0x8_32 * (uint32_t)v22;
        if (v21->f0x18_64 != 0) {
            sub_14004c030(v21, v28);
        }
        sub_1453c8060(v28);
        v29 = v20 << 3;
        *(ptr_u *)(this->f0x18_64 + v29) = v28;
        sub_14079b160(((struct s_14011d5f0_0 *)(*(uint64_u *)(this->f0x18_64 + v29))), ((struct s_14079b160_1 *)(v20 * 672 + a2->f0x30_64)));
        v20 = v20 + 1;
        if (v20 >= a2->f0x38_16) break;
    }
    v19 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    *(uint128_t *)(((char *)((void *)this)) + 48) = v19;
    return v19;
}
