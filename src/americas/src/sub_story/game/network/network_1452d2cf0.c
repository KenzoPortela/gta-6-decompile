#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d2cf0.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"

uint64_t sub_1452d2cf0(struct s_1452d2cf0_0 *a1, void *a2, void *a3)
{
    struct s_1452d2cf0_32 *v1;
    uint32_t v2, v4, v5, v10, v12, v16, v21;
    int32_t v3, v6, v7, v20, v22, v23;
    void *v8, *v14, *v18;
    float v9, v19;
    uint64_t v11, v13, v15;
    uint128_t v17;

    v1 = (struct s_1452d2cf0_32 *)a1->f0x0_64;
    v2 = v1->f0x4_32;
    v3 = v2 - 1;
    v4 = ((uint64_t)((int64_t)v3 * -2004318071) >> 32) + v2 - 1;
    v5 = ((int32_t)v4 >> 5) + (v4 >> 31);
    v6 = v3 - v5 * 60;
    v7 = v6 > -1 ? (uint32_t)v6 : (uint32_t)(v2 + (uint64_t)(v5 * 0xffffffc4) + 59);
    v8 = (void *)v1 + (uint64_t)(uint32_t)v7 * 24;
    v9 = *(float_u *)(v8 + 16);
    v10 = *(uint32_u *)(v8 + 28);
    *(uint32_u *)a2 = v7;
    *(float_u *)a3 = v9;
    v11 = sub_1404d8f90(a1, 1);
    v12 = v7 > 0 ? v7 - 1 : 59;
    if (__builtin_expect(!!(v12 == (uint32_t)v11), 1)) {
        v13 = 0;
        return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & 1);
    }
    v14 = (void *)v1 + 8;
    v15 = v12;
    v16 = *(uint32_u *)&g_1492d8478;
    v17 = (uint128_t)as_u32(v9);
    do {
        v18 = v14 + (int64_t)(int32_t)v15 * 24;
        if (v10 - *(uint32_u *)(v18 + 20) > v16) break;
        v19 = *(float_u *)(v18 + 8);
        if (__builtin_expect(!!(v19 > as_f32((uint32_t)v17)), 0)) {
            *(float_u *)a3 = v19;
            *(uint32_u *)a2 = v15;
            v16 = *(uint32_u *)&g_1492d8478;
            v17 = (uint128_t)as_u32(v19);
        } else if (as_f32((uint32_t)v17) - *(float_u *)&g_1492d8490 > v19) {
            v13 = (uint32_t)(v_fcmp_olt32x4((uint128_t)*(uint32_u *)&g_1492d8494, insert128(v17, as_u32(as_f32((uint32_t)v17) - v9), 0, 32)) & v_fcmp_olt32x4((uint128_t)*(uint32_u *)&g_1492d84c8, v17));
            return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & 1);
        }
        v20 = (uint32_t)v15 - 1;
        v21 = ((uint64_t)((int64_t)v20 * -2004318071) >> 32) + v15 - 1;
        v22 = v20 - (((int32_t)v21 >> 5) + (v21 >> 31)) * 60;
        v23 = v22 > -1 ? v22 : v22 + 60;
        v15 = (uint32_t)v23;
    } while ((uint32_t)v23 != (uint32_t)v11);
    v13 = 0;
    return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & 1);
}
