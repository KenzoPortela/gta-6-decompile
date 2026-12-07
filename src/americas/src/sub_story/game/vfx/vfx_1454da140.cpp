#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454da140.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/script/script_14044a6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140bbf5f0.h"
#include "americas/src/sub_story/game/camera/camera_141c9e4c0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d540.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002c9d0.h"

float class_146520fd0::vf11(uint128_t a2, uint128_t a3, uint32_t a4)
{
    uint32_t v1, v20, v21, v25, v35, v36, v41, v44, v47, v51, v55, v56, v58, v59, v62, v68, v73, v74,
        v75, v76, v77, v83, v84, v85, v91, v93, v99, v100, v102;
    uint64_t v2, v12, v13, v17, v19, v24, v52, v53, v57, v60, v61, v88, v95, v97;
    float v3, v4, v5, v7, v8, v26, v27, v28, v29, v32, v33, v63, v64, v65, v66, v69, v70, v101;
    uint128_t v6, v9, v22, v30, v31, v34, v49, v50, v67, v71, v78, v79, v80, v81, v82;
    void *v10, *v11, *v15, *v16, *v23, *v37, *v92, *v94;
    struct class_146520fd0 *v14;
    uint16_t v18, v54, v87;
    uint8_t v38, v96;
    int32_t v39, v40, v42, v43, v45, v46;
    struct class_146520fd0 *v48;
    struct s_1454da140_32 *v72;
    struct s_1454da140_33 *v86;
    struct s_1454da140_34 *v89;
    struct s_1454da140_35 *v90;
    int64_t v98;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint8_t local_1b0[8];
    uint64_t local_1a8;
    uint32_t local_19c;
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint64_t local_170;
    uint64_t local_168;
    uint32_t local_15c;
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint64_t local_140;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[57];

    v1 = this->f0x110_32;
    v2 = *(uint64_u *)modff;
    v3 = 0.5f * (float)(int64_t)(uint64_t)this->f0xf0_32;
    v4 = (float)(int64_t)(uint64_t)this->f0xfc_32;
    v5 = 1.0f / v4;
    v6 = ((fn_t)v2)(insert128(0x3f000000, as_u32(v3 * v5), 0, 32), local_128);
    v7 = 0.5f * (float)(int64_t)(uint64_t)this->f0xf4_32;
    v8 = v7 + this->f0x114_f32;
    v9 = ((fn_t)v2)(insert128(0x3f800000, as_u32(v5 * v7), 0, 32), local_128);
    v10 = ((char *)((void *)this)) + 136;
    v11 = ((char *)((void *)this)) + 360;
    local_168 = (uint64_t)this;
    *(uint128_t *)local_188 = a3;
    *(uint128_t *)local_198 = a2;
    *(uint32_u *)local_1b0 = v1;
    local_1b8 = v6;
    local_1bc = as_u32(v8);
    if (a4 != 1) {
        if (a4 != 0) {
            v12 = 186;
            v13 = 506;
        } else {
            v12 = 184;
            v13 = 504;
        }
    } else {
        v12 = 185;
        v13 = 505;
    }
    v14 = (struct class_146520fd0 *)local_168;
    v15 = (void *)(uint64_t)v14->vt;
    v16 = ((char *)(v10)) + ((uint32_t)*(uint8_t *)(((char *)((void *)v14)) + v12) << 4);
    v17 = (uint32_t)((uint64_t)*(uint8_t *)(((char *)((void *)v14)) + v13) * 3) << 4;
    local_170 = (uint64_t)v16;
    ((struct class_146520fd0_vtbl *)v15)->vf31(v14, v16);
    v18 = *(uint16_u *)(((char *)(v16)) + 10);
    v19 = *(uint64_u *)modff;
    v20 = (uint8_t)v18;
    v21 = (v20 << 16) | (v20 << 8);
    v22 = ((uint32_t)v18 << 24) | v21 | v20;
    v23 = ((char *)(v11)) + v17;
    *(uint128_u *)(((char *)(v23)) + 32) = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v14->f0xf0_64) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
    *(uint64_u *)v23 = v24;
    v25 = v14->f0xfc_32;
    v26 = (float)(int64_t)(uint64_t)v25;
    *(uint32_u *)(((char *)(v23)) + 28) = (v25 << 16) + 1;
    v27 = v14->f0x110_f32;
    v28 = 1.0f / v26;
    *(float_u *)(((char *)(v23)) + 8) = f32_fma(v26, as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v19))((uint8_t)v18, local_128, v21)), v27);
    v29 = v14->f0x114_f32;
    v30 = ((fn_t)v19)(insert128(0x3f000000, as_u32(0.5f * as_f32((uint32_t)(v24 >> 32)) * v28), 0, 32), local_128);
    v31 = *(uint128_t *)local_198;
    *(float_u *)(((char *)(v23)) + 12) = f32_fma(v26, as_f32((uint32_t)v30), -v29);
    *(uint64_u *)(((char *)(v23)) + 16) = 0;
    v32 = v14->f0x124_f32;
    v33 = f32_fma(0.5f, v26, v32) * v28;
    v34 = *(uint128_t *)local_188;
    v35 = f32_to_i64_trunc(f32_max_x86(2.0f, f32_round_ceil(v33) + f32_round_floor(v33)));
    v36 = ((v35 * v35) << 8) | 0xffff0000;
    v37 = ((char *)(v23)) + 24;
    *(uint32_u *)v37 = v36;
    v38 = v14->f0x12c_8;
    if ((v38 & 2) != 0) {
        return v32;
    }
    if ((v38 & 1) == 0) {
        return v32;
    }
    v39 = f32_to_i32_trunc(f32_round_floor(v5 * (f32_fma(-v4, as_f32((uint32_t)v9), -as_f32((uint32_t)v34)) + as_f32(local_1bc))));
    v40 = f32_to_i32_trunc(f32_round_floor((float)(int64_t)(uint64_t)v35 * 0.5f));
    v41 = v40 << 1;
    local_1b4 = v41;
    v42 = v40 + v39;
    v43 = v39 - v40;
    v44 = v36 | v41 | 1;
    *(uint64_u *)local_150 = (uint32_t)v43;
    local_15c = v42;
    *(uint32_u *)v37 = v44;
    if (v43 > v42) {
        return v32;
    }
    v45 = f32_to_i32_trunc(f32_round_floor(v5 * (f32_fma(-as_f32(local_1b8), v4, -*(float_u *)local_1b0) + (v3 + as_f32((uint32_t)v31)))));
    v46 = v45 - v40;
    local_140 = (uint32_t)v46;
    if (v46 > v40 + v45) {
        return v32;
    }
    v47 = *(uint64_u *)local_150;
    local_1b4 = local_1b4 + 1;
    v48 = (struct class_146520fd0 *)local_168;
    local_158 = 0;
    local_1a8 = (uint64_t)v23;
    v49 = v_shuffle32x4(v_shuffle32x4(v31, v34, 0, 4, -1, -1), (uint128_t)as_u32(v32), 0, 1, -1, 4);
    v50 = v_fmul32x4(v49, v49);
    v51 = 0;
    v52 = v47;
    v53 = 0;
    v54 = v44;
    do {
        local_19c = v51;
        v55 = (uint32_t)v52 - *(uint32_u *)local_150;
        local_148 = v53;
        *(uint64_u *)local_1b0 = v52;
        local_1bc = v52 + 1;
        local_1b8 = v55 << 16;
        v56 = 0;
        v57 = 0;
        do {
            v58 = v48->f0xf4_32;
            v59 = v48->f0xfc_32;
            *(uint32_u *)local_188 = v56;
            v60 = local_140;
            v61 = *(uint64_u *)modff;
            *(uint64_u *)local_198 = v57;
            v62 = v60 + v57;
            v63 = (float)(int64_t)(uint64_t)v59;
            v64 = 0.5f * (float)(int64_t)(uint64_t)v58;
            v65 = v64 + v48->f0x114_f32;
            v66 = 1.0f / v63;
            v67 = ((fn_t)v61)(insert128(0x3f000000, as_u32(v64 * v66), 0, 32), local_128);
            v68 = v48->f0xf0_32;
            v69 = (float)(int64_t)(uint64_t)(v59 * v62) + v48->f0x110_f32;
            v70 = 0.5f * (float)(int64_t)(uint64_t)v68;
            v71 = ((fn_t)v61)(insert128(0x3f000000, as_u32(v70 * v66), 0, 32), local_128);
            if (v68 / v59 <= v62) {
                v72 = (struct s_1454da140_32 *)local_1a8;
                v73 = *(uint64_u *)local_1b0;
            } else {
                v73 = *(uint64_u *)local_1b0;
                if (v58 / v59 <= v73) {
                    v72 = (struct s_1454da140_32 *)local_1a8;
                    v74 = *(uint64_u *)local_198;
                    v75 = *(uint32_u *)local_188;
                    goto continue_b12;
                }
                ((struct class_1465210e0 *)(local_168))->sub_14528d540(((struct s_1425e3500_1 *)(local_128)), v62, v73);
                v72 = (struct s_1454da140_32 *)local_1a8;
                v76 = *(uint32_u *)local_128;
                v77 = v72->f0x18_32;
                v54 = v77;
                if ((~v76 & 0x3fffff) == 0) {
                    v74 = *(uint64_u *)local_198;
                    v75 = *(uint32_u *)local_188;
                    goto continue_b12;
                }
                v78 = *(uint128_t *)&local_128[16];
                v79 = *(uint128_t *)&local_128[32];
                v80 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v78, v79), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v79, v78), v49) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                v81 = v_fmul32x4(v80, v80);
                v82 = (uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                if ((v_fcmp_ugt32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_shuffle32x4(v50, v50, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v83 = ((uint32_t)(local_148 + *(uint64_u *)local_198) & 0xffff) | ((uint32_t)*(uint16_u *)&local_128[54] << 16);
                    sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_134, v76);
                    v84 = local_134;
                    local_130 = v84;
                    if ((uint8_t)sub_144da2360(&local_130) == 0) {
                        if ((uint8_t)sub_144e51f40(v84) == 0) {
                            sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_12c, v76);
                            sub_14044a6e0(local_12c, (__clobbered_rdx & 0xffffffffffff0000) | 39, 0);
                        }
                        v85 = v83 & 0xbfffffff;
                    } else {
                        sub_14528d8a0(*(uint32_u *)&g_14ab42e90, v76, 0);
                        v85 = v83 | 0x40000000;
                    }
                    *(uint32_u *)&local_128[52] = v85;
                    *(uint8_t *)&local_128[56] = *(uint8_t *)&local_128[56] & 0xfe;
                    v86 = (struct s_1454da140_33 *)local_170;
                    v87 = v86->f0x8_16;
                    if (v87 != v86->f0xa_16) {
                        v88 = v87;
                    } else {
                        v89 = (struct s_1454da140_34 *)local_170;
                        sub_141c9e4c0(v89, (uint64_t)v87 + 16, v87);
                        v88 = v89->f0x8_16;
                    }
                    v90 = (struct s_1454da140_35 *)local_170;
                    v91 = (uint8_t)v77 * local_19c;
                    v74 = *(uint64_u *)local_198;
                    v72 = (struct s_1454da140_32 *)local_1a8;
                    v73 = *(uint64_u *)local_1b0;
                    v92 = (void *)v90->f0x0_64;
                    v90->f0x8_16 = v88 + 1;
                    v93 = v91 + v74;
                    v94 = ((char *)(v92)) + ((uint32_t)(uint16_t)v88 << 6);
                    *(uint32_u *)v94 = v76;
                    *(uint128_t *)(((char *)(v94)) + 16) = *(uint128_t *)&local_128[16];
                    *(uint128_t *)(((char *)(v94)) + 32) = *(uint128_t *)&local_128[32];
                    *(uint8_t *)(((char *)(v94)) + 56) = *(uint8_t *)&local_128[56];
                    v95 = local_158;
                    *(uint64_u *)(((char *)(v94)) + 48) = *(uint64_u *)&local_128[48];
                    v96 = (uint8_t)(v93 << 3) & 0x1f;
                    v97 = (uint64_t)v72 + (v93 & 0xfffffffc) + 32;
                    *(uint32_u *)v97 = shl32((uint32_t)v95 & 0xff, v96) | (~shl32(255, v96) & *(uint32_u *)v97);
                    local_158 = (uint32_t)(v95 + 1);
                    v54 = v72->f0x18_16;
                    v75 = *(uint32_u *)local_188;
                    goto continue_b12;
                }
                v72 = (struct s_1454da140_32 *)local_1a8;
                v73 = *(uint64_u *)local_1b0;
            }
            v74 = *(uint64_u *)local_198;
            v75 = *(uint32_u *)local_188;
        continue_b12:
            v98 = v59 * local_1bc;
            v99 = v74 + 1;
            v100 = (v54 + v75) | local_1b8;
            v72->f0x18_32 = v100;
            v72->f0x10_f32 = f32_fma(v63, as_f32((uint32_t)v71), v69) - v70;
            v101 = v65 + f32_fma(-v63, as_f32((uint32_t)v67), -(float)v98);
            v102 = as_u32(v101);
            v72->f0x14_f32 = v101;
            v56 = v75 + 0x1000000;
            v57 = v99;
            v54 = v100;
        } while (local_1b4 != v99);
        v51 = local_19c + 1;
        v52 = local_1bc;
        v53 = (uint32_t)local_148 + local_1b4;
        v54 = v100;
    } while (v73 != local_15c);
    return as_f32(v102);
}
