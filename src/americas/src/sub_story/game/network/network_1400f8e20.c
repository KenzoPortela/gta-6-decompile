#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/network/network_1400f8c10.h"
#include "americas/src/sub_story/game/animation/animation_141fd5d80.h"
#include "americas/src/sub_story/game/task/ai_145246850.h"

int8_t sub_1400f8e20(void *a1, struct s_1400f8e20_1 *a2, void *a3)
{
    uint8_t v1, v14, v18;
    void *v2, *v5, *v9, *v15, *v17, *v21;
    int32_t v3;
    uint32_t v4, v12, v19, v20;
    uint64_t v6, v7, v13, v16;
    struct s_1400f8e20_32 *v8, *v10;
    struct s_1400f8e20_33 *v11;
    uint8_t local_168[48];
    uint64_t local_138;
    uint32_t local_12c;
    uint128_t local_128;
    uint8_t local_118[216];

    if (a2->f0x0_32 != 0 || a2->f0x4_32 != 0 || a2->f0x10_64 != 0) {
        v1 = 0;
    } else {
        v1 = a2->f0x8_32 == 0;
    }
    if (v1 != 0 && a2->f0x18_32 == 0 && a2->f0x1c_32 == 0 && a2->f0x20_64 == 0 && a2->f0x28_32 == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a2 + 48))) & 7) == 0 && a2->f0x40_8 == 0) {
            return 0;
        }
    }
    v2 = *(ptr_u *)&g_1492def88;
    local_138 = 0;
    local_12c = 0;
    *(uint128_t *)local_118 = *(uint128_t *)a1;
    sub_141fd5d80(v2 + 80, local_118, &local_138, &local_12c);
    v3 = local_12c;
    if (v3 == 0) {
        return 0;
    }
    v4 = a2->f0x2c_32;
    *(uint64_u *)&local_118[208] = 0;
    *(v256_u *)&local_118[176] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_168[36] = v4;
    if (v3 < 1) {
        return 0;
    }
    v5 = (void *)local_138;
    v6 = (uint64_t)(uint32_t)v3 << 4;
    *(ptr_u *)&local_168[40] = a3;
    v7 = 0;
    v8 = NULL;
    do {
        v9 = v5 + v7;
        v10 = *(ptr_u *)(v9 + 8);
        if (v10->f0x10_64 == 0) goto continue_b24;
        v11 = *(ptr_u *)&g_14a02e2d0;
        v12 = ((uint64_t)v10 - v11->f0x0_64) / v11->f0x8_32;
        if ((int32_t)v12 < 0 || v11->f0xc_32 <= v12) goto continue_b24;
        v13 = (uint64_t)local_168 + (v12 & 0x7fffffff) + 96;
        v14 = *(uint8_t *)v13;
        if (v14 == 0) {
            *(uint8_t *)v13 = 1;
            if ((uint8_t)sub_145246850(v10, a2) == 0) {
                *(uint8_t *)v13 = 3;
                goto continue_b24;
            }
        } else if ((v14 & 2) != 0) goto continue_b24;
        v15 = *(ptr_u *)v9;
        local_128 = *(uint128_t *)a1;
        v16 = VCALL(v15, 22)(v15, &local_128);
        if ((uint8_t)v16 == 0) goto continue_b24;
        v17 = *(ptr_u *)&local_168[40];
        v18 = 1;
        if (v17 == NULL) {
            return v18;
        }
        v19 = *(uint32_u *)&local_168[36];
        *(ptr_u *)v17 = v10;
        if (v19 == 0 || (v20 = v10->f0x9c_32, !((*(uint32_u *)((void *)a2 + ((uint64_t)(v20 >> 5) << 2) + 44) >> (v20 & 0x1f)) & 1))) {
            return v18;
        }
        v8 = v8 == NULL ? v10 : v8;
    continue_b24:
        v7 = v7 + 16;
    } while (v6 != v7);
    if (v8 == NULL) {
        return 0;
    }
    v21 = *(ptr_u *)&local_168[40];
    *(ptr_u *)v21 = v8;
    return 1;
}
