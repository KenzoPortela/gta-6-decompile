#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443ba490.h"

int8_t sub_1443ba490(void *a1, struct s_1443ba490_1 *a2, uint64_t a3, uint128_t a4)
{
    int32_t v1;
    uint128_t v2, v10, v12, v14, v15, v16, v17, v18, v19, v20, v24, v25;
    uint32_t v3, v8;
    uint64_t v4, v5, v6;
    void *v7, *v9, *v11, *v21;
    float v13, v22, v23;
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a2->f0x620_32;
    if (v1 < 2) {
        return 0;
    }
    v2 = *(uint128_t *)(a1 + 288);
    v3 = a2->f0x420_32;
    v4 = (uint32_t)(v1 - 1);
    local_120 = (uint64_t)a1;
    v5 = 0;
    v6 = 4;
    do {
        v7 = (void *)a2 + (v5 << 3);
        v8 = *(uint32_u *)(v7 + 1064);
        if (((v8 & 0x100) | ((v3 & 0x110) ^ 0x10)) != 0) goto continue_b5;
        v9 = (void *)a2 + (v6 << 3);
        v10 = *(uint128_t *)v9;
        v11 = v7 + 1060;
        v12 = v_fsub32x4(*(uint128_t *)(v9 + 16), v10);
        v13 = (float)(int32_t)(uint32_t)*(uint8_t *)v11 * 0.024639944f;
        v14 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v13 <= 3.1415927f), 0, 32), insert128(a4, as_u32(v13), 0, 32), insert128(0xc0c90fdb, as_u32(-6.2831855f + v13), 0, 32));
        v15 = as_u128(cosf(v14)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v16 = sinf(v14);
        v17 = v_shuffle32x4(v_shuffle32x4(v16, v15, 0, 4, 1, 5), v16, 0, 1, -1, 4);
        v18 = v_shuffle32x4(v_fmul32x4(v12, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) break;
        v20 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_108 = v10;
        local_f8 = v2;
        local_118 = v20;
        if ((uint8_t)sub_1443ba710(&local_f8, &local_108, &local_118) != 0) {
            v21 = (void *)local_120;
            *(uint128_t *)(v21 + 208) = v10;
            *(uint128_t *)(v21 + 224) = v20;
            v22 = (float)(int32_t)(uint32_t)*(uint8_t *)v11 * 0.024639944f;
            v23 = as_f32((uint32_t)v_select32x4(insert128(__clobbered_xmm3, (uint32_t)-(int32_t)(v22 <= 3.1415927f), 0, 32), insert128(__clobbered_xmm3, as_u32(v22), 0, 32), insert128(__clobbered_xmm3, as_u32(v22 + -6.2831855f), 0, 32))) + -1.5707964f;
            v24 = as_u128(cosf(v23)) ^ u128(0x8000000080000000, 0x8000000080000000);
            v25 = sinf(v23);
            *(uint128_t *)(v21 + 240) = v_shuffle32x4(v_shuffle32x4(v25, v24, 0, 4, 1, 5), v25, 0, 1, -1, 4);
            return 1;
        }
        a4 = __clobbered_xmm3;
    continue_b5:
        v5 = v5 + 1;
        v3 = v8;
        v6 = v6 + 2;
    } while (v4 != v5);
    return 0;
}

int8_t sub_1443ba710(void *a1, void *a2, void *a3)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6, v7;

    v1 = *(float_u *)&g_149c3a92c;
    v2 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v5) > v1 * v1)) {
        v6 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v5) & v_fmul32x4(rsqrtps(v5), v2), *(uint128_u *)a3), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 0.0f);
    }
    return 0;
}
