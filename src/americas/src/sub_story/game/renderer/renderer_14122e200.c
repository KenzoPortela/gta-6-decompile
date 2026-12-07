#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14122e200.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013aae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013adf0.h"
#include "americas/src/sub_story/game/task/ai_1407d3200.h"
#include "americas/src/sub_story/game/system/system_140f23ea0.h"
#include "americas/src/sub_story/game/physics/physics_1420617c0.h"
#include "americas/src/sub_story/game/task/ai_1438a2df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fcc320.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/control/control_145355850.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"
#include "americas/src/sub_story/game/physics/physics_1455bb260.h"

void sub_14122e200(struct s_14122e200_0 *a1)
{
    uint64_t v1, v2;
    void *v3, *v4;
    uint128_t local_38;

    if (a1->f0x34c8_8 != 0) {
        v1 = 48;
        v2 = 0;
        do {
            v3 = (void *)(a1->f0x34c0_64 + v1);
            v4 = v3 - 48;
            local_38 = *(uint128_t *)(v3 + 16);
            sub_14122e280(a1, a1->f0x39b8_8, &local_38, v3);
            sub_14122e4b0(a1, v4);
            v2 = v2 + 1;
            v1 = v1 + 96;
        } while (v2 < a1->f0x34c8_8);
    }
    return;
}

void sub_14122e280(struct s_14122e280_0 *a1, uint8_t a2, void *a3, struct s_14122e280_3 *a4)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22;
    float v21;
    uint64_t v23;
    uint8_t local_c8[64];
    uint8_t local_88[64];

    v1 = (void *)a1 + 1968;
    *(float_u *)local_c8 = (float)(int32_t)((uint32_t)a2 << 4);
    *(uint64_u *)&local_c8[4] = 0x4180000000000000;
    *(uint64_u *)&local_c8[12] = 0x41800000;
    *(uint32_u *)&local_c8[20] = 0x3f800000;
    sub_1451d1b40(v1, local_c8);
    v2 = *(uint128_t *)a3;
    v3 = v_shuffle32x4(v_fmul32x4(v2, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x3f7d70a43f7d70a4, 0x3f7d70a43f7d70a4), v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v5 = 0x3f80000000000000;
    } else {
        v5 = u128(0x3f800000, 0x0);
    }
    v6 = a4->f0xc_32;
    v7 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v2);
    *(uint128_t *)&local_88[48] = v_fadd32x4(v7, *(uint128_u *)a4);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
    v13 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v15 = v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v5, v5, 2, 0, 5, 7), v_fmul32x4(v13, v_shuffle32x4(v5, v5, 1, 2, 4, 7)));
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19));
    *(uint128_t *)local_88 = v20;
    *(uint128_t *)&local_88[16] = v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v14));
    *(uint128_t *)&local_88[32] = v12;
    sub_144fa32f0(v1, local_88, 0);
    v21 = a4->f0xc_f32;
    v22 = (uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_145432060(v1, v22, v21, v22, v21, 0, v21 * 10.0f);
    if (a1->f0xec5_8 == 0) {
        *(uint64_u *)local_c8 = 0x3f800000;
        *(uint64_u *)&local_c8[8] = 0;
        *(uint64_u *)&local_c8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_c8[24] = 0;
        *(uint64_u *)&local_c8[32] = 0;
        *(uint64_u *)&local_c8[40] = 0x3f800000;
        *(uint128_t *)&local_c8[48] = 0;
        sub_144e3d5c0(v1, local_c8, 0);
    }
    v23 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    a1->f0xec5_8 = 1;
    sub_145355850(v1, 1);
    sub_145003f30(v1, v23); return;
}

