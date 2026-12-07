#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b983d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1402653d0.h"
#include "americas/src/sub_story/game/camera/camera_140a53260.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/audio/audio_1413a9f50.h"
#include "americas/src/sub_story/game/audio/audio_1413a9f90.h"
#include "americas/src/sub_story/game/system/system_141b98a30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"

void class_1463c30a0::class_1463c2550__vf12_off1(struct s_140067360_1 *a2)
{
    if ((this->f0xd0_32 & 0x1fc0000) == 0x40000) {
        sub_141b98410(this);
    }
    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf12(a2); return;
}

void sub_141b98410(struct class_1463c30a0 *a1)
{
    struct s_141b98410_32 *v1;
    struct s_141b98410_33 *v2;
    void *v3, *v4, *v6, *v19, *v20, *v21;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v63, v65, v67;
    uint8_t v22;
    float v60, v62, v64, v66;
    int8_t v61;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[25];
    uint8_t local_b8[16];

    v1 = (struct s_141b98410_32 *)a1->f0x10_64;
    v2 = (struct s_141b98410_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2->f0x28d8_64 == 0) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 1984;
    v4 = ((char *)((void *)a1)) + 800;
    a1->f0x3d4_8 = 1;
    a1->f0x310_64 = 0x600000001;
    sub_140066dc0(((struct s_140066dc0_0 *)(v3)));
    v5 = *(uint128_t *)v3;
    v6 = ((char *)((void *)a1)) + 2032;
    sub_1402653d0(((struct s_140030e40_0 *)(v6)));
    sub_144fb81a0(((struct s_140030e40_0 *)(v6)), &local_e8, 1);
    v7 = local_e8;
    *(uint128_t *)local_d8 = 0;
    *(uint64_u *)&local_d8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_d8[24] = 2;
    local_f8 = v7;
    sub_1452444e0(local_d8, &local_f8);
    sub_144fb8210(((struct s_140030e40_0 *)(local_d8)), local_b8, 1);
    v8 = *(uint128_t *)local_b8;
    v9 = *(uint32_u *)&local_b8[12];
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = v_fadd32x4(v8, v8);
    v12 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v16 = v_fmuladd32x4(v13, v11, v_fmul32x4(v14, v10));
    v17 = v_fmuladd32x4(v_fneg32x4(v10), v15, v_fmul32x4(v12, v11));
    v18 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)(((char *)((void *)a1)) + 1840) = v_shuffle32x4(v17, v_shuffle32x4(v18, v16, 0, 5, 2, 3), 4, 5, 2, 3);
    v19 = ((char *)((void *)a1)) + 1856;
    *(uint128_t *)v19 = v_shuffle32x4(v16, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3);
    v20 = ((char *)((void *)a1)) + 1872;
    *(uint128_t *)v20 = v_shuffle32x4(v18, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3);
    v21 = ((char *)((void *)a1)) + 1888;
    *(uint128_t *)v21 = v5;
    *(uint128_t *)v4 = *(uint128_t *)v21;
    a1->f0x3dd_8 = (a1->f0x3dd_8 & 0xf0) | 2;
    v22 = (uint8_t)sub_144ead850(v1) << 3;
    a1->f0x3d0_8 = a1->f0x3d0_8 | 5;
    a1->f0x3d4_8 = 1;
    a1->f0x3dc_8 = v22 | 0x46;
    v23 = *(uint128_t *)v20;
    v24 = *(uint128_t *)v19;
    v25 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v23);
    v30 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
    v31 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
    v32 = (uint32_t)v29;
    v33 = v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_fmul32x4(v30, v_shuffle32x4(v24, v24, 1, 2, 4, 7)));
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37));
    v39 = v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7), v31));
    v40 = v_shuffle32x4(v38, v38, 2, 2, 6, 6);
    v41 = rcpps(v40);
    v42 = v_fmuladd32x4(v_fmuladd32x4(v40, v41, u128(0xbf800000bf800000, 0xbf800000bf800000)), v41, v_fneg32x4(v41));
    v43 = (uint32_t)v39;
    v44 = v_fmuladd32x4(v_fneg32x4(v38), v38, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v45 = rsqrtps(v44);
    v46 = v40 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v47 = v_fcmp_ugt32x4(v_fadd32x4(v46, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v46, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v48 = v_select32x4(v47, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v44), v29, 1, 3), v_shuffle64x2(v29, v38, 1, 2), 2, 0, 6, 4), v_fmul32x4(v42, v_shuffle32x4(v32, v32, 0, 0, 0, 0)));
    v49 = v_select32x4(v47, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v39, v38, 1, 3), v38, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v42));
    v50 = rcpps(v48);
    v51 = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
    v52 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v48, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50), v49);
    v53 = rcpps(v52);
    v54 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v52 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v55 = v_select32x4(v54, v_fmuladd32x4(v_fmuladd32x4(v52, v53, u128(0xbf800000bf800000, 0xbf800000bf800000)), v53, v_fneg32x4(v53)), v52);
    v56 = v_fmul32x4(v55, v55);
    v57 = v_fmul32x4(v56, v56);
    v58 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v57, v57), v55), v_fmuladd32x4(v56, v_fmuladd32x4(v56, v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v56, v55), v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v54 & ((v52 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v55)));
    v59 = v47 & v_select32x4(v_fcmp_oeq32x4(v48, v51), v_select32x4(v_fcmp_olt32x4(0, v49), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v48, v51), v_fadd32x4(v58, v_select32x4(v_fcmp_olt32x4(v49, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v58));
    sub_1452448d0(((struct s_140030e40_0 *)(sub_144ecfea0(v2))), local_d8);
    v60 = as_f32((uint32_t)v_shuffle32x4(v59, v59, 2, 3, 4, 5)) - *(float_u *)&local_d8[8];
    v61 = a1->f0x3da_8;
    v62 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v60), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v63 = fmodf(v62 + v60, 6.2831855f);
    v64 = as_f32((uint32_t)v63) - v62;
    v65 = v_select32x4(insert128(v63, (uint32_t)-(int32_t)(v64 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v63, as_u32(v64), 0, 32));
    if (v61 == 3) {
        v66 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v65)), v65, insert128(v65, as_u32(as_f32((uint32_t)v65) + 6.2831855f), 0, 32)));
    } else if (v61 == 2) {
        v66 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v65)), insert128(v65, as_u32(as_f32((uint32_t)v65) + -6.2831855f), 0, 32), v65));
    } else if (v61 == 1) {
        v66 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v65)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))) + as_f32((uint32_t)v65);
    } else {
        v66 = as_f32((uint32_t)v65);
    }
    a1->f0x358_f32 = v66;
    *(uint64_u *)(((char *)((void *)a1)) + 832) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 840) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 816) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 824) = 0x7f8000007f800000;
    a1->f0x3a0_32 = 0x40c90fdb;
    a1->f0x390_64 = 0x7f8000007f800000;
    a1->f0x785_8 = 1;
    sub_1413a9f50(((struct s_140b18000_0 *)(v4)), 0.0f);
    sub_1413a9f90(((struct s_140b18000_0 *)(v4)), 0.15f);
    ((void (*)(FD_ANYARGS))sub_141b98a30)(v1,   &v67);
    a1->f0x3b8_32 = v67;
    return;
}
