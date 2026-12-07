#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1453d4780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb100.h"

int32_t sub_1453d4780(struct s_1453d4780_0 *a1)
{
    uint64_t rdi;
    void *v1, *v4, *v6, *v7, *v9, *v12, *v14, *v15, *v16, *v19, *v21, *v22;
    uint32_t v2, v8, v10, v17;
    uint64_t v3, v5, v11, v13, v18, v20;
    uint32_t local_34;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = v1 + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            VCALL(v7, 1)(v7, &local_34);
            if (local_34 == 0x6bb7d1b6) break;
            if (__builtin_expect(!!(v5 == 8), 0)) {
                v1 = v6;
                break;
            }
            v1 = v1 + 8;
            v5 = v5 - 8;
        }
        v3 = a1->f0xc_32;
        rdi = (uint64_t)&local_34;
        v4 = v1;
        v1 = (void *)a1->f0x10_64;
    }
    v8 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)), 1)) {
        return v8;
    }
    v9 = (void *)a1->f0x20_64;
    v10 = a1->f0x1c_32;
    if (__builtin_expect(!!(v10 == 0), 0)) {
        v11 = 0;
        v12 = v9;
    } else {
        v13 = (uint64_t)v10 << 3;
        v14 = v9 + v13;
        for (;;) {
            v15 = *(ptr_u *)v9;
            VCALL(v15, 1)(v15, &local_34);
            if (local_34 == 0x6bb7d1b6) break;
            if (v13 == 8) {
                v9 = v14;
                break;
            }
            v9 = v9 + 8;
            v13 = v13 - 8;
        }
        v11 = a1->f0x1c_32;
        v12 = v9;
        v9 = (void *)a1->f0x20_64;
    }
    if ((uint64_t)v12 != (uint64_t)v9 + (v11 << 3)) {
        return v8;
    }
    v16 = (void *)a1->f0x30_64;
    v17 = a1->f0x2c_32;
    if (__builtin_expect(!!(v17 == 0), 0)) {
        v18 = 0;
        v19 = v16;
    } else {
        v20 = (uint64_t)v17 << 3;
        v21 = v16 + v20;
        for (;;) {
            v22 = *(ptr_u *)v16;
            VCALL(v22, 1)(v22, &local_34);
            if (local_34 == 0x6bb7d1b6) break;
            if (v20 == 8) {
                v16 = v21;
                break;
            }
            v16 = v16 + 8;
            v20 = v20 - 8;
        }
        v18 = a1->f0x2c_32;
        v19 = v16;
        v16 = (void *)a1->f0x30_64;
    }
    if (__builtin_expect(!!((uint64_t)v19 == (uint64_t)v16 + (v18 << 3)), 0)) {
        v8 = 0;
    }
    return v8;
}