void sub_14122e4b0(struct s_14122e4b0_0 *a1, struct s_14122e4b0_1 *a2)
{
    struct s_14122e4b0_32 *v1;
    uint32_t v2, v13, v24, v30;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v15, v16, v17, v18, v19, v28, v29, v32;
    uint64_t v10, v12, v14, v20;
    uint8_t v11, v22, v27;
    struct s_14122e8b0_1 *v21;
    void *v23, *v31, *v35;
    uint16_t v25, v34;
    int16_t v26, v33;
    uint8_t local_108[47];

    v1 = *(ptr_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)a1->f0xc_32 * 24 + 528);
    v2 = v1->f0x24_32;
    if (v2 != 0) {
        v3 = *(uint128_t *)((void *)a2 + 48);
        v4 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 3, 3, 7, 7), u128(0x3f0000003f000000, 0x3f0000003f000000)), *(uint128_u *)((void *)a2 + 64));
        v5 = v_fadd32x4(v4, v3);
        v6 = v_fmul32x4(v_fsub32x4(v3, v4), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v7 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v5, v6);
        v8 = v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v9 = v_shuffle32x4(v7, v7, 1, 2, 4, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
        v10 = 0;
        v11 = 0;
        v12 = 0;
        v13 = v2;
        do {
            v14 = a1->f0x34a0_64 + v10;
            v15 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(v14 + 16));
            v16 = *(uint128_t *)v14;
            v17 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v16, v15);
            v18 = v_fadd32x4(v_fmuladd32x4(v5, u128(0x3f0000003f000000, 0x3f0000003f000000), v6), v_fmuladd32x4(v_fneg32x4(v16), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v15)));
            v19 = v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_shuffle32x4(v17, v17, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v_shuffle32x4(v17, v17, 1, 2, 4, 7))), v_fmuladd32x4(v9, v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v_shuffle32x4(v18, v18, 1, 2, 4, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | v_fcmp_olt32x4(v_fadd32x4(v8, v17), v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            if (v_shuffle32x4(v19, v19, 0, 1, 6, 6) == 0) {
                v20 = v1->f0x28_64 + v10;
                v21 = *(ptr_u *)(v20 + 8);
                *(uint64_u *)local_108 = 0xffffffff;
                *(uint8_t *)&local_108[8] = 255;
                v22 = *(uint8_t *)&local_108[9] & 0xc0;
                *(uint8_t *)&local_108[9] = (((uint64_t)0xffffffff & 0xffffffffffffff00) | v22) + 8;
                *(uint16_u *)&local_108[10] = 0xffff;
                *(uint64_u *)&local_108[12] = 0xffffffff00000000;
                *(uint64_u *)&local_108[20] = 0xffffffff000000ff;
                *(uint64_u *)&local_108[28] = 0xffffffff00000000;
                *(uint32_u *)&local_108[36] = 0xffffffff;
                *(uint16_u *)&local_108[40] = 256;
                *(uint8_t *)&local_108[42] = 1;
                *(uint32_u *)&local_108[43] = 0;
                v23 = (void *)(v20 + 30);
                v24 = *(uint16_u *)v23;
                *(uint8_t *)&local_108[9] = ((uint8_t)(-v24 & v24) & 0x1f) | v22;
                *(uint8_t *)&local_108[9] = (*(uint8_t *)v23 & 0x1f) | v22;
                v25 = *(uint16_u *)v23;
                *(uint16_u *)&local_108[10] = (v25 >> 13) & 1 ? ((uint32_t)v25 >> 5) & 0xff : 0xffff;
                v11 = v11 | (uint8_t)sub_14122e8b0(a1->f0x8_32, v21, local_108);
                v13 = v1->f0x24_32;
            }
            v12 = v12 + 1;
            v10 = v10 + 32;
        } while (v12 < v13);
        if ((v11 & 1) != 0) {
            v26 = a2->f0x50_16;
            if (v26 == -1) {
                return;
            }
            v27 = a1->f0x39b8_8;
            if (v27 > 34) {
                return;
            }
            v28 = *(uint128_t *)a2;
            v29 = *(uint128_t *)((void *)a2 + 16);
            v30 = a2->f0x52_8;
            v31 = (void *)a1 + (uint64_t)v27 * 36;
            *(uint32_u *)(v31 + 0x34d0) = a2->f0x20_32 | 0xff000000;
            *(uint32_u *)(v31 + 0x34cc) = v26;
            v32 = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v29, 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400))), u128(0x3b8080813b808081, 0x3b8080813b808081));
            *(uint128_u *)(v31 + 0x34d4) = v_shuffle32x4(v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v28, 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400))), u128(0x3b8080813b808081, 0x3b8080813b808081)), v32, 0, 1, 2, 4);
            *(uint64_u *)(v31 + 0x34e4) = v_shuffle32x4(v32, v32, 1, 2, 6, 7);
            *(uint32_u *)(v31 + 0x34ec) = v30;
            a1->f0x39b8_8 = (uint32_t)v27 + 1;
            return;
        }
    }
    v33 = a2->f0x50_16;
    if (v33 == -1) {
        return;
    }
    v34 = a1->f0x49bc_16;
    if (v34 > 511) {
        return;
    }
    v35 = (void *)a1 + ((uint64_t)v34 << 3);
    *(uint32_u *)(v35 + 0x39c0) = a2->f0x20_32 | 0xff000000;
    *(uint32_u *)(v35 + 0x39bc) = v33;
    a1->f0x49bc_16 = (uint64_t)v34 + 1;
    return;
}

