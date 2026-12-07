#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145415a60.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/vfx/vfx_140411110.h"
#include "americas/src/sub_story/game/scene/scene_14052b870.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"
#include "americas/src/sub_story/game/physics/physics_1408f5390.h"
#include "americas/src/sub_story/game/physics/physics_1408f5d70.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145415a60(struct s_145415a60_0 *a1, int32_t a2, struct s_145415a60_2 *a3)
{
    uint64_t v1, v10, v11, v12;
    uint8_t v2, v4, v6;
    int16_t v3, v5;
    uint32_t v7, v13;
    struct s_145415a60_32 *v8;
    struct s_145415bc0_0 *v9;
    float v14;
    bool v15;
    uint128_t local_68;

    if (a1 == NULL) {
        return;
    }
    v1 = ((int64_t)a2 << 4) + (uint64_t)a1;
    do {
        if ((int16_t)a3->f0x30_16 > (int16_t)a1->f0x6_16) {
            v2 = 0;
        } else {
            v3 = a1->f0x0_16;
            v2 = v3 <= (int16_t)a3->f0x36_16;
        }
        if ((int16_t)a3->f0x32_16 > (int16_t)a1->f0x8_16) {
            v4 = 0;
        } else {
            v5 = a1->f0x2_16;
            v4 = v5 <= (int16_t)a3->f0x38_16;
        }
        if ((int16_t)a3->f0x34_16 > (int16_t)a1->f0xa_16) {
            v6 = 0;
        } else if ((v2 & v4) != 1 || (int16_t)a1->f0x4_16 > (int16_t)a3->f0x3a_16) {
            v6 = 0;
        } else if (a1->f0xe_8 == 0) {
            v6 = 1;
        } else {
            v7 = 0;
            do {
                v8 = (struct s_145415a60_32 *)a3->f0x0_64;
                v9 = (struct s_145415bc0_0 *)v8->f0x0_64;
                v10 = v8->f0x20_64;
                v11 = a1->f0xc_16 + v7;
                local_68 = *(uint128_t *)((void *)v8 + 48);
                v12 = sub_145415bc0(v9, v8->f0x8_64, v8->f0x10_64, v11, v8->f0x18_64, &local_68, v10);
                v8->f0x40_8 = v8->f0x40_8 | (uint8_t)v12;
                v13 = v7 + 1;
                v7 = v13;
            } while (v7 < a1->f0xe_8);
            v6 = 1;
        }
        a1 = (void *)a1 + ((v6 != 0 ? 1 : (a1->f0xe_8 != 0 ? 1 : (uint32_t)a1->f0xc_16)) << 4);
        if ((uint64_t)a1 >= v1) {
            return;
        }
        v14 = *(float_u *)(*(uint64_u *)(a3->f0x0_64 + 8) + 36);
        v15 = f32_unordered(v14, 3.4028235e38f);
    } while (f32_lessgreater(v14, 3.4028235e38f) || v15);
    return;
}

