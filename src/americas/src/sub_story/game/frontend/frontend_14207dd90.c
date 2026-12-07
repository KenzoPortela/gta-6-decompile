#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14207dd90.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14207dd90(struct s_14207dd90_0 *a1, float a2, float a3, int32_t a4, uint32_t a5, uint64_t a6, uint8_t a7)
{
    uint128_t xmm11;
    uint8_t v1;
    struct s_14207dd90_32 *v2;
    int32_t v3, v8, v17, v18, v19, v30, v31, v36, v37;
    uint128_t v4, v5, v9, v10, v11, v22, v25, v26, v27, v33;
    uint64_t v6, v12, v13, v14, v20, v21, v23, v34;
    uint32_t v7;
    void *v15, *v16, *v24, *v32, *v35;
    float v28, v29;
    bool v38;

    v1 = a7;
    v2 = (struct s_14207dd90_32 *)a6;
    v3 = a5;
    v4 = *(uint128_t *)a1;
    v5 = v_shuffle32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), (uint128_t)*(uint32_u *)&g_149e44670, 0, 4, 2, 3);
    v6 = v2->f0x0_64;
    v7 = v3 * a4;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    v2->f0x0_64 = 0;
    v2->f0x8_32 = 0;
    if (v7 == 0) {
        return;
    }
    v8 = v7 << 2;
    v9 = (uint128_t)as_u32(a3);
    v10 = (uint128_t)as_u32(a2);
    v11 = v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v5, v5, 0, 0, 5, 4));
    v12 = ((int64_t)v8 << 4) + ((int64_t)v8 << 5);
    v13 = sub_144d9c140(16, v12);
    v14 = 0;
    do {
        v15 = (void *)(v13 + v14);
        if (v15 != NULL) {
            *(v256_u *)v15 = v256(0, 0, 0, 0);
            v16 = v15 + 44;
            *(uint8_t *)v16 = *(uint8_t *)v16 & 0xfc;
        }
        v14 = v14 + 48;
    } while (v12 != v14);
    v2->f0xa_16 = v8;
    v2->f0x0_64 = v13;
    v2->f0x8_16 = v8;
    if ((v7 & 0x3fff) == 0) {
        return;
    }
    v17 = 0;
    v18 = 0;
    v19 = 0;
    v20 = 42;
    v21 = 0;
    do {
        v22 = insert128(xmm11, as_u32(((float)v19 + 0.5f) * a2), 0, 32);
        v23 = v2->f0x0_64 + v20;
        v24 = (void *)(v23 - 42);
        *(uint128_t *)v24 = v_fadd32x4(v_fsub32x4(v4, v_shuffle32x4(v9, v9, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v22, insert128(xmm11, as_u32(((float)v18 + 0.5f) * a2), 0, 32), 0, 4, 2, 3), insert128(xmm11, as_u32(f32_fma(a2, (float)v17, a1->f0x8_f32)), 0, 32), 0, 1, 4, 3), v22, 0, 1, 2, 4));
        *(uint32_u *)(v23 - 34) = a1->f0x8_32;
        if (v1 != 0) {
            *(uint128_t *)(v23 - 26) = *(uint128_t *)v24;
        }
        v25 = *(uint128_t *)v24;
        v26 = v_fsub32x4(v25, v11);
        v27 = v_fadd32x4(v11, v25);
        v28 = as_f32((uint32_t)v_shuffle64x2(v26, v26, 1, 2));
        v29 = as_f32((uint32_t)v_shuffle64x2(v27, v27, 1, 2));
        v30 = f32_to_i32_trunc(f32_round_ceil(v28));
        v31 = f32_to_i32_trunc(f32_round_ceil(v29));
        v32 = (void *)(v23 - 2);
        *(uint16_u *)v32 = v30;
        v33 = v_ftosi_rtz32x4(v_fround_rup32x4(v_shuffle32x4(v26, v27, 0, 4, 1, 5)));
        v34 = v_truncsats32to16x4(v33);
        v35 = (void *)(v23 - 10);
        *(uint64_u *)v35 = v34;
        *(uint16_u *)v23 = v31;
        if (as_f32((uint32_t)v_sitof32x4(v33)) > as_f32((uint32_t)v26)) {
            *(uint16_u *)v35 = (uint32_t)v33 - 1;
        }
        if ((float)(int32_t)(int16_t)(uint16_t)(v34 >> 32) > as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 3, 3))) {
            *(uint16_u *)(v23 - 6) = (uint16_t)(v34 >> 32) - 1;
        }
        if ((float)(int32_t)(int16_t)v30 > v28) {
            *(uint16_u *)v32 = v30 - 1;
        }
        if (as_f32((uint32_t)v27) > (float)(int32_t)(int16_t)(uint16_t)(v34 >> 16)) {
            *(uint16_u *)(v23 - 8) = (uint16_t)(v34 >> 16) + 1;
        }
        if (as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3)) > (float)(int32_t)(int16_t)(uint16_t)(v34 >> 48)) {
            *(uint16_u *)(v23 - 4) = (uint16_t)(v34 >> 48) + 1;
        }
        if (v29 > (float)(int32_t)(int16_t)v31) {
            *(uint16_u *)v23 = v31 + 1;
        }
        v36 = v19 + 1;
        if (__builtin_expect(!!(v36 >= v3), 0)) {
            v37 = v18 + 1;
            v38 = v37 >= a4;
            v17 = v17 + (uint32_t)v38;
            v18 = v38 ? 0 : v37;
            v19 = 0;
        } else {
            v19 = v36;
        }
        v21 = v21 + 1;
        v20 = v20 + 48;
    } while (v21 < v2->f0x8_16);
    return;
}
