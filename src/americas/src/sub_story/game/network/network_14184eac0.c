#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14184eac0.h"

int32_t sub_14184eac0(struct s_14184eac0_0 *a1, uint32_t a2)
{
    struct s_14184eac0_32 *v1;
    void *v2;
    uint32_t v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14;
    uint64_t v7;

    v1 = (struct s_14184eac0_32 *)a1->f0x28_64;
    v2 = (void *)v1->f0x38_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (void *)((fn_t)a1->f0x30_64)(a1->f0x40_64, (uint32_t)1 << (v1->f0x28_8 & 0x1f), 1);
        v1->f0x38_64 = (uint64_t)v2;
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            return 1;
        }
    }
    v3 = v1->f0x2c_32;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = (uint32_t)1 << (v1->f0x28_8 & 0x1f);
        v1->f0x2c_32 = v4;
        v1->f0x30_64 = 0;
        v5 = v4;
    } else {
        v5 = v3;
    }
    v6 = a2 - a1->f0x18_32;
    if (__builtin_expect(!!(v6 >= v5), 0)) {
        v7 = v5;
        memcpy(v2, a1->f0x10_64 - v7, v7);
        v1->f0x34_32 = 0;
    } else {
        v8 = v1->f0x34_32;
        v9 = v5 - v8;
        v10 = v9 < v6 ? v9 : v6;
        memcpy(v2 + v8, a1->f0x10_64 - v6, v10);
        if (__builtin_expect(!!(v6 <= v9), 1)) {
            v11 = v1->f0x2c_32;
            v12 = v1->f0x30_32;
            v13 = v1->f0x34_32 + v10;
            v1->f0x34_32 = v13 == v11 ? 0 : v13;
            if (v12 >= v11) {
                return 0;
            }
            v1->f0x30_32 = v12 + v10;
            return 0;
        }
        v14 = v6 - v10;
        memcpy(v1->f0x38_64, a1->f0x10_64 - v14, v14);
        v1->f0x34_32 = v14;
    }
    v1->f0x30_32 = v1->f0x2c_32;
    return 0;
}