int32_t sub_14122e8b0(uint32_t a1, struct s_14122e8b0_1 *a2, struct s_14122e8b0_2 *a3)
{
    uint32_t v1;
    uint8_t v2, v3, v4;
    uint64_t v5, v6, v8;
    void *v7, *v9, *v10, *v11, *v12, *v13;

    if (a2 == NULL) {
        return 0;
    }
    if (a2->f0x8_64 == 0) {
        return 0;
    }
    v1 = a2->f0x10_32;
    if (v1 != (uint32_t)sub_144ee1290()) {
        return 0;
    }
    a3->f0x0_32 = a1;
    a3->f0x1c_32 = (uint32_t)sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), a1);
    a3->f0xc_32 = 1;
    a3->f0x14_32 = 1;
    v2 = a2->f0x138_8;
    if (v2 > 16 || !(((uint32_t)0x12002 >> ((uint32_t)v2 & 0x1f)) & 1)) {
        v3 = 0;
    } else {
        v3 = a2->f0xb16_8;
    }
    v4 = v3 & 1;
    v5 = sub_1455bb260(v4);
    v6 = sub_1438a4b30(v4);
    v7 = (void *)a2->f0x8_64;
    if ((((uint32_t (*)(FD_ANYARGS))VCALL(v7, 8))(v7, 0)   & 0xff00) == 0) {
        v8 = 0;
    } else {
        v9 = (void *)a2->f0x8_64;
        if ((((uint8_t (*)(FD_ANYARGS))VCALL(v9, 8))(v9, 0)   & 1) == 0) {
            v8 = 0;
        } else {
            sub_14013a8c0();
            sub_1438a2df0(sub_144fcc530());
            a3->f0x10_32 = 0;
            a3->f0x18_32 = (uint16_t)((a3->f0x14_32 << 8) + 1);
            VCALL(a2, 6)(a2, a3);
            sub_1420617c0(sub_144fcc530());
            sub_1401399d0();
            v8 = 1;
        }
    }
    v10 = (void *)a2->f0x8_64;
    if ((((uint32_t (*)(FD_ANYARGS))VCALL(v10, 8))(v10, 0)   & 0xff00) != 0) {
        v11 = (void *)a2->f0x8_64;
        if ((((uint8_t (*)(FD_ANYARGS))VCALL(v11, 8))(v11, 0)   & 8) != 0) {
            sub_14013aae0();
            sub_1438a2df0(sub_144fcc530());
            a3->f0x10_32 = 3;
            a3->f0x18_32 = (uint16_t)((a3->f0x14_32 << 8) | 8);
            VCALL(a2, 6)(a2, a3);
            sub_1420617c0(sub_144fcc530());
            sub_14013a6f0();
            v8 = (v8 & 0xffffffffffffff00) | 1;
        }
    }
    v12 = (void *)a2->f0x8_64;
    if ((((uint32_t (*)(FD_ANYARGS))VCALL(v12, 8))(v12, 0)   & 0xff00) != 0) {
        v13 = (void *)a2->f0x8_64;
        if ((((uint8_t (*)(FD_ANYARGS))VCALL(v13, 8))(v13, 0)   & 4) != 0) {
            sub_14013adf0();
            sub_1438a2df0(sub_144fcc530());
            a3->f0x10_32 = 2;
            a3->f0x18_32 = (uint16_t)((a3->f0x14_32 << 8) | 4);
            VCALL(a2, 6)(a2, a3);
            sub_1420617c0(sub_144fcc530());
            sub_1401399d0();
            v8 = (v8 & 0xffffffffffffff00) | 1;
        }
    }
    sub_1438a4b30((uint8_t)v6);
    sub_1455bb260((uint8_t)v5);
    return v8;
}
