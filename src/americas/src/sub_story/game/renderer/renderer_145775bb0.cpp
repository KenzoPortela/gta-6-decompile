#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145775bb0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cb1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_141646090.h"
#include "americas/src/sub_story/game/renderer/renderer_1416700e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417dbcc0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"

void sub_145775bb0(struct class_146697800 *a1, uint64_t a2, struct class_146696f80 *a3, struct s_145775bb0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_145775bb0_32 *v1, *v3;
    uint64_t v2, v43, v57;
    uint32_t v4, v31;
    void *v5, *v33, *v34;
    float v6, v7, v13, v18, v24, v26;
    uint128_t v8, v9, v10, v11, v14, v15, v16, v17, v19, v20, v21, v22, v23, v25, v27, v28, v32, v35,
        v36, v37, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68;
    struct s_145775bb0_34 *v12;
    uint8_t v29;
    bool v30;
    struct s_1415d42b0_2 *v58;
    uint64_t local_270;
    uint128_t local_268;
    uint8_t local_258[32];
    uint128_t local_238;
    uint8_t local_228[64];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[32];

    v1 = (struct s_145775bb0_32 *)a4->f0x8_64;
    local_270 = a2;
    v2 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8))));
    v3 = (struct s_145775bb0_32 *)a4->f0x8_64;
    v4 = *(uint32_u *)(v2 + ((int64_t)(int32_t)a4->f0x18_32 << 2) + 60);
    VCALL(a4, 11)(a4, local_258);
    v5 = (void *)a1->f0xfd0_64;
    if (v5 != NULL) {
        v6 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5));
    } else {
        v6 = a1->f0xfd8_f32;
    }
    v7 = a1->f0xfc8_f32;
    v8 = (uint128_t)as_u32(f32_fma(v6, a1->f0xfcc_f32 - v7, v7));
    local_f8 = v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)local_258);
    sub_1417dbd00(a4, &local_268, &local_f8);
    ((struct class_146696f80 *)(a3))->sub_145776270(&local_108, __noarg);
    v9 = local_268;
    v10 = rcpps(u128(0x3f5f66f33f5f66f3, 0x3f5f66f33f5f66f3));
    v11 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x3f5f66f33f5f66f3, 0x3f5f66f33f5f66f3), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v_fadd32x4(local_108 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0xbeb2b8c2beb2b8c2, 0xbeb2b8c2beb2b8c2))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmul32x4(v9, u128(0xbf000000bf000000, 0xbf000000bf000000)), v9);
    local_268 = v11;
    v12 = (struct s_145775bb0_34 *)a1->f0x20_64;
    if (v12->f0x731_8 == 0 && (a1->f0x1089_8 & 0x10) != 0) {
        if ((a1->f0xf78_8 & 1) == 0) {
            v13 = v12->f0x608_f32 * 0.017453292f;
            sub_141575750(a4, &local_118);
            v14 = (uint128_t)as_u32(1.5707964f - v13);
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            v16 = rcpps(v15);
            v17 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v16, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v16, v_fneg32x4(v16)), v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), local_118)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            if (v12->f0x634_8 == 1) {
                v18 = v12->f0x608_f32;
                sub_141575750(a4, &local_128);
                v19 = (uint128_t)as_u32(f32_fma(v18, -0.017453292f, 1.5707964f));
                v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                v21 = rcpps(v20);
                v17 = v_fmax_x86_32x4(v17, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v21, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21)), v_fsub32x4(u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), local_128)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000))));
            }
            v22 = v12->f0x600_32;
            v23 = v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v11);
            v24 = a1->f0x1044_f32;
            v25 = (uint128_t)as_u32(v24 * 0.017453292f * v12->f0x604_f32);
            v26 = *(float_u *)(a1->f0x20_64 + 1488);
            v27 = (uint32_t)-(int32_t)(v26 > 0.0f);
            v28 = (uint128_t)as_u32(f32_min_x86(v24 / v26, 1.0f));
            local_268 = v_fmuladd32x4(v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v28, v28, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(v_fmax_x86_32x4(u128(0x3f490fdb3f490fdb, 0x3f490fdb3f490fdb), v_fsub32x4(v_fmuladd32x4(v17, v_fsub32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v23), v23), v_shuffle32x4(v25, v25, 0, 0, 0, 0))), v11), v11);
        }
    }
    v29 = a1->f0x60_8;
    v30 = v29 == 0;
    if (v29 < 2) {
        v31 = v30;
    } else {
        v31 = a1->f0x1060_32;
    }
    v32 = *(uint128_t *)local_258;
    v33 = (void *)a6;
    v34 = ((char *)((void *)a1)) + (int64_t)(int32_t)(1 - v31) * 560 + 176;
    sub_141646090(a4, &local_138, &local_268);
    v35 = local_138;
    sub_1403a4400(((struct s_1403a2a40_0 *)(v34)), &local_148, a3);
    a3->vt->vf17(a3, local_228);
    v36 = *(uint128_t *)&local_228[48];
    v37 = local_148;
    *(uint128_t *)&local_258[16] = v_sub16x8(v37, v36);
    v38 = v_shuffle32x4(v_fsub32x4(v37, v36), *(uint128_u *)&local_258[16], 0, 1, 2, 7);
    v39 = *(uint128_t *)local_228;
    v40 = *(uint128_t *)&local_228[16];
    v41 = *(uint128_t *)&local_228[32];
    sub_1415d4170(((struct class_146699020 *)(a3)), &local_238);
    if (v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))) {
        v42 = 0;
    } else {
        v43 = VCALL(v3, 30)(v3, v4);
        VCALL(v3, 34)(v3, (uint32_t)v43, local_228);
        v42 = *(uint128_t *)&local_228[16];
    }
    v44 = v_fadd32x4(v_shuffle32x4(v40, v_shuffle32x4(v41, v40, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v45 = rcpps(v44);
    v46 = v_fmul32x4(v32, u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77));
    v47 = v_shuffle32x4(v39, v41, 0, 4, 1, 5);
    v48 = v_shuffle32x4(v40, 0, 0, 4, 1, 5);
    v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v50 = v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v38);
    v51 = (uint32_t)v50;
    v52 = *(uint128_t *)v33;
    v53 = *(uint128_t *)(((char *)(v33)) + 16);
    local_1a8 = v53;
    local_198 = v52;
    local_1c8 = v42;
    local_1b8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v45, v44, u128(0xbf800000bf800000, 0xbf800000bf800000)), v45, v_fneg32x4(v45)), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v50, v50, 2, 2, 6, 6)), v_shuffle32x4(v_shuffle32x4(v39, v41, 2, 6, 3, 7), v_shuffle32x4(v40, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_shuffle32x4(v47, v48, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v47, v48, 0, 4, 1, 5), v_shuffle32x4(v51, v51, 0, 0, 0, 0))))));
    local_1d8 = v_fmin_x86_32x4(v35, v46);
    local_1e8 = v46;
    sub_1457762b0(&local_168, ((struct s_140006c10_32 *)(&local_198)), &local_1a8, &local_1b8, ((uint64_t)(&local_1c8)), ((uint64_t)(&local_1d8)), ((uint64_t)(&local_1e8)), ((uint64_t)(&local_238)), ((uint64_t)(local_158)));
    v54 = *(uint128_t *)v33;
    v55 = local_168;
    v56 = local_238;
    local_188 = v53;
    *(uint128_t *)local_e8 = v54;
    sub_1416700e0(&local_178, &local_188, &local_238);
    v57 = a7;
    v58 = (struct s_1415d42b0_2 *)a5;
    *(uint128_t *)&local_e8[16] = v_fmuladd32x4(v55, v56, local_178);
    sub_1415d42b0(a1, a3, v58, ((struct s_140006c10_32 *)(local_e8)), v57);
    v59 = *(uint128_t *)&local_e8[16];
    a3->vt->vf17(a3, local_228);
    v60 = *(uint128_t *)local_228;
    v61 = *(uint128_t *)&local_228[32];
    v62 = *(uint32_u *)&local_228[24];
    v63 = v_shuffle32x4(v60, v61, 0, 4, 1, 5);
    v64 = v_shuffle32x4(*(uint128_t *)&local_228[16], 0, 0, 4, 1, 5);
    v65 = v_shuffle32x4(v_fmul32x4(v59, v_fmuladd32x4(0, v_shuffle32x4(v63, v64, 2, 6, 3, 7), v_fmuladd32x4(0, v_shuffle32x4(v63, v64, 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v60, v61, 2, 6, 3, 7), v_shuffle32x4(v62, v62, 0, 0, 0, 0), 0, 4, 1, 5)))), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    a3->vt->vf17(a3, local_228, v61, v63);
    v67 = *(uint32_u *)&local_228[56];
    a3->vt->vf17(a3, local_228);
    v68 = *(uint128_u *)&local_228[16];
    *(uint128_t *)local_270 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v68, v68, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v67, v67, 0, 0, 0, 0));
    return;
}

