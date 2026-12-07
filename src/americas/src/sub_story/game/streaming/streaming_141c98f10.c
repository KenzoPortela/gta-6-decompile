#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c98f10.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/animation/animation_141c480e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144939e40.h"
#include "americas/src/sub_story/game/renderer/renderer_14493aa30.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1a440.h"

void sub_141c98f10(struct s_141c98f10_0 *a1, uint64_t a2, struct s_141c98f10_2 *a3, struct class_1466998a0 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    void *v1, *v2, *v3, *v5, *v15;
    struct s_141c98f10_32 *v4;
    struct s_141c98f10_33 *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v19, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60;
    uint64_t v18, v20, v21;
    struct s_141571840_0 *v22;
    uint32_t v43;
    uint8_t local_238[32];
    uint8_t local_218[60];
    uint128_t local_1d8;
    uint8_t local_1c8[16];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[16];

    v1 = (void *)a11;
    v2 = (void *)a10;
    v3 = (void *)a8;
    v4 = (struct s_141c98f10_32 *)a5;
    v5 = (void *)a12;
    v6 = (struct s_141c98f10_33 *)a7;
    *(uint64_u *)&local_238[24] = a2;
    v7 = *(uint128_t *)v1;
    v8 = *(uint128_t *)v3;
    local_168 = *(uint128_t *)v2;
    local_158 = v8;
    local_178 = v7;
    sub_14493a150(local_238, &local_158, &local_168, &local_178);
    a4->vt->vf17(a4, local_218);
    v9 = *(uint128_u *)&local_218[16];
    a4->vt->vf17(a4, local_218);
    v10 = v6->f0x0_32;
    v11 = v6->f0x4_32;
    v12 = v6->f0x8_32;
    v13 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)&local_218[32], v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)&local_218[16], v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)local_218)));
    a4->vt->vf17(a4, local_218);
    v14 = *(uint32_u *)&local_218[56];
    VCALL(v4, 11)(v4, local_1c8);
    v15 = (void *)v4->f0x8_64;
    VCALL(v15, 17)(v15, local_218);
    v16 = *(uint128_u *)&local_218[16];
    v17 = v_fmin_x86_32x4(v_fsub32x4(v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_shuffle32x4(v14, v14, 0, 0, 0, 0)), *(uint128_u *)v5), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)local_1c8));
    if (a3->f0x4d_8 != 1) {
        v18 = (uint64_t)local_138;
        v19 = *(uint128_t *)local_238;
        v20 = (uint64_t)local_148;
        v21 = (uint64_t)local_218;
    } else {
        v22 = (struct s_141571840_0 *)a6;
        sub_1415d4170(a4, local_218);
        sub_141571840(v22, local_1c8);
        v23 = *(uint128_t *)local_1c8;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v23, 0)) & 7) != 0) {
            local_e8 = *(uint128_t *)v3;
            sub_141c50ca0(a4, &local_1d8, &local_e8);
            v24 = v_fmul32x4(v23, *(uint128_u *)local_218);
            v25 = v_fmul32x4(v23, local_1d8);
            local_118 = v17;
            v26 = v_shuffle32x4(v24, 0, 0, 1, 2, 7);
            v27 = v_shuffle32x4(v25, 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v32 = rcpps(v30);
            v33 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
            v34 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32), v31);
            v35 = rcpps(v34);
            v36 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v37 = v_select32x4(v36, v_fmuladd32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000)), v35, v_fneg32x4(v35)), v34);
            v38 = v_fmul32x4(v37, v37);
            v39 = v_fmul32x4(v38, v38);
            v40 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v38, v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v36 & ((v34 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v37)));
            v41 = *(uint128_t *)local_238;
            local_108 = v_select32x4(v_fcmp_oeq32x4(v30, v33), v_select32x4(v_fcmp_olt32x4(0, v31), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v30, v33), v_fadd32x4(v40, v_select32x4(v_fcmp_olt32x4(v31, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v40)) ^ u128(0x8000000080000000, 0x8000000080000000);
            local_128 = v41;
            sub_145a1a440(local_f8, &local_128, &local_118, &local_108);
            v21 = (uint64_t)local_f8;
            goto L_b5;
        }
        v18 = (uint64_t)local_c8;
        v19 = *(uint128_t *)local_238;
        v20 = (uint64_t)local_d8;
        v21 = (uint64_t)&local_1d8;
    }
    *(uint128_t *)v18 = v17;
    *(uint128_t *)v20 = v19;
    sub_14493aa30(v21, v20, v18);
L_b5:
    v42 = *(uint128_t *)v21;
    v43 = *(uint32_u *)(sub_144f62e80(*(uint64_u *)(a4->f0x3b30_64 + 8)) + 56);
    sub_1451e9330(a4, v43, local_1c8, 0);
    sub_141342d00(*(uint64_u *)local_1c8, *(uint64_u *)&local_1c8[8], local_218);
    v44 = *(uint128_t *)local_218;
    v45 = (uint128_t)as_u32(a1->f0xb0_f32 + a3->f0x1c_f32);
    v46 = v_shuffle32x4(v42, v42, 1, 1, 5, 5);
    v47 = v_fcmp_une32x4(v46, 0) & ((v46 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
    v48 = v_fmuladd32x4(v47, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v46);
    v49 = v_shuffle32x4(v_shuffle32x4(v42, v_fadd32x4((uint128_t)as_u32(a1->f0xb4_f32 + a3->f0x20_f32), v_fmuladd32x4(v_fadd32x4(v44, v44), *(uint128_u *)((void *)a3 + 56), v42)), 4, 5, 2, 3), v48, 0, 5, 2, 3);
    v50 = -(uint32_t)((uint8_t (*)(FD_ANYARGS))VCALL(v4, 3))(v4, v48, v46, v47);
    v51 = *(uint128_t *)a11;
    v52 = *(uint128_t *)a9;
    local_198 = *(uint128_t *)a10;
    local_188 = v52;
    local_1a8 = v51;
    sub_14493a150(local_218, &local_188, &local_198, &local_1a8);
    v53 = *(uint32_u *)&local_218[4];
    v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
    v55 = *(uint32_u *)local_218;
    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
    v57 = *(uint128_t *)local_238;
    v58 = (uint128_t)as_u32(as_f32((uint32_t)v57) * a3->f0x28_f32);
    v59 = a3->f0x24_32;
    v60 = a3->f0x3c_32;
    *(uint128_t *)*(uint64_u *)&local_238[24] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_select32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v56, v56 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), v_fneg32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0))), 0), v_fmuladd32x4(v_fneg32x4(v57), v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fcmp_olt32x4(0, v54) & v54), 0, 5, 2, 3)), v_shuffle32x4(v60, v60, 0, 0, 0, 0), v49);
    return;
}
