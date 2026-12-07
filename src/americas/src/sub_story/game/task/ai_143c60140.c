#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c60140.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"

uint64_t sub_143c60140(struct s_143c60140_0 *a1, uint32_t a2, uint128_t a3, void *a4, uint64_t a5)
{
    void *v1, *v4, *v17;
    struct s_143c60140_32 *v2;
    uint32_t v3, v6, v8, v9, v12, v16, v20;
    int32_t v5, v7, v11, v13, v19, v21;
    uint64_t v10, v14;
    uint128_t v15;
    float v18;

    v1 = (void *)a5;
    v2 = (struct s_143c60140_32 *)a1->f0x0_64;
    v3 = v2->f0x4_32;
    v4 = (void *)v2 + 8;
    v5 = v3 - 1;
    v6 = ((uint64_t)((int64_t)v5 * -2004318071) >> 32) + v3 - 1;
    v7 = v5 - (((int32_t)v6 >> 5) + (v6 >> 31)) * 60;
    if (v7 < 0) {
        v8 = v7 + 60;
    } else {
        v8 = v7;
    }
    v9 = *(uint32_u *)(v4 + (uint64_t)v8 * 24 + 20);
    *(uint32_u *)a4 = a2;
    *(uint32_u *)v1 = a3;
    v10 = sub_1404d8f90(a1, 0);
    v11 = a2 - 1;
    v12 = ((uint64_t)((int64_t)v11 * -2004318071) >> 32) + a2 - 1;
    v13 = v11 - (((int32_t)v12 >> 5) + (v12 >> 31)) * 60;
    if (v13 < 0) {
        v14 = (uint32_t)(v13 + 60);
    } else {
        v14 = (uint32_t)v13;
    }
    if ((uint32_t)v14 == (uint32_t)v10) {
        v15 = a3;
        v16 = v_fcmp_olt32x4((uint128_t)*(uint32_u *)&g_1492d8494, insert128(v15, as_u32(as_f32((uint32_t)v15) - as_f32((uint32_t)a3)), 0, 32)) & v_fcmp_olt32x4((uint128_t)*(uint32_u *)&g_1492d84d4, v15);
        return ((uint64_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 & 1);
    }
    v15 = a3;
    for (;;) {
        v17 = v4 + (uint64_t)(uint32_t)v14 * 24;
        v18 = *(float_u *)(v17 + 8);
        if (!(v18 > as_f32((uint32_t)v15))) {
            if (as_f32((uint32_t)v15) - *(float_u *)&g_1492d8490 > v18) break;
        } else {
            *(float_u *)v1 = v18;
            *(uint32_u *)a4 = v14;
            v15 = (uint128_t)as_u32(v18);
        }
        if (v9 - *(uint32_u *)(v17 + 20) > *(uint32_u *)&g_1492d84dc) break;
        v19 = (uint32_t)v14 - 1;
        v20 = ((uint64_t)((int64_t)v19 * -2004318071) >> 32) + v14 - 1;
        v21 = v19 - (((int32_t)v20 >> 5) + (v20 >> 31)) * 60;
        if (v21 < 0) {
            v14 = 59;
        } else {
            v14 = (uint32_t)v21;
        }
        if ((uint32_t)v14 == (uint32_t)v10) break;
    }
    v16 = v_fcmp_olt32x4((uint128_t)*(uint32_u *)&g_1492d8494, insert128(v15, as_u32(as_f32((uint32_t)v15) - as_f32((uint32_t)a3)), 0, 32)) & v_fcmp_olt32x4((uint128_t)*(uint32_u *)&g_1492d84d4, v15);
    return ((uint64_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 & 1);
}
