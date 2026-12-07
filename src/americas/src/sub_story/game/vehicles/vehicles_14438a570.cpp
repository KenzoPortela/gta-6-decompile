#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14438a570.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/peds/peds_1450b0d70.h"

uint64_t class_1465ea8b0::vf3(void *a2)
{
    void *v1;
    uint128_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)a2 + 8) + 24);
    v2 = (uint32_t)sub_14438a5d0(((struct class_146699e40 *)(VCALL(v1, 8)(v1))));
    *(uint128_t *)(((char *)((void *)this)) + 48) = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v3 = this->vt->vf22(this);
    if ((uint8_t)v3 != 0) {
        sub_1450b1cc0(((struct class_1465e9810 *)(this)), a2);
        v3 = (uint32_t)v3;
    }
    return v3;
}

float sub_14438a5d0(struct s_14438a5d0_0 *a1)
{
    int32_t v1, v2, v4;
    uint32_t v3;
    uint64_t v5, v6, v9, v16;
    bool v7, v8;
    uint128_t v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    uint8_t local_50[8];

    sub_14006e840(a1, ((struct s_14002cac0_1 *)(local_50)), 0x34c53e77);
    if (*(uint8_t *)local_50 == 0) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)&local_50[4];
    }
    sub_14006e840(a1, ((struct s_14002cac0_1 *)(local_50)), 0xbad1f873);
    if (*(uint8_t *)local_50 == 0) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)&local_50[4];
    }
    if (((v2 == -1) | (v1 == -1)) != 0) {
        v3 = 0xbf800000;
    } else {
        v4 = a1->f0x1d0_32;
        v5 = (uint64_t)a1 + 416;
        v6 = a1->f0x18_64 + 48;
        v7 = v4 > v1;
        v8 = v4 > v2;
        v9 = *(uint64_u *)(v7 ? v6 : v5) + ((int64_t)(v1 - (v7 ? 0 : v4)) << 6);
        v10 = *(uint128_t *)(v9 + 16);
        v11 = *(uint128_t *)v9;
        v12 = *(uint128_t *)(v9 + 32);
        v13 = v_shuffle32x4(v11, v12, 0, 4, 1, 5);
        v14 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
        v15 = *(uint32_u *)(v9 + 48);
        v16 = *(uint64_u *)(v8 ? v6 : v5) + ((int64_t)(v2 - (v8 ? 0 : v4)) << 6);
        v17 = *(uint128_t *)(v16 + 32);
        v18 = *(uint32_u *)(v9 + 52);
        v19 = *(uint32_u *)(v9 + 56);
        v20 = *(uint128_t *)v16;
        v21 = *(uint128_t *)(v16 + 16);
        v22 = v_shuffle32x4(v20, v17, 0, 4, 1, 5);
        v23 = *(uint32_u *)(v16 + 48);
        v24 = v_shuffle32x4(v21, 0, 0, 4, 1, 5);
        v25 = *(uint32_u *)(v16 + 52);
        v26 = *(uint32_u *)(v16 + 56);
        v27 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v20, v17, 2, 6, 3, 7), v_shuffle32x4(v21, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v22, v24, 2, 6, 3, 7), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v22, v24, 0, 4, 1, 5), v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v13, v14, 2, 6, 3, 7), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v13, v14, 0, 4, 1, 5), v_shuffle32x4(v15, v15, 0, 0, 0, 0))))))));
        v28 = v_shuffle64x2(v27, v27, 1, 2);
        v3 = as_u32(as_f32((uint32_t)v28) * (*(float_u *)(a1->f0x8_64 + 28) + 1.0f));
    }
    return as_f32(v3);
}
