#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141db0f90.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/task/ai_14014c880.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/peds/peds_140445800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_141d206f0.h"
#include "americas/src/sub_story/game/scene/scene_141da65d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1455448d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_145ba7fe0.h"

void sub_141db0f90(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v3, v5, v6, v7, v8, v10, v17, v18, v34, v35, v51, v52, v62, v63, v64, v68;
    uint32_t v2, v14, v15, v31, v32, v48, v49, v66;
    void *v4, *v16, *v19, *v33, *v36, *v50, *v53;
    struct s_141db0f90_32 *v9;
    struct s_141db0f90_33 *v11;
    float v12, v13, v20, v21, v29, v30, v37, v38, v46, v47, v54, v55;
    uint128_t v22, v23, v24, v25, v26, v27, v39, v40, v41, v42, v43, v44, v56, v57, v58, v59, v60, v61;
    struct s_141db0f90_34 *v28;
    struct s_141db0f90_35 *v45;
    struct s_141db0f90_36 *v65;
    struct s_141db0f90_40 *v67;
    struct s_1415e6800_0 *v69;
    uint8_t local_e8[8];
    uint8_t local_e0[32];
    uint8_t local_c0[37];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    if (*(uint64_u *)&g_14ab1a598 != 0) {
        v1 = (uint64_t)local_e8;
    } else {
        v2 = *(uint32_u *)&g_14aaf40e4;
        if (v2 == 0) {
            v1 = (uint64_t)local_e8;
        } else {
            v3 = ((uint64_t)v2 << 7) + ((uint64_t)v2 << 8);
            __chkstk();
            v1 = (uint64_t)local_e8 - v3;
            v4 = *(ptr_u *)&g_14aaf40e8;
            v5 = 0;
            v6 = v1 + 64;
            v7 = v1 + 192;
            v8 = v1 + 320;
            do {
                v9 = *(ptr_u *)(v4 + (v5 << 3));
                v10 = v5 * 384 + v1;
                v11 = (struct s_141db0f90_33 *)v9->f0xb0_64;
                if (v11 == NULL) {
                    *(v256_u *)(v10 + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)v10 = v256(0, 0, 0, 0);
                } else {
                    *(uint128_t *)v10 = *(uint128_u *)((void *)v11 + 64);
                    *(uint64_u *)(v10 + 16) = v11->f0x54_64;
                    v12 = v11->f0x70_f32;
                    *(float_u *)(v10 + 24) = v12;
                    *(float_u *)(v10 + 28) = f32_max_x86(0.0f, v11->f0x74_f32 - v12);
                    v13 = v11->f0x78_f32;
                    *(float_u *)(v10 + 32) = v13;
                    *(float_u *)(v10 + 36) = f32_max_x86(0.0f, v11->f0x7c_f32 - v13);
                    *(uint128_u *)(v10 + 40) = insert128(v_shuffle32x4((uint128_t)v11->f0x80_32, (uint128_t)v11->f0xa0_32, 0, 4, 2, 3), v11->f0xa4_64, 64, 64);
                    *(uint32_u *)(v10 + 56) = v11->f0xac_32;
                    v14 = v11->f0x234_32;
                    v15 = v14 < 8 ? v14 : 8;
                    *(uint32_u *)(v10 + 60) = v15;
                    if (v14 != 0) {
                        v16 = (void *)v11->f0x238_64;
                        v17 = (uint64_t)v15 << 3;
                        v18 = 0;
                        do {
                            v19 = v16 + (v18 << 1);
                            v20 = *(float_u *)v19;
                            v21 = *(float_u *)(v19 + 4);
                            v22 = v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(*(float_u *)(v19 + 8) - v20), 0, 4, 2, 3);
                            v23 = v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(*(float_u *)(v19 + 12) - v21), 0, 4, 2, 3);
                            v24 = v_fmul32x4(v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22), u128(0x477fff00477fff00, 0x477fff00477fff00)) & v_fcmp_uge32x4(v22, 0);
                            v25 = v_ftosi_rtz32x4(v24);
                            v26 = v_fmul32x4(v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v23), u128(0x477fff00477fff00, 0x477fff00477fff00)) & v_fcmp_uge32x4(v23, 0);
                            v27 = v_ftosi_rtz32x4(v26);
                            *(uint64_u *)(v6 + v18) = (uint64_t)v_shl32x4(v27 | (v_ashr32x4(v27, 31) & v_ftosi_rtz32x4(v_fsub32x4(v26, u128(0x4f0000004f000000, 0x4f0000004f000000)))), 16) | (uint64_t)v_shuffle16x8(0, v25 | (v_ashr32x4(v25, 31) & v_ftosi_rtz32x4(v_fsub32x4(v24, u128(0x4f0000004f000000, 0x4f0000004f000000)))), 8, 1, 10, 3, 4, 5, 6, 7);
                            v18 = v18 + 8;
                        } while (v17 != v18);
                    }
                }
                v28 = (struct s_141db0f90_34 *)v9->f0xb8_64;
                if (v28 == NULL) {
                    *(v256_u *)(v10 + 160) = v256(0, 0, 0, 0);
                    *(v256_u *)(v10 + 128) = v256(0, 0, 0, 0);
                } else {
                    *(uint128_t *)(v10 + 128) = *(uint128_u *)((void *)v28 + 64);
                    *(uint64_u *)(v10 + 144) = v28->f0x54_64;
                    v29 = v28->f0x70_f32;
                    *(float_u *)(v10 + 152) = v29;
                    *(float_u *)(v10 + 156) = f32_max_x86(0.0f, v28->f0x74_f32 - v29);
                    v30 = v28->f0x78_f32;
                    *(float_u *)(v10 + 160) = v30;
                    *(float_u *)(v10 + 164) = f32_max_x86(0.0f, v28->f0x7c_f32 - v30);
                    *(uint128_u *)(v10 + 168) = insert128(v_shuffle32x4((uint128_t)v28->f0x80_32, (uint128_t)v28->f0xa0_32, 0, 4, 2, 3), v28->f0xa4_64, 64, 64);
                    *(uint32_u *)(v10 + 184) = v28->f0xac_32;
                    v31 = v28->f0x234_32;
                    v32 = v31 < 8 ? v31 : 8;
                    *(uint32_u *)(v10 + 188) = v32;
                    if (v31 != 0) {
                        v33 = (void *)v28->f0x238_64;
                        v34 = (uint64_t)v32 << 3;
                        v35 = 0;
                        do {
                            v36 = v33 + (v35 << 1);
                            v37 = *(float_u *)v36;
                            v38 = *(float_u *)(v36 + 4);
                            v39 = v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(*(float_u *)(v36 + 8) - v37), 0, 4, 2, 3);
                            v40 = v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(*(float_u *)(v36 + 12) - v38), 0, 4, 2, 3);
                            v41 = v_fmul32x4(v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39), u128(0x477fff00477fff00, 0x477fff00477fff00)) & v_fcmp_uge32x4(v39, 0);
                            v42 = v_ftosi_rtz32x4(v41);
                            v43 = v_fmul32x4(v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v40), u128(0x477fff00477fff00, 0x477fff00477fff00)) & v_fcmp_uge32x4(v40, 0);
                            v44 = v_ftosi_rtz32x4(v43);
                            *(uint64_u *)(v7 + v35) = (uint64_t)v_shl32x4(v44 | (v_ashr32x4(v44, 31) & v_ftosi_rtz32x4(v_fsub32x4(v43, u128(0x4f0000004f000000, 0x4f0000004f000000)))), 16) | (uint64_t)v_shuffle16x8(0, v42 | (v_ashr32x4(v42, 31) & v_ftosi_rtz32x4(v_fsub32x4(v41, u128(0x4f0000004f000000, 0x4f0000004f000000)))), 8, 1, 10, 3, 4, 5, 6, 7);
                            v35 = v35 + 8;
                        } while (v34 != v35);
                    }
                }
                v45 = (struct s_141db0f90_35 *)v9->f0xc0_64;
                if (v45 == NULL) {
                    *(v256_u *)(v10 + 288) = v256(0, 0, 0, 0);
                    *(v256_u *)(v10 + 256) = v256(0, 0, 0, 0);
                } else {
                    *(uint128_t *)(v10 + 256) = *(uint128_u *)((void *)v45 + 64);
                    *(uint64_u *)(v10 + 272) = v45->f0x54_64;
                    v46 = v45->f0x70_f32;
                    *(float_u *)(v10 + 280) = v46;
                    *(float_u *)(v10 + 284) = f32_max_x86(0.0f, v45->f0x74_f32 - v46);
                    v47 = v45->f0x78_f32;
                    *(float_u *)(v10 + 288) = v47;
                    *(float_u *)(v10 + 292) = f32_max_x86(0.0f, v45->f0x7c_f32 - v47);
                    *(uint128_u *)(v10 + 296) = insert128(v_shuffle32x4((uint128_t)v45->f0x80_32, (uint128_t)v45->f0xa0_32, 0, 4, 2, 3), v45->f0xa4_64, 64, 64);
                    *(uint32_u *)(v10 + 312) = v45->f0xac_32;
                    v48 = v45->f0x234_32;
                    v49 = v48 < 8 ? v48 : 8;
                    *(uint32_u *)(v10 + 316) = v49;
                    if (v48 == 0) goto continue_b15;
                    v50 = (void *)v45->f0x238_64;
                    v51 = (uint64_t)v49 << 3;
                    v52 = 0;
                    do {
                        v53 = v50 + (v52 << 1);
                        v54 = *(float_u *)v53;
                        v55 = *(float_u *)(v53 + 4);
                        v56 = v_shuffle32x4((uint128_t)as_u32(v54), (uint128_t)as_u32(*(float_u *)(v53 + 8) - v54), 0, 4, 2, 3);
                        v57 = v_shuffle32x4((uint128_t)as_u32(v55), (uint128_t)as_u32(*(float_u *)(v53 + 12) - v55), 0, 4, 2, 3);
                        v58 = v_fmul32x4(v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v56), u128(0x477fff00477fff00, 0x477fff00477fff00)) & v_fcmp_uge32x4(v56, 0);
                        v59 = v_ftosi_rtz32x4(v58);
                        v60 = v_fmul32x4(v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v57), u128(0x477fff00477fff00, 0x477fff00477fff00)) & v_fcmp_uge32x4(v57, 0);
                        v61 = v_ftosi_rtz32x4(v60);
                        *(uint64_u *)(v8 + v52) = (uint64_t)v_shl32x4(v61 | (v_ashr32x4(v61, 31) & v_ftosi_rtz32x4(v_fsub32x4(v60, u128(0x4f0000004f000000, 0x4f0000004f000000)))), 16) | (uint64_t)v_shuffle16x8(0, v59 | (v_ashr32x4(v59, 31) & v_ftosi_rtz32x4(v_fsub32x4(v58, u128(0x4f0000004f000000, 0x4f0000004f000000)))), 8, 1, 10, 3, 4, 5, 6, 7);
                        v52 = v52 + 8;
                    } while (v51 != v52);
                }
            continue_b15:
                v5 = v5 + 1;
                v6 = v6 + 384;
                v7 = v7 + 384;
                v8 = v8 + 384;
            } while (v5 != v2);
            *(uint64_u *)local_c0 = v1;
            *(uint64_u *)&local_c0[8] = v3;
            *(uint128_u *)&local_c0[16] = 0;
            *(uint64_u *)&local_c0[29] = 0;
            *(uint64_u *)(v1 - 16) = 0;
            *(uint8_t *)(v1 - 24) = 0;
            *(uint8_t *)(v1 - 40) = 0;
            *(uint8_t *)(v1 - 32) = 45;
            *(uint32_u *)(v1 - 48) = 8;
            *(uint64_u *)&g_14ab1a598 = sub_140ad0ad0(v2, 384, 0, local_c0, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
        }
    }
    if (*(uint64_u *)&g_14aaf6b88 == 0) {
        v62 = *(uint16_u *)&g_14aaf4218 + (uint64_t)*(uint16_u *)&g_14aaf4100;
        v63 = v62 + 1;
        sub_1455448d0(&g_14aaf6b30, v62);
        v64 = *(uint64_u *)&g_14a943aa8;
        v65 = *(ptr_u *)&g_14a958678;
        *(uint64_u *)&local_e0[24] = 0xffff0101ffff0101;
        v66 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a92da38 + 40) + 24) - v64) >> 5);
        *(uint32_u *)local_e0 = v66;
        *(uint32_u *)&local_e0[4] = (uint32_t)((*(uint64_u *)(v65->f0x28_64 + 24) - v64) >> 5);
        v67 = *(ptr_u *)&g_149f361d0;
        *(uint32_u *)&local_e0[8] = v66;
        *(uint32_u *)&local_e0[12] = v66;
        v68 = *(uint64_u *)(v67->f0x28_64 + 24);
        *(ptr_u *)local_c0 = local_e0;
        *(uint64_u *)&local_c0[8] = 32;
        *(uint128_u *)&local_c0[16] = 0;
        *(uint64_u *)&local_c0[29] = 0;
        *(uint32_u *)&local_e0[16] = (uint32_t)((v68 - v64) >> 5);
        *(uint32_u *)&local_e0[20] = v66;
        v69 = (struct s_1415e6800_0 *)sub_144f97130(64);
        sub_14002fc20(v69);
        *(ptr_u *)&g_14aaf6b88 = v69;
        *(ptr_u *)(v1 - 16) = local_c0;
        *(uint32_u *)(v1 - 8) = 0;
        sub_141d20d40(v69, 2, v63, 32, __unset(stack_28), __unset(stack_30));
    }
    sub_145ba7fe0();
    return;
}