uint64_t class_146696f80::sub_145776270(void *a2, uint64_t a3)
{
    uint8_t local_28[16];

    this->vt->vf19(this, local_28, 1);
    return sub_141576690(((struct class_146699e40 *)(this)), a2, local_28);
}

void sub_1457762b0(void *a1, struct s_1457762b0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint128_t v1, v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29;
    void *v2, *v6, *v7;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)a2;
    v2 = (void *)a8;
    v3 = a2->f0xc_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(uint128_t *)a4;
    v6 = (void *)a9;
    v7 = (void *)a7;
    v8 = *(uint128_t *)a5;
    v9 = *(uint128_t *)a6;
    v10 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v11 = v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7));
    v12 = v_fmuladd32x4(v11, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v10, v_shuffle32x4(v8, v8, 2, 0, 5, 7)));
    v13 = v_fadd32x4(v12, v12);
    v14 = v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v10));
    local_a8 = *(uint128_t *)v2;
    local_b8 = v_fadd32x4(v14, v_fmuladd32x4(v13, v4, v_fsub32x4(v_fadd32x4(v8, *(uint128_u *)a3), v5)));
    sub_1415cb1d0(&local_98, &local_b8, &local_a8);
    v15 = *(uint128_t *)v2;
    v16 = v_fmuladd32x4(v15, v9, local_98);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19);
    v22 = rcpps(v21);
    v23 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v13, v4, v8), v14), v15), 0, 0, 1, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v15, v5), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v27 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v16, v15), v_fmin_x86_32x4(v21, *(uint128_u *)v7)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22)), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    *(uint128_t *)v6 = v29;
    *(uint128_t *)a1 = v_fadd32x4(v_fsub32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))), v29);
    return;
}
