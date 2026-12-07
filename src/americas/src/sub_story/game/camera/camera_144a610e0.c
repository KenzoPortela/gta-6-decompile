#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a610e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451c14b0.h"
#include "americas/src/sub_story/game/camera/camera_1451c1630.h"

uint64_t sub_144a610e0(void *a1, uint128_t a2)
{
    void *v1, *v2, *v4;
    uint128_t v3, v6, v13, v14, v16, v18;
    struct s_144a610e0_32 *v5;
    float v7, v8, v9, v10, v11, v12, v15, v17, v19, v20;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[112];
    uint128_t local_58;

    sub_1451c1630(*(uint64_u *)a1, &local_58, a2);
    *(uint128_t *)local_c8 = local_58;
    *(uint8_t *)&local_c8[32] = 0;
    *(uint128_t *)&local_c8[16] = 0;
    *(uint8_t *)&local_c8[34] = 0;
    *(uint32_u *)&local_c8[44] = 0;
    *(uint16_u *)&local_c8[48] = 0;
    *(uint64_u *)&local_c8[52] = 0xffffffffffffffff;
    *(uint64_u *)&local_c8[60] = 0;
    *(v256_u *)&local_c8[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_c8[36] = *(uint32_u *)*(uint64_u *)(a1 + 8) - 2;
    *(uint32_u *)&local_c8[40] = *(uint32_u *)*(uint64_u *)(a1 + 16) + 1;
    *(uint8_t *)&local_c8[33] = 1;
    v1 = a1 + 24;
    sub_1451bb950(*(uint64_u *)v1, local_c8);
    v2 = a1 + 32;
    v3 = (uint128_t)*(uint32_u *)*(uint64_u *)(a1 + 40) ^ u128(0x8000000080000000, 0x8000000080000000);
    if (*(uint8_t *)*(uint64_u *)v2 != 1) {
        sub_1451c14b0(*(uint64_u *)v1, insert128(__clobbered_xmm3, as_u32((float)*(int32_u *)&local_c8[52] + *(float_u *)&local_c8[64]), 0, 32), v3);
        v4 = v1;
    } else {
        sub_1451c14b0(*(uint64_u *)a1, a2, v3);
        v4 = a1;
    }
    v5 = *(ptr_u *)v4;
    v6 = VCALL(v5, 21)(v5);
    v7 = *(float_u *)*(uint64_u *)(a1 + 48);
    v8 = v7 + -3.0f;
    if (v8 >= 1e-6f) {
        v9 = (as_f32((uint32_t)v6) + -3.0f) / v8;
        v10 = as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32), u128(0x40a0000040a00000, 0x40a0000040a00000), insert128(0x40a00000, as_u32(f32_fma(-f32_min_x86(1.0f, v9), 5.0f, 5.0f)), 0, 32)));
    } else {
        v10 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v7 <= as_f32((uint32_t)v6)) & 0x40a00000));
    }
    v11 = v10 * *(float_u *)*(uint64_u *)(a1 + 56);
    if (*(uint8_t *)*(uint64_u *)v2 != 1) {
        v12 = v11;
    } else {
        sub_1451b0180(*(uint64_u *)v1, &local_d8, (float)*(int32_u *)&local_c8[52] + *(float_u *)&local_c8[64]);
        sub_1451b0180(*(uint64_u *)a1, &local_e8, a2);
        v13 = v_shuffle32x4(v_fmul32x4(local_e8, local_d8), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v12 = v11 * f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15);
    }
    v16 = v_fsub32x4(*(uint128_t *)local_c8, *(uint128_u *)&local_c8[80]);
    v17 = v12 + *(float_u *)*(uint64_u *)(a1 + 64);
    v18 = v_fmul32x4(v16, v16);
    v19 = v17 * v17;
    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    return *(uint32_u *)*(uint64_u *)(a1 + 72) == 0 ? (uint32_t)(v19 > v20) : (uint32_t)(v20 >= v19);
}
