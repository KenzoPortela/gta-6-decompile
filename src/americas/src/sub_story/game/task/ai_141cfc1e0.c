#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141cfc1e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d87b0.h"
#include "americas/src/sub_story/game/system/system_14074e060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078c500.h"

int8_t sub_141cfc1e0(struct s_141cfc1e0_0 *a1, uint32_t a2, int32_t a3)
{
    struct s_141cfc1e0_32 *v1;
    struct s_141cfc1e0_33 *v2;
    uint32_t v3, v12, v13;
    void *v4, *v5, *v10, *v11, *v16, *v18, *v19, *v21;
    uint64_t v6, v7, v8, v9, v15, v17;
    uint8_t v14;
    int32_t v20, v22;

    v1 = (struct s_141cfc1e0_32 *)sub_14078c500(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    if (a3 < 0) {
        return 0;
    }
    v2 = (struct s_141cfc1e0_33 *)v1->f0x0_64;
    if ((int32_t)v2->f0x44_32 <= a3) {
        return 0;
    }
    v3 = a1->f0x40c_32;
    v4 = (void *)a1 + 1040;
    if (v3 == 0) {
        v5 = v4;
    } else {
        v6 = (uint64_t)(uint32_t)a3 * 40 + v2->f0x48_64;
        v5 = v4;
        v7 = (uint64_t)v3 << 3;
        while (*(uint64_u *)v5 != v6) {
            if (v7 == 8) {
                return 0;
            }
            v5 = v5 + 8;
            v7 = v7 - 8;
        }
    }
    v8 = (uint64_t)a1 + ((uint64_t)v3 << 3) + 1040;
    if ((uint64_t)v5 == v8) {
        return 0;
    }
    v9 = (uint64_t)v5 - (uint64_t)v4;
    v10 = v4 + (v9 & 0x7fffffff8);
    v11 = v10 + 8;
    memmove(v10, v11, v8 - (uint64_t)v11);
    a1->f0x40c_32 = a1->f0x40c_32 - 1;
    v12 = v1->f0x10_32;
    v1->f0x10_32 = v12 - 1;
    v1->f0x18_32 = 0;
    if (v12 != 1) {
        if (v1->f0x14_32 == (uint32_t)(v9 >> 3)) {
            v1->f0x14_32 = 0xffffffff;
        }
    } else {
        v1->f0xc_32 = 0xffffffff;
        v1->f0x14_32 = 0xffffffff;
    }
    v13 = a1->f0x4_32;
    v14 = 1;
    if (v13 == 0) {
        return v14;
    }
    v15 = (uint64_t)v13 << 5;
    v16 = (void *)a1 + 8;
    v17 = 0;
    do {
        if ((uint64_t)v16 + v17 == (uint64_t)v1) goto continue_141cfc2e5;
        v18 = (void *)a1 + v17;
        v19 = v18 + 20;
        v20 = *(uint32_u *)v19;
        if (v20 >= (int32_t)(uint32_t)(v9 >> 3)) {
            *(uint32_u *)v19 = v20 - 1;
        }
        v21 = v18 + 28;
        v22 = *(uint32_u *)v21;
        if (v22 >= (int32_t)(uint32_t)(v9 >> 3)) {
            *(uint32_u *)v21 = v22 - 1;
        }
    continue_141cfc2e5:
        v17 = v17 + 32;
    } while (v15 != v17);
    return v14;
}
