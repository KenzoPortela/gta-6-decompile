#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143839a70.h"
#include "americas/src/sub_story/game/frontend/frontend_1404731b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/network/network_1455c1be0.h"

void sub_143839a70(struct s_143839a70_0 *a1, struct s_143839a70_1 *a2, float a3, float a4)
{
    struct s_143839a70_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v10, v11, v12, v13, v15, v16, v18, v19, v21, v22, v23, v24, v25,
        v26, v27, v28, v29;
    uint8_t v8, v9;
    uint32_t v14, v17, v20;
    uint32_t local_bc;

    v1 = (struct s_143839a70_32 *)a1->f0x0_64;
    v2 = *(uint128_u *)((void *)v1 + 88);
    if (!(a3 > 0.0f)) {
        if (0.0f > a3) {
            v3 = (uint128_t)as_u32(a3);
            v2 = v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmuladd32x4(v_fsub32x4(v2, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v3, v3, 0, 0, 0, 0), v2));
        }
    } else {
        v4 = (uint128_t)as_u32(a3);
        v2 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0)), v2, v2));
    }
    v5 = *(uint128_u *)((void *)v1 + 64);
    v6 = v1->f0x50_64;
    v7 = v1->f0x68_64;
    v8 = a2->f0x58_8;
    v9 = a2->f0x59_8;
    local_bc = as_u32(a4);
    if (v8 != 1) {
        if (v9 == 0) {
            v2 = v_fmax_x86_32x4(v5, v2);
            v7 = v_fmax_x86_32x4(v6, v7);
        }
    } else if (v9 == 0) {
        v2 = v5;
        v7 = v6;
    } else {
        v2 = v_fmin_x86_32x4(v5, v2);
        v7 = v_fmin_x86_32x4(v6, v7);
    }
    v10 = sub_1455c1be0(a2->f0x4_32, a2->f0x24_32, 0.01f, 1.0f, (uint32_t)v2);
    a1->f0x20_32 = v10;
    v11 = sub_1455c1be0(a2->f0x8_32, a2->f0x28_32, 0.01f, 1.0f, (uint32_t)v2);
    a1->f0x24_32 = v11;
    a1->f0x28_32 = (uint32_t)sub_1455c1be0(a2->f0xc_32, a2->f0x2c_32, 0.01f, 3.4028235e38f, (uint32_t)v2);
    a1->f0x2c_32 = (uint32_t)sub_1455c1be0(a2->f0x10_32, a2->f0x30_32, 0.01f, 3.4028235e38f, (uint32_t)v2);
    v12 = sub_1455c1be0(a2->f0x14_32, a2->f0x34_32, 0.0, 3.4028235e38f, (uint32_t)(v2 >> 32));
    a1->f0x30_32 = v12;
    v13 = sub_1455c1be0(a2->f0x18_32, a2->f0x38_32, 0.0, 3.4028235e38f, (uint32_t)(v2 >> 64));
    a1->f0x34_32 = v13;
    v14 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
    v15 = sub_1455c1be0(a2->f0x1c_32, a2->f0x3c_32, 0.0, 3.4028235e38f, v14);
    a1->f0x38_32 = v15;
    v16 = sub_1455c1be0(a2->f0x20_32, a2->f0x40_32, 0.0, 3.4028235e38f, v14);
    a1->f0x3c_32 = v16;
    v17 = a2->f0x44_32;
    v18 = a2->f0x48_32;
    v19 = a2->f0x50_32;
    v20 = a2->f0x4c_32;
    if (a4 >= 0.0f) {
        v21 = (uint128_t)as_u32(a4);
        v22 = v_shuffle32x4(v10, v11, 0, 4, 2, 3);
        v23 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v12, v13, 0, 4, 2, 3), v15, 0, 1, 4, 3), v16, 0, 1, 2, 4);
    } else {
        ((void (*)(FD_ANYARGS))sub_1450cd320)(  &v21);
        v22 = a1->f0x20_64;
        v23 = *(uint128_t *)&a1->f0x30_32;
    }
    v24 = sub_1455c1be0(v20, v19, 0.0, 3.4028235e38f, (uint32_t)(v7 >> 32));
    v25 = sub_1455c1be0(v17, v18, 0.0, 1.0f, (uint32_t)v7);
    v26 = (uint32_t)v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) <= as_f32(0xff800000)), 0, 32), u128(0x7f8000007f800000, 0x7f8000007f800000), insert128(v21, as_u32(f32_sqrt(as_f32((uint32_t)v21))), 0, 32));
    v27 = v_fmax_x86_32x4(0, v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v25, v24, 0, 4, 2, 3)));
    v28 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v27));
    a1->f0x20_64 = v_fmul32x4(v22, v_shuffle32x4(v28, v28, 0, 0, 0, 0));
    v29 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3)) + 1.0f);
    *(uint128_t *)&a1->f0x30_32 = v_fmul32x4(v23, v_shuffle32x4(v29, v29, 0, 0, 0, 0));
    a1->f0x40_64 = v27;
    return;
}
