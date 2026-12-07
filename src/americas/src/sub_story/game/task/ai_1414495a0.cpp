#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1414495a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c2540.h"
#include "americas/src/sub_story/game/renderer/renderer_140623b20.h"
#include "americas/src/sub_story/game/renderer/renderer_140623b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140623b60.h"
#include "americas/src/sub_story/game/frontend/frontend_140623b80.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/network/network_14534a100.h"

uint64_t class_146635500::vf48(uint128_t a2)
{
    uint64_t v1, v7, v8, v37;
    uint8_t v2, v4, v33;
    bool v3, v20, v27, v28;
    uint128_t v5, v9, v12, v16, v17, v21, v24, v26, v30, v31, v32, v35, v36;
    struct s_1414495a0_32 *v6, *v22;
    uint32_t v10, v13;
    struct s_1414495a0_33 *v11;
    double v14, v23, v25, v29;
    float v15, v18, v19, v34;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];

    v1 = ~(uint64_t)a2 & 0x7ff0000000000000;
    v2 = v1 == 0;
    v3 = (uint64_t)a2 << 12 != 0;
    if (as_f64(0xfff0000000000000) >= as_f64((uint64_t)a2)) {
        return (v1 & 0xffffffffffffff00) | v2;
    }
    v4 = v2 & v3;
    if (v4 != 0) {
        return (v1 & 0xffffffffffffff00) | v4;
    }
    v5 = ~insert128(0x7ff0000000000000, (uint64_t)-(int32_t)(as_f64(0x7ff0000000000000) <= as_f64((uint64_t)a2)), 0, 64) & a2;
    this->vt->vf54(this, 0);
    v6 = (struct s_1414495a0_32 *)this->f0x50_64;
    v7 = v6->f0x30_64;
    v8 = v6->f0x20_64;
    v9 = v_shuffle32x4((uint128_t)v8, (uint128_t)v6->f0x28_32, 0, 1, 4, 3);
    *(uint64_u *)&local_e8[16] = v7;
    v10 = v6->f0x38_32;
    *(uint32_u *)&local_e8[24] = v10;
    v11 = (struct s_1414495a0_33 *)this->vt->vf3(this);
    v12 = v_shuffle32x4(v9, (uint128_t)v11->f0xc_32, 0, 1, 2, 4);
    *(uint128_t *)local_e8 = v12;
    v13 = v11->f0x1c_32;
    *(uint128_t *)local_a8 = v12;
    *(uint64_u *)&local_a8[16] = v7;
    *(uint32_u *)&local_a8[24] = v10;
    *(uint32_u *)&local_e8[28] = v13;
    *(uint32_u *)&local_a8[28] = v13;
    v14 = -as_f64((uint64_t)sub_140623b20((uint32_t)v8, (uint32_t)v7));
    v15 = (float)f64_fma(*(double_u *)(this->f0x50_64 + 24), 0.017453292519943295, v14);
    v16 = cosf(v15);
    v17 = sinf(v15);
    *(uint32_u *)local_c8 = v16;
    *(uint32_u *)&local_c8[4] = (uint32_t)v17 ^ 0x80000000;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint32_u *)&local_c8[16] = v17;
    *(uint32_u *)&local_c8[20] = v16;
    *(uint64_u *)&local_c8[24] = 0;
    sub_14503e1d0(local_a8, ((struct s_140184d90_1 *)(local_c8)));
    this->vt->vf63(this, local_c8, local_a8);
    v18 = *(float_u *)&local_c8[12] - *(float_u *)&local_c8[4];
    v19 = (float)as_f64((uint64_t)sub_14534a100(v5)) / v18;
    v20 = 1e-6f < as_f32(as_u32(v18) & 0x7fffffff);
    v21 = sub_140623b60(v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 1, 1, 3, 3), v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 1, 1, 3, 3));
    v22 = (struct s_1414495a0_32 *)this->f0x50_64;
    v23 = 100.0 * as_f64((uint64_t)v21);
    v24 = insert128(0x4059000000000000, as_u64(v23), 0, 64);
    v25 = v23 * (double)as_f32((uint32_t)-(int32_t)v20 & as_u32(v19));
    v26 = insert128(0x4059000000000000, as_u64(v25), 0, 64);
    v27 = f64_unordered(as_f64((uint64_t)v21), 0.0);
    v22->f0x10_f64 = v25;
    v28 = f64_lessgreater(as_f64((uint64_t)v21), 0.0);
    if (!v28 && !v27) {
        v26 = 0;
    }
    if (!v28 && !v27) {
        v24 = 0x4059000000000000;
    }
    v29 = f64_fma(0.017453292519943295, v22->f0x18_f64, v14);
    v30 = v_shuffle64x2((uint128_t)v22->f0x8_64, v26, 0, 2);
    v31 = v_fdiv64x2(v30, v_shuffle64x2(insert128(0x4059000000000000, as_u64(100.0 * as_f64((uint64_t)sub_140623b40((uint32_t)v8, *(uint32_u *)&local_e8[16]))), 0, 64), v24, 0, 2));
    v32 = v_shuffle64x2(v31, v31, 1, 2);
    v33 = movemask64x2(v_fcmp_ole64x2(0, v31));
    if ((v33 & 2) == 0) {
        v32 = v32 ^ u128(0x8000000000000000, 0x8000000000000000);
    }
    v34 = (float)v29;
    v35 = insert128(v32, as_u32((float)as_f64((uint64_t)v32)), 0, 32);
    if ((v33 & 1) == 0) {
        v31 = v31 ^ u128(0x8000000000000000, 0x8000000000000000);
    }
    sub_140624060(((struct s_140014c50_0 *)(local_e8)), insert128(v31, as_u32((float)as_f64((uint64_t)v31)), 0, 32), v35, v34);
    v36 = *(uint128_u *)&v22->f0x8_64;
    *(uint128_u *)&v22->f0x8_64 = v_fmax_x86_64x2(v36, v36 ^ u128(0x8000000000000000, 0x8000000000000000));
    v37 = sub_140623b80(((struct s_1405951c0_1 *)(local_e8)));
    if ((uint8_t)v37 != 0) {
        v37 = this->vt->vf4(this, local_e8);
    }
    return v37;
}
