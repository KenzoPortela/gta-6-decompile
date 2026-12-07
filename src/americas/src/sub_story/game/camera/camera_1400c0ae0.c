#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1400c0ae0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_14005c4d0.h"
#include "americas/src/sub_story/game/camera/camera_1400c0890.h"
#include "americas/src/sub_story/game/task/ai_144f55270.h"

int8_t sub_1400c0ae0(struct s_1400c0ae0_0 *a1, uint8_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v5, *v6, *v8;
    struct s_1400c0ae0_32 *v3;
    uint128_t v4;
    uint64_t v7;
    uint32_t v9, v10;
    uint32_t v11;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = (void *)a1->f0x8_64;
    v2 = (void *)a8;
    v3 = (struct s_1400c0ae0_32 *)a6;
    sub_144f55aa0(v1, local_78, 1.0f);
    *(uint128_t *)v3 = *(uint128_t *)local_78;
    *(uint32_u *)local_78 = 0;
    ((void (*)(FD_ANYARGS))sub_144f55b90)(a1, v3, a3, a4, local_78,   &v4);
    v5 = (void *)a1->f0x8_64;
    *(float_u *)v2 = *(float_u *)v2 + *(float_u *)local_78;
    local_88 = *(uint128_t *)v3;
    sub_144f559b0(v5, &local_88);
    v6 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!((a2 & 2) != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1400c0890)(v6, *(uint32_u *)((uint64_t)v1 + 0x1df2f8), v3->f0x8_32,   &v7);
        if ((uint8_t)v7 == 0) {
            return 0;
        }
    }
    v8 = (void *)a5;
    *(uint32_u *)a7 = 0;
    local_98 = *(uint128_t *)v3;
    sub_1400c0c70(v6, v2, &local_98);
    v9 = f32_to_i32_trunc(as_f32((uint32_t)v4) * 255.0f);
    v10 = v9 < 254 ? v9 : 254;
    v11 = ((f32_to_i32_trunc(as_f32((uint32_t)a4) * 255.0f) & 0xff) << 16) + (uint64_t)(((f32_to_i32_trunc(as_f32((uint32_t)a3) * 255.0f) & 0xff) << 8) | (*(uint32_u *)v8 & 0xf0000000) | (v10 > 1 ? v10 : 1)) + 0x2000000;
    *(uint32_u *)v8 = v11;
    return 1;
}

void sub_1400c0c70(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v12, v13, v14, v15, v16;
    float v7, v11, v17;

    v1 = *(uint128_t *)a3;
    v2 = v_fsub32x4(v1, *(uint128_u *)((uint64_t)a1 + 0x1dc780));
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v5) > 1e-6f)) {
        v6 = *(uint128_t *)((uint64_t)a1 + 0x1dc7d0);
        v7 = 0.0f;
    } else {
        v6 = *(uint128_t *)((uint64_t)a1 + 0x1dc7d0);
        v8 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v5) & v_fmul32x4(rsqrtps(v5), v2), v6), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v10) > -1.0f)) {
            v11 = 1.0000001f;
        } else if (!(1.0f > as_f32((uint32_t)v10))) {
            v11 = 0.0f;
        } else {
            v12 = acosf(v10);
            v11 = as_f32((uint32_t)v12) * 0.3183099f;
        }
        v7 = v11 * *(float_u *)((uint64_t)a1 + 0x1df0fc);
    }
    v13 = v_shuffle32x4(v_fmul32x4(v6, v1), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)((uint64_t)a1 + 0x1dc7e0)), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) + *(float_u *)((uint64_t)a1 + 0x1df114);
    *(float_u *)a2 = f32_fma(f32_max_x86(f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17), as_f32(as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) + *(float_u *)((uint64_t)a1 + 0x1df0f0)) ^ 0x80000000)), *(float_u *)((uint64_t)a1 + 0x1df0f8), v7 + *(float_u *)a2);
    return;
}
