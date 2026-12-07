#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d1c20.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be1d0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/physics/physics_145149ca0.h"

void sub_1454d1c20(float a1, float a2, float a3, struct s_1454d1c20_3 *a4, uint8_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint32_t a15, uint64_t a16, uint32_t a17, uint64_t a18, uint64_t a19, uint64_t a20, uint64_t a21, uint64_t a22, uint64_t a23, uint64_t a24, uint64_t a25, uint64_t a26)
{
    uint32_t v1, v2, v15;
    float v3, v4, v5, v11, v12, v17, v26, v60, v64, v65, v66, v85, v86, v87, v88, v90, v92, v93, v99,
        v103;
    void *v6, *v7, *v8, *v18, *v19, *v20, *v27, *v34, *v35, *v68, *v115;
    struct s_1454d1c20_32 *v9;
    uint64_t v10, v14, v16, v32, v33, v58, v59, v74;
    uint128_t v13, v21, v22, v23, v25, v28, v29, v30, v31, v36, v37, v38, v39, v40, v41, v42, v43, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v61, v62, v63, v67, v69, v70, v71,
        v72, v73, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v89, v91, v94, v95, v96, v97, v98,
        v100, v101, v102, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114;
    struct s_1454d1c20_3 *v24;
    uint8_t v44;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint8_t local_178[16];
    uint128_t local_168;
    uint8_t local_158[112];

    local_188 = as_u32(a3);
    if (0.0001f > a1 && 0.0001f > a2) {
        return;
    }
    v1 = a17;
    if (v1 == 0) {
        return;
    }
    v2 = a7;
    v3 = as_f32(a14);
    v4 = as_f32(a12);
    v5 = as_f32(a8);
    v6 = (void *)a26;
    v7 = (void *)a24;
    v8 = (void *)a9;
    v9 = *(ptr_u *)&g_149fe6540;
    v10 = (uint64_t)v1 << 1;
    v11 = *(float_u *)a10;
    local_1a8 = as_u32(a1 * a4->f0x0_f32);
    *(uint128_t *)&local_158[64] = v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0);
    v12 = v3 * 30.0f * *(float_u *)&g_14abce284;
    local_1a4 = as_u32(v11 * a2);
    *(uint128_t *)&local_158[32] = v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0);
    v13 = (uint128_t)as_u32(v5 * v5);
    *(uint128_t *)&local_158[48] = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    local_190 = as_u32(f32_fma(v12, 0.035f, 2.75f));
    local_18c = as_u32(f32_fma(v12, 0.0105f, 0.25f));
    *(uint128_t *)&local_158[16] = (uint128_t)as_u32(v4 * 9.8f * v11 * 0.005f);
    local_198 = as_u32(f32_fma(v12, 0.0075f, 5.0f));
    local_19c = as_u32(f32_fma(v12, 0.002f, 3.0f));
    local_194 = as_u32(f32_fma(v12, 0.051f, 5.0f));
    local_1a0 = as_u32(f32_fma(v12, 0.083f, 8.0f));
    v14 = 0;
    v15 = 0;
    do {
        v16 = v14 << 1;
        v17 = *(float_u *)(a18 + v16);
        if (!(v17 >= 1e-6f)) goto continue_b17;
        v18 = (void *)a19;
        v19 = (void *)a20;
        v20 = (void *)a21;
        local_17c = as_u32(v17);
        v21 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a11, v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v18 + v16), (uint128_t)*(uint32_u *)(v19 + v16), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v20 + v16), 0, 1, 4, 3)), *(uint128_u *)a16), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        *(uint128_t *)local_178 = v23;
        if (!(as_f32((uint32_t)v23) > 0.0f)) {
            v24 = (struct s_1454d1c20_3 *)a10;
            v25 = *(uint128_t *)((void *)v24 + 16);
            v26 = as_f32(local_1a4);
        } else {
            if (a5 == 0) {
                v25 = *(uint128_t *)((void *)a4 + 16);
            } else {
                v27 = v7 + (v14 << 3);
                v28 = *(uint32_u *)v27;
                v29 = *(uint128_t *)(v8 + 48);
                v30 = *(uint32_u *)(v27 + 4);
                v31 = *(uint32_u *)(v27 + 8);
                v32 = v9->f0x0_64;
                v33 = v9->f0x8_64;
                v34 = v8 + 16;
                v35 = v8 + 32;
                v36 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)v35, v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)v34, v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)v8, v29)));
                v37 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v38 = v_shuffle32x4(v36, v29, 0, 1, 2, 7);
                v39 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v37, v37), v38));
                v40 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v39));
                v41 = v_shuffle32x4(v_shuffle32x4(v36, v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), v38), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v29), 0, 1, 2, 7);
                v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v43 = v_fmuladd32x4(v_shuffle64x2(v42, v42, 1, 3), 0x4200000042000000, v41);
                if (v32 != 0) {
                    v44 = a6;
                    *(uint128_t *)local_158 = v43;
                    ((fn_t)v33)(v32, &local_168, local_158, v44);
                } else {
                    *(uint128_t *)local_158 = v43;
                    if (v33 != (uint64_t)sub_14514ea70) {
                        ((fn_t)v33)(&local_168, local_158, a6, v29);
                    } else {
                        sub_14514ea70(&local_168, local_158, a6);
                    }
                }
                v45 = local_168;
                v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                v49 = rsqrtps(v48);
                v50 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v45);
                v51 = *(uint128_t *)v8;
                v52 = *(uint128_t *)v35;
                v53 = v_select32x4(v_fcmp_olt32x4(*(uint128_t *)&local_158[48], v48), v_fmul32x4(v50, *(uint128_u *)&local_158[64]), v_select32x4(v_fcmp_olt32x4(v48, 0), v_fmul32x4(0, v50), v45));
                v54 = *(uint128_t *)v34;
                v55 = v_shuffle32x4(v51, v52, 0, 4, 1, 5);
                v56 = v_shuffle32x4(v54, 0, 0, 4, 1, 5);
                v57 = (uint32_t)v53;
                v25 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v51, v52, 2, 6, 3, 7), v_shuffle32x4(v54, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v55, v56, 2, 6, 3, 7), v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_shuffle32x4(v55, v56, 0, 4, 1, 5)))), *(uint128_u *)&local_158[32]);
            }
            v24 = a4;
            v26 = as_f32(local_1a8);
        }
        v58 = (uint32_t)*(uint16_u *)(a23 + v14) << 4;
        v59 = (uint32_t)*(uint16_u *)(a22 + v14) << 4;
        v60 = as_f32((uint32_t)*(uint128_t *)local_178);
        local_180 = v24->f0x4_32;
        v61 = v_fsub32x4(*(uint128_t *)(v7 + v58), *(uint128_u *)(v7 + v59));
        v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
        v65 = as_f32(rsqrtss(as_u32(v64)));
        v66 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v64) & as_u32(f32_fma(f32_fma(-0.5f, v65 * v65 * v64, 0.5f), v65, v65) * v64));
        local_184 = as_u32(v66 * 0.01f);
        if (!(v60 > 0.0f)) {
            v67 = (uint128_t)as_u32(f32_max_x86(0.0f, f32_min_x86(1.0f, as_f32((uint32_t)*(uint128_u *)local_178 ^ 0x80000000) / v66)));
        } else {
            v67 = 0x3f800000;
        }
        v68 = (void *)a25;
        *(uint128_t *)&local_158[96] = v67;
        v69 = (uint128_t)as_u32(f32_max_x86(v66, 1e-6f));
        v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
        v71 = rcpps(v70);
        v72 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v71, v70, u128(0xbf800000bf800000, 0xbf800000bf800000))), v71, v71), v61);
        v73 = (uint32_t)v67;
        v74 = v14 << 3;
        v75 = v_fmuladd32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v25, v_fneg32x4(*(uint128_u *)(v68 + v74)));
        v76 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
        *(uint128_t *)&local_158[80] = v72;
        v77 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
        v78 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = rsqrtps(v80);
        v82 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v80) & v_fmul32x4(v75, v81);
        v83 = v_fmuladd32x4(v_fneg32x4(v77), v_shuffle32x4(v82, v82, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v82, v82, 1, 2, 4, 7), v76));
        v84 = v_fmuladd32x4(v_fneg32x4(v76), v_shuffle32x4(v83, v83, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v83, v83, 2, 0, 5, 7), v77));
        v85 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v80)), 0, 32) & insert128(v81, as_u32(f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v81) * as_f32((uint32_t)v81) * as_f32((uint32_t)v80), 0.5f), as_f32((uint32_t)v81), as_f32((uint32_t)v81)) * as_f32((uint32_t)v80)), 0, 32)));
        if (!(as_f32(a13) > 1e-6f)) {
            v86 = v85;
        } else if (!(as_f32((uint32_t)*(uint128_t *)local_178) > 0.0f)) {
            v86 = v85;
        } else {
            v87 = (float)(int64_t)(uint64_t)v15 * as_f32(a15);
            v88 = v87 * 0.025f;
            v89 = sinf(v88 + as_f32(local_18c));
            v90 = f32_fma(as_f32((uint32_t)v89), 0.25f, f32_fma(as_f32((uint32_t)as_u128(sinf(v88 + as_f32(local_190)))), 0.15f, 0.5f));
            v91 = sinf(v88 + as_f32(local_198));
            v92 = v87 * 0.05f;
            v93 = f32_fma(as_f32((uint32_t)v91), 0.1f, v90);
            v94 = sinf(v92 + as_f32(local_194));
            v95 = sinf(v92 + as_f32(local_19c));
            v96 = sinf(v92 + as_f32(local_1a0));
            v97 = (uint128_t)as_u32(f32_fma(f32_fma(0.5f, f32_min_x86(v85 * 0.02f, 1.0f), 0.5f), f32_fma(v93, f32_fma(as_f32((uint32_t)v95) + as_f32((uint32_t)v96), 0.6f, f32_fma(as_f32((uint32_t)v94), 0.8f, 2.0f)), -1.0f) * as_f32(a13), 1.0f));
            v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
            v75 = v_fmul32x4(v75, v98);
            v86 = v85 * as_f32((uint32_t)v98 & 0x7fffffff);
        }
        v99 = as_f32(local_184);
        v100 = *(uint128_t *)&local_158[80];
        v101 = v_shuffle32x4(v_fmul32x4(v75, v84), 0, 0, 1, 2, 7);
        v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
        v103 = v26 * v99;
        v104 = (uint128_t)as_u32(v86 * v103 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7))));
        v105 = v_shuffle32x4(v_fmul32x4(v75, v100), 0, 0, 1, 2, 7);
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = (uint128_t)as_u32(v103 * (v86 * (as_f32(local_180) * as_f32(local_188))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7))));
        v108 = v_fmuladd32x4(v100, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmul32x4(v84, v_shuffle32x4(v104, v104, 0, 0, 0, 0)));
        v109 = *(uint128_t *)&local_158[96];
        v110 = v_shuffle32x4(v108, insert128(v109, as_u32(f32_fma(as_f32(~(int32_t)-(int32_t)(0.0f < *(float_u *)local_178) & (uint32_t)*(uint128_u *)&local_158[16]) * v99, as_f32((uint32_t)v109), as_f32((uint32_t)v_shuffle64x2(v108, v108, 1, 2)))), 0, 32), 0, 1, 4, 3);
        v111 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
        v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
        v114 = (uint128_t)as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v113)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), rsqrtps(v113))) * 50.0f / as_f32(local_17c)));
        v115 = v6 + v74;
        *(uint128_t *)v115 = v_fmuladd32x4(v110, v_shuffle32x4(v114, v114, 0, 0, 0, 0), *(uint128_u *)v115);
    continue_b17:
        v14 = v14 + 2;
        v15 = v15 + 1;
    } while (v10 != v14);
    return;
}