int32_t sub_145415bc0(struct s_145415bc0_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm4;
    uint128_t xmm13;
    struct s_145415bc0_32 *v1;
    struct s_145415bc0_34 *v2;
    uint16_t v3, v4;
    uint32_t v5, v6, v87;
    struct s_145415bc0_33 *v7;
    void *v8, *v16, *v62, *v65, *v66, *v74, *v81;
    uint64_t v9, v10, v11, v12, v13, v14, v61, v73, v80, v88, v89, v90, v91, v92;
    v256_t v15, v17, v77, v78, v79, v83, v84, v86;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v63, v64, v70, v71, v72, v76, v82, v85;
    double v67, v68, v69, v75;
    uint8_t local_2b68[64];
    uint8_t local_2b28[16];
    uint8_t local_2b18[80];
    uint8_t local_2aa8[6296];
    uint8_t local_268[132];
    uint8_t local_1d8[26];
    uint128_t local_1b8;
    uint8_t local_1a8[104];
    uint8_t local_138[48];
    uint8_t local_108[48];
    uint8_t local_d8[24];
    uint16_t local_ba;

    __chkstk();
    local_ba = a4;
    v1 = (struct s_145415bc0_32 *)a5;
    *(uint64_u *)&local_d8[16] = a2;
    if (a1->f0x8_32 == 1) {
        v2 = (struct s_145415bc0_34 *)a1->f0x10_64;
        if ((int32_t)v2->f0x0_32 >= 2) {
            v3 = v2->f0x20_16;
            v4 = v2->f0x22_16;
            v5 = (uint64_t)v3 + 1;
            v6 = v4 < (uint16_t)v5 ? (uint32_t)v4 : v5;
            v2->f0x20_16 = v6;
            memcpy(((uint32_t)v3 << 1) + v2->f0x18_64, &local_ba, (uint32_t)(uint16_t)(v6 - v3) << 1);
            xmm4 = __clobbered_xmm4;
        }
    }
    v7 = (struct s_145415bc0_33 *)a7;
    v8 = (void *)(((uint32_t)(uint16_t)a4 << 4) + v1->f0x88_64);
    v9 = *(uint64_u *)(v1->f0xf0_64 + ((uint64_t)*(uint8_t *)(v1->f0x118_64 + (uint16_t)a4) << 3));
    if (a1->f0x490_8 == 1) {
        v10 = v7->f0x40_64;
        v11 = a1->f0x460_64;
        v12 = a1->f0x468_64;
        if (v11 != 0) {
            v13 = ((fn_t)v12)(v11, v10, v1, a4, v9);
        } else {
            v13 = ((fn_t)v12)(v10, v1, a4, v9);
        }
        if ((uint8_t)v13 == 0) {
            v14 = 0;
            return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
        }
        xmm4 = __clobbered_xmm4;
    }
    v15 = *(v256_u *)v7;
    v16 = (void *)v7 + 32;
    v17 = *(v256_u *)v16;
    *(v256_u *)&local_1a8[64] = *(v256_u *)&v7->f0x40_64;
    *(v256_u *)&local_1a8[32] = v17;
    *(v256_u *)local_1a8 = v15;
    *(uint16_u *)&local_1a8[78] = a4;
    *(uint64_u *)&local_1a8[96] = v9;
    if ((*(uint8_t *)(v8 + 3) & 7) != 0) {
        sub_14010e720(v1, v8, local_2b28, local_268);
        *(uint32_u *)&local_2b18[76] = (uint32_t)(v9 >> 32);
        *(uint32_u *)&local_2b18[60] = v9;
        __chkstk();
        v18 = *(uint128_t *)a3;
        v19 = *(uint128_t *)local_268;
        v20 = *(uint128_t *)&local_268[16];
        v21 = *(uint128_t *)&local_268[32];
        v22 = *(uint128_t *)(a3 + 16);
        v23 = *(uint128_t *)(a3 + 32);
        v24 = v_fsub32x4(*(uint128_t *)(a3 + 48), *(uint128_u *)&local_268[48]);
        v25 = v_shuffle32x4(v_fmul32x4(v19, v18), 0, 0, 1, 2, 7);
        v26 = v_shuffle32x4(v_fmul32x4(v20, v18), 0, 0, 1, 2, 7);
        v27 = v_shuffle32x4(v_fmul32x4(v21, v18), 0, 0, 1, 2, 7);
        v28 = v_shuffle32x4(v_fmul32x4(v19, v22), 0, 0, 1, 2, 7);
        v29 = v_shuffle32x4(v_fmul32x4(v20, v22), 0, 0, 1, 2, 7);
        v30 = v_shuffle32x4(v_fmul32x4(v21, v22), 0, 0, 1, 2, 7);
        v31 = v_shuffle32x4(v_fmul32x4(v19, v23), 0, 0, 1, 2, 7);
        v32 = v_shuffle32x4(v_fmul32x4(v20, v23), 0, 0, 1, 2, 7);
        v33 = v_shuffle32x4(v_fmul32x4(v21, v23), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
        v35 = v_shuffle32x4(v_fmul32x4(v19, v24), 0, 0, 1, 2, 7);
        v36 = v_shuffle32x4(v_fmul32x4(v20, v24), 0, 0, 1, 2, 7);
        v37 = v_shuffle32x4(v_fmul32x4(v24, v21), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v25, v26, 0, 2, 4, 6), v_shuffle32x4(v25, v26, 1, 3, 5, 7));
        v39 = *(uint32_u *)&local_268[40];
        v40 = *(uint32_u *)&local_268[16];
        *(uint128_t *)local_2b68 = v_fadd32x4(v_shuffle32x4(v38, v34, 0, 2, 4, 6), v_shuffle32x4(v38, v34, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v28, v29, 0, 2, 4, 6), v_shuffle32x4(v28, v29, 1, 3, 5, 7));
        v43 = *(uint32_u *)&local_268[48];
        v44 = v_fadd32x4(v_shuffle32x4(v31, v32, 0, 2, 4, 6), v_shuffle32x4(v31, v32, 1, 3, 5, 7));
        *(uint128_t *)&local_2b68[16] = v_fadd32x4(v_shuffle32x4(v42, v41, 0, 2, 4, 6), v_shuffle32x4(v42, v41, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v33, v32, 0, 2, 4, 6), v_shuffle32x4(v33, v32, 1, 3, 5, 7));
        v46 = *(uint32_u *)local_268;
        v47 = *(uint32_u *)&local_268[4];
        *(uint128_t *)&local_2b68[32] = v_fadd32x4(v_shuffle32x4(v44, v45, 0, 2, 4, 6), v_shuffle32x4(v44, v45, 1, 3, 5, 7));
        v48 = v_fadd32x4(v_shuffle32x4(v37, v36, 0, 2, 4, 6), v_shuffle32x4(v37, v36, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v35, v36, 0, 2, 4, 6), v_shuffle32x4(v35, v36, 1, 3, 5, 7));
        v50 = *(uint32_u *)&local_268[20];
        *(uint128_t *)&local_2b68[48] = v_fadd32x4(v_shuffle32x4(v49, v48, 0, 2, 4, 6), v_shuffle32x4(v49, v48, 1, 3, 5, 7));
        v51 = *(uint128_t *)v7;
        v52 = *(uint128_t *)((void *)v7 + 16);
        v53 = *(uint128_t *)v16;
        v54 = *(uint32_u *)&local_268[24];
        v55 = *(uint32_u *)&local_268[32];
        v56 = *(uint32_u *)&local_268[36];
        v57 = *(uint32_u *)&local_268[56];
        v58 = *(uint32_u *)&local_268[52];
        v59 = *(uint32_u *)&local_268[8];
        v60 = v_fmuladd32x4(v53, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v52, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v51, v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)((void *)v7 + 48))));
        *(uint128_t *)local_1a8 = v_fmuladd32x4(v53, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v52, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v51, v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
        *(uint128_t *)&local_1a8[16] = v_fmuladd32x4(v53, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v52, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v51, v_shuffle32x4(v40, v40, 0, 0, 0, 0))));
        *(uint128_t *)&local_1a8[32] = v_fmuladd32x4(v53, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v52, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmul32x4(v51, v_shuffle32x4(v55, v55, 0, 0, 0, 0))));
        *(uint128_t *)&local_1a8[48] = v60;
        v61 = sub_1408f5970(*(uint64_u *)&local_d8[16], local_2b68, local_2b28, local_1a8);
    } else {
        v62 = (void *)v1->f0xb0_64;
        v63 = *(uint128_t *)((void *)v1 + 144);
        v64 = *(uint128_t *)((void *)v1 + 160);
        v65 = (void *)a6;
        v66 = v62 + (uint64_t)*(uint16_u *)(v8 + 4) * 6;
        v67 = (double)as_f32((uint32_t)v63);
        v68 = (double)as_f32((uint32_t)v64);
        v69 = f64_fma(v67, (double)(int32_t)*(int16_u *)v66, v68);
        v70 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v63, v63, 1, 2, 6, 7));
        v71 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v64, v64, 1, 2, 6, 7));
        v72 = insert128(insert128(xmm4, as_u64(v69), 0, 64), as_u32((float)v69), 0, 32);
        v73 = v_fconvert64to32x2(v_fmuladd64x2(v70, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v66 + 2))), v71));
        *(uint128_t *)local_138 = v_shuffle32x4(v_shuffle32x4(insert128(v72, v73, 64, 64), (uint128_t)v73, 0, 2, 5, 7), v72, 0, 1, 2, 4);
        v74 = v62 + (uint64_t)*(uint16_u *)(v8 + 6) * 6;
        v75 = f64_fma(v67, (double)(int32_t)*(int16_u *)v74, v68);
        v76 = insert128(insert128(xmm13, as_u64(v75), 0, 64), as_u32((float)v75), 0, 32);
        v77 = v_shuffle64x4(zext256_128(v70), zext256_128(v70), 0, 0, 1, 3);
        v78 = v_shuffle64x4(v77, zext256_128(insert128(v63, as_u64(v67), 0, 64)), 4, 1, 2, 3);
        v79 = v_shuffle64x4(v_shuffle64x4(zext256_128(v71), zext256_128(v71), 0, 0, 1, 3), zext256_128(insert128(v64, as_u64(v68), 0, 64)), 4, 1, 2, 3);
        v80 = v_fconvert64to32x2(v_fmuladd64x2(v70, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v74 + 2))), v71));
        *(uint128_t *)&local_138[16] = v_shuffle32x4(v_shuffle32x4(insert128(v76, v80, 64, 64), (uint128_t)v80, 0, 2, 5, 7), v76, 0, 1, 2, 4);
        v81 = v62 + (uint64_t)*(uint16_u *)(v8 + 8) * 6;
        v82 = insert128((uint128_t)*(uint32_u *)v81, *(uint16_u *)(v81 + 4), 32, 16);
        *(uint128_t *)&local_138[32] = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v82, v82, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v78, v78, 0, 1, 2, 0), v_shuffle64x4(v79, v79, 0, 1, 2, 0)));
        if (a1->f0x48d_8 == 1 && v1->f0x143_8 == 1) {
            v83 = *(v256_u *)a3;
            v84 = *(v256_u *)(a3 + 32);
            v85 = *(uint128_t *)(*(uint64_u *)&local_d8[16] + 112);
            *(ptr_u *)local_1d8 = v1;
            *(ptr_u *)&local_1d8[8] = local_1a8;
            *(uint64_u *)&local_2aa8[6288] = 250;
            *(ptr_u *)&local_1d8[16] = local_268;
            *(uint16_u *)&local_1d8[24] = a4;
            *(v256_u *)local_268 = v83;
            v86 = *(v256_u *)&g_149e4ec88;
            *(v256_u *)&local_268[32] = v84;
            *(uint32_u *)&local_268[128] = 4;
            *(uint128_t *)&local_268[64] = v85;
            *(v256_u *)local_108 = v86;
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&local_108[24]))(local_108, local_1d8, local_2b28, trunc128_256(v77), 400)   != 0) {
                v87 = *(uint32_u *)&local_2aa8[6292];
                if (v87 == 0) {
                    v14 = 0;
                    return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
                }
                v88 = (uint64_t)v87 << 4;
                v89 = 0;
                v14 = 0;
                do {
                    v90 = (uint64_t)local_2aa8 + v89;
                    v91 = (uint32_t)*(uint16_u *)(v90 + 6302) << 4;
                    *(uint128_t *)local_108 = *(uint128_t *)(local_2b18 + ((uint32_t)*(uint16_u *)(v90 + 6300) << 4));
                    v92 = (uint32_t)*(uint16_u *)(v90 + 6304) << 4;
                    *(uint128_t *)&local_108[16] = *(uint128_t *)(local_2b18 + v91);
                    *(uint128_t *)&local_108[32] = *(uint128_t *)(local_2b18 + v92);
                    *(uint128_t *)local_d8 = *(uint128_t *)v65;
                    v14 = (v14 & 0xffffffffffffff00) | ((uint8_t)v14 | (uint8_t)sub_1408f5d70(*(uint64_u *)&local_d8[16], a3, local_108, local_d8, local_1a8));
                    v89 = v89 + 16;
                } while (v88 != v89);
                return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
            }
        }
        local_1b8 = *(uint128_t *)v65;
        v61 = sub_1408f5d70(*(uint64_u *)&local_d8[16], a3, local_138, &local_1b8, local_1a8);
    }
    v14 = (uint32_t)v61;
    return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
}
