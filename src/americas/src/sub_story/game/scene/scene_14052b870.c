#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14052b870.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/physics/physics_14052bfa0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_14052b870(struct s_14052b870_0 *a1, struct s_14052c910_0 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm4;
    struct s_14052b870_32 *v1;
    struct s_14052b870_35 *v2;
    uint16_t v3, v4;
    uint32_t v5, v6, v48;
    struct s_14052b870_33 *v7;
    struct s_14052b870_34 *v8;
    uint64_t v9, v10, v11, v12, v13, v14, v29, v35, v49, v50, v51, v52, v53, v54;
    v256_t v15, v17, v33, v34;
    void *v16, *v18, *v21, *v22, *v30, *v36;
    uint128_t v19, v20, v26, v27, v28, v32, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86;
    double v23, v24, v25, v31;
    uint8_t local_2b98[64];
    uint8_t local_2b58[16];
    uint8_t local_2b48[80];
    uint8_t local_2ad8[6296];
    uint8_t local_298[132];
    uint8_t local_208[26];
    uint128_t local_1e8;
    uint8_t local_1d8[104];
    uint8_t local_168[48];
    uint8_t local_138[48];
    uint8_t local_108[24];
    uint16_t local_ea;

    __chkstk();
    local_ea = a4;
    v1 = (struct s_14052b870_32 *)a5;
    if (a1->f0x8_32 == 1) {
        v2 = (struct s_14052b870_35 *)a1->f0x10_64;
        if ((int32_t)v2->f0x0_32 >= 2) {
            v3 = v2->f0x20_16;
            v4 = v2->f0x22_16;
            v5 = (uint64_t)v3 + 1;
            v6 = v4 < (uint16_t)v5 ? (uint32_t)v4 : v5;
            v2->f0x20_16 = v6;
            memcpy(((uint32_t)v3 << 1) + v2->f0x18_64, &local_ea, (uint32_t)(uint16_t)(v6 - v3) << 1);
            a4 = (uint32_t)a4;
            xmm4 = __clobbered_xmm4;
        }
    }
    v7 = (struct s_14052b870_33 *)a7;
    v8 = (struct s_14052b870_34 *)(((uint32_t)(uint16_t)a4 << 4) + v1->f0x88_64);
    v9 = *(uint64_u *)(v1->f0xf0_64 + ((uint64_t)*(uint8_t *)(v1->f0x118_64 + (uint16_t)a4) << 3));
    if (a1->f0x490_8 == 1) {
        *(ptr_u *)&local_108[16] = v8;
        v10 = v7->f0x40_64;
        v11 = a1->f0x460_64;
        v12 = a1->f0x468_64;
        if (v11 == 0) {
            a4 = (uint32_t)a4;
            v13 = ((fn_t)v12)(v10, v1, a4, v9);
        } else {
            a4 = (uint32_t)a4;
            v13 = ((fn_t)v12)(v11, v10, v1, a4, v9);
        }
        if ((uint8_t)v13 == 0) {
            v14 = 0;
            return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
        }
        v8 = *(ptr_u *)&local_108[16];
        xmm4 = __clobbered_xmm4;
    }
    v15 = *(v256_u *)v7;
    v16 = (void *)v7 + 32;
    v17 = *(v256_u *)v16;
    *(v256_u *)&local_1d8[64] = *(v256_u *)&v7->f0x40_64;
    *(v256_u *)&local_1d8[32] = v17;
    *(v256_u *)local_1d8 = v15;
    *(uint16_u *)&local_1d8[78] = a4;
    *(uint64_u *)&local_1d8[96] = v9;
    if ((v8->f0x3_8 & 7) == 0) {
        v18 = (void *)v1->f0xb0_64;
        v19 = *(uint128_t *)((void *)v1 + 144);
        v20 = *(uint128_t *)((void *)v1 + 160);
        v21 = (void *)a6;
        v22 = v18 + (uint64_t)v8->f0x4_16 * 6;
        v23 = (double)as_f32((uint32_t)v19);
        v24 = (double)as_f32((uint32_t)v20);
        v25 = f64_fma(v23, (double)(int32_t)*(int16_u *)v22, v24);
        v26 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v19, v19, 1, 2, 6, 7));
        v27 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v20, v20, 1, 2, 6, 7));
        v28 = insert128(insert128(xmm4, as_u64(v25), 0, 64), as_u32((float)v25), 0, 32);
        v29 = v_fconvert64to32x2(v_fmuladd64x2(v26, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v22 + 2))), v27));
        *(uint128_t *)local_168 = v_shuffle32x4(v_shuffle32x4(insert128(v28, v29, 64, 64), (uint128_t)v29, 0, 2, 5, 7), v28, 0, 1, 2, 4);
        v30 = v18 + (uint64_t)v8->f0x6_16 * 6;
        v31 = f64_fma(v23, (double)(int32_t)*(int16_u *)v30, v24);
        v32 = insert128((uint128_t)as_u64(v31), as_u32((float)v31), 0, 32);
        v33 = v_shuffle64x4(v_shuffle64x4(zext256_128(v26), zext256_128(v26), 0, 0, 1, 3), zext256_128(insert128(v19, as_u64(v23), 0, 64)), 4, 1, 2, 3);
        v34 = v_shuffle64x4(v_shuffle64x4(zext256_128(v27), zext256_128(v27), 0, 0, 1, 3), zext256_128(insert128(v20, as_u64(v24), 0, 64)), 4, 1, 2, 3);
        v35 = v_fconvert64to32x2(v_fmuladd64x2(v26, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v30 + 2))), v27));
        *(uint128_t *)&local_168[16] = v_shuffle32x4(v_shuffle32x4(insert128(v32, v35, 64, 64), (uint128_t)v35, 0, 2, 5, 7), v32, 0, 1, 2, 4);
        v36 = v18 + (uint64_t)v8->f0x8_16 * 6;
        v37 = insert128((uint128_t)*(uint32_u *)v36, *(uint16_u *)(v36 + 4), 32, 16);
        *(uint128_t *)&local_168[32] = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v37, v37, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v33, v33, 0, 1, 2, 0), v_shuffle64x4(v34, v34, 0, 1, 2, 0)));
        if (a1->f0x48d_8 == 1 && v1->f0x143_8 == 1) {
            v38 = *(uint128_t *)a3;
            v39 = *(uint128_t *)(a3 + 16);
            v40 = *(uint128_t *)((void *)a2 + 80);
            *(uint32_u *)&local_298[128] = 3;
            *(ptr_u *)local_208 = v1;
            *(uint64_u *)&local_2ad8[6288] = 250;
            *(ptr_u *)&local_208[8] = local_1d8;
            *(ptr_u *)&local_208[16] = local_298;
            *(uint16_u *)&local_208[24] = a4;
            v41 = v_fsub32x4(v39, v38);
            *(uint128_t *)local_298 = v38;
            v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            *(v256_u *)local_138 = *(v256_u *)&g_149e4ec88;
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = rsqrtps(v44);
            v46 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45);
            v47 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & v_fmul32x4(v46, v44);
            *(uint128_t *)&local_298[16] = v_fcmp_une32x4(v47, 0) & v_fmul32x4(v46, v41);
            *(uint128_t *)&local_298[32] = v47;
            *(uint128_t *)&local_298[48] = v40;
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&local_138[24]))(local_138, local_208, local_2b58, v47, 400)   != 0) {
                v48 = *(uint32_u *)&local_2ad8[6292];
                if (v48 == 0) {
                    v14 = 0;
                    return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
                }
                v49 = (uint64_t)v48 << 4;
                v50 = 0;
                v14 = 0;
                do {
                    v51 = (uint64_t)local_2ad8 + v50;
                    v52 = (uint32_t)*(uint16_u *)(v51 + 6302) << 4;
                    *(uint128_t *)local_138 = *(uint128_t *)(local_2b48 + ((uint32_t)*(uint16_u *)(v51 + 6300) << 4));
                    v53 = (uint32_t)*(uint16_u *)(v51 + 6304) << 4;
                    *(uint128_t *)&local_138[16] = *(uint128_t *)(local_2b48 + v52);
                    *(uint128_t *)&local_138[32] = *(uint128_t *)(local_2b48 + v53);
                    *(uint128_t *)local_108 = *(uint128_t *)v21;
                    v14 = (v14 & 0xffffffffffffff00) | ((uint8_t)v14 | (uint8_t)sub_14052c910(a2, a3, local_138, local_108, local_1d8));
                    v50 = v50 + 16;
                } while (v49 != v50);
                return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
            }
        }
        local_1e8 = *(uint128_t *)v21;
        v54 = sub_14052c910(a2, a3, local_168, &local_1e8, local_1d8);
    } else {
        sub_14010e720(v1, v8, local_2b58, local_298);
        *(uint32_u *)&local_2b48[76] = (uint32_t)(v9 >> 32);
        *(uint32_u *)&local_2b48[60] = v9;
        __chkstk();
        v55 = *(uint128_t *)&local_298[48];
        v56 = *(uint128_t *)local_298;
        v57 = *(uint128_t *)&local_298[32];
        v58 = *(uint128_t *)&local_298[16];
        v59 = *(uint128_t *)((void *)a2 + 80);
        v60 = *(uint32_u *)&local_298[32];
        v61 = *(uint32_u *)&local_298[36];
        v62 = *(uint32_u *)&local_298[52];
        v63 = *(uint32_u *)&local_298[40];
        v64 = *(uint32_u *)&local_298[56];
        v65 = v_fsub32x4(*(uint128_t *)(a3 + 16), v55);
        v66 = v_shuffle32x4(v56, v57, 0, 4, 1, 5);
        v67 = v_shuffle32x4(v58, 0, 0, 4, 1, 5);
        v68 = v_fsub32x4(*(uint128_t *)a3, v55);
        v69 = v_shuffle32x4(v_shuffle32x4(v56, v57, 2, 6, 3, 7), v_shuffle32x4(v58, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v70 = v_shuffle32x4(v66, v67, 0, 4, 1, 5);
        v71 = v_shuffle32x4(v66, v67, 2, 6, 3, 7);
        v72 = *(uint32_u *)&local_298[24];
        v73 = (uint32_t)v65;
        v74 = *(uint32_u *)&local_298[20];
        v75 = v_fmuladd32x4(v69, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v70, v_shuffle32x4(v73, v73, 0, 0, 0, 0))));
        v76 = (uint32_t)v68;
        v77 = *(uint32_u *)&local_298[4];
        v78 = *(uint32_u *)&local_298[16];
        v79 = *(uint32_u *)&local_298[8];
        v80 = v_fmuladd32x4(v69, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v70)));
        v81 = *(uint32_u *)local_298;
        v82 = *(uint32_u *)&local_298[48];
        *(uint128_t *)local_2b98 = v80;
        *(uint128_t *)&local_2b98[16] = v75;
        *(uint128_t *)&local_2b98[32] = v_fsub32x4(v_fmin_x86_32x4(v80, v75), v59);
        *(uint128_t *)&local_2b98[48] = v_fadd32x4(v_fmax_x86_32x4(v80, v75), v59);
        v83 = *(uint128_t *)v7;
        v84 = *(uint128_t *)((void *)v7 + 16);
        v85 = *(uint128_t *)v16;
        v86 = v_fmuladd32x4(v85, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v84, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v83, v_shuffle32x4(v82, v82, 0, 0, 0, 0), *(uint128_u *)((void *)v7 + 48))));
        *(uint128_t *)local_1d8 = v_fmuladd32x4(v85, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmuladd32x4(v84, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmul32x4(v83, v_shuffle32x4(v81, v81, 0, 0, 0, 0))));
        *(uint128_t *)&local_1d8[16] = v_fmuladd32x4(v85, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v84, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmul32x4(v83, v_shuffle32x4(v78, v78, 0, 0, 0, 0))));
        *(uint128_t *)&local_1d8[32] = v_fmuladd32x4(v85, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v84, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v83)));
        *(uint128_t *)&local_1d8[48] = v86;
        v54 = sub_14052bfa0(a2, local_2b98, local_2b58, local_1d8);
    }
    v14 = (uint32_t)v54;
    return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
}
