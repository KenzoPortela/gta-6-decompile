#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1432ee4c0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"

void *sub_1432ee4c0(struct s_1432ee4c0_0 *a1, void *a2)
{
    uint32_t v1, v8;
    uint64_t v2, v3, v10;
    int64_t v4, v5, v6;
    int32_t v7, v11;
    struct s_1432ee4c0_32 *v9;

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return NULL;
    }
    if (v1 != 1) {
        v2 = *(uint64_u *)a2;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        v4 = (uint32_t)v3 & 0x7fffffff;
        v5 = (int32_t)a1->f0x40_32;
        v6 = v4 / v5;
        if ((int32_t)v6 != v6) __trap("de");
        v7 = v4 % v5;
        *(uint64_u *)a2 = v3;
        v8 = 0;
        v9 = (struct s_1432ee4c0_32 *)a1->f0x38_64;
        v10 = v1;
        for (;;) {
            v11 = v8 + v9->f0x8_32;
            if (v11 > v7) {
                return (void *)v9->f0x0_64;
            }
            if (v10 == 1) {
                return NULL;
            }
            v8 = v11;
            v9 = (void *)v9 + 16;
            v10 = v10 - 1;
        }
    }
    return *(ptr_u *)a1->f0x38_64;
}
