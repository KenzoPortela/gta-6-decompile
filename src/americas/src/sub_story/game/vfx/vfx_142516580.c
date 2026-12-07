#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142516580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/camera/camera_14253ca80.h"
#include "americas/src/sub_story/game/scene/scene_142e7bef0.h"
#include "americas/src/sub_story/game/camera/camera_14388d410.h"
#include "americas/src/sub_story/game/camera/camera_14389dc70.h"
#include "americas/src/sub_story/game/renderer/renderer_14476a070.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

void sub_142516580(struct s_142516580_0 *a1)
{
    struct s_142516580_33 *v1;
    uint32_t v2, v25;
    struct s_142516580_0 *v3, *v5;
    bool v4;
    struct s_142516580_34 *v6;
    uint8_t v7, v27;
    struct s_142516580_35 *v8;
    struct s_142516580_36 *v9;
    int32_t v10, v28, v39;
    uint128_t v11, v12, v16, v17, v19, v20, v22, v29, v30, v31, v32, v33, v34, v35, v36, v37, v41, v42,
        v43, v44, v45, v46, v47, v51, v52, v53, v54, v55, v56, v57, v64, v65, v66, v67, v68;
    float v13, v14, v58, v59, v60, v61, v62;
    struct s_142516580_1 *v15, *v18;
    void *v21, *v40;
    uint64_t v23, v26, v48, v63;
    struct s_142516580_39 *v24;
    int64_t v38, v49;
    struct s_142516580_40 *v50;
    uint64_t local_1d0;
    uint8_t local_1c8[64];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[52];

    if ((*(uint8_t *)(a1->f0x170_64 + 181) & 0x40) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149e44ec8;
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_142516580_0 *)a1->f0x60_64;
    v4 = v3 == NULL;
    if (v4) {
        v5 = a1;
    } else {
        if ((uint8_t)sub_1450e1330(v3, 56) != 0) {
            return;
        }
        v5 = v3;
    }
    v6 = (struct s_142516580_34 *)a1->f0x48_64;
    if (v6 == NULL || v6->f0x30_8 != 3) {
        v6 = NULL;
        v7 = 0;
    } else {
        v8 = (struct s_142516580_35 *)sub_144da6540(v6->f0x9c_32);
        v7 = 1;
        if (v8 == NULL) {
            v5 = (struct s_142516580_0 *)__clobbered_rcx;
        } else {
            v9 = (struct s_142516580_36 *)v8->f0x10c8_64;
            if (v9 != NULL && v9->f0x15bd_8 != 1) {
                return;
            }
            v5 = (struct s_142516580_0 *)__clobbered_rcx;
        }
    }
    v10 = a1->f0x1f0_32;
    if (v10 < 2) {
        if (v10 != 1) {
            v11 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v12 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            v13 = 0.0f;
            goto L_b24;
        }
    } else if (!v4) {
        if (*(float_u *)(*(uint64_u *)(v3->f0x28_64 + 16) + 308) > 1e-6f) {
            v5 = NULL;
            v14 = 0.0f;
            v11 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v12 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            do {
                v15 = *(ptr_u *)((void *)a1 + ((uint64_t)v5 << 3) + 368);
                v5 = (void *)v5 + 1;
                v16 = *(uint128_t *)((void *)v15 + 16);
                v17 = *(uint128_t *)v15;
                v13 = f32_max_x86(f32_max_x86(v14, v15->f0xa4_f32), v15->f0xa0_f32);
                v11 = v_fmin_x86_32x4(v_fmin_x86_32x4(v11, v16), v17);
                v12 = v_fmax_x86_32x4(v_fmax_x86_32x4(v12, v16), v17);
                v14 = v13;
            } while ((uint64_t)v10 != (uint64_t)v5);
            goto L_b24;
        }
    }
    v5 = NULL;
    v11 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v12 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    do {
        v18 = *(ptr_u *)((void *)a1 + ((uint64_t)v5 << 3) + 368);
        v5 = (void *)v5 + 1;
        v19 = *(uint128_t *)((void *)v18 + 16);
        v20 = *(uint128_t *)v18;
        v11 = v_fmin_x86_32x4(v_fmin_x86_32x4(v11, v19), v20);
        v12 = v_fmax_x86_32x4(v_fmax_x86_32x4(v12, v19), v20);
    } while ((uint64_t)v10 != (uint64_t)v5);
    v13 = 0.0f;
L_b24:
    v21 = (void *)v1->f0x8_64;
    v22 = v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0);
    v23 = (uint64_t)v21 + ((uint64_t)v2 << 3);
    *(uint128_t *)&local_1c8[48] = v_fsub32x4(v11, v22);
    *(uint128_t *)&local_1c8[32] = v_fadd32x4(v22, v12);
    local_1d0 = v23;
    do {
        v24 = *(ptr_u *)v21;
        if ((v24->f0x44_8 & 0xfe) != 0) {
            if (v24->f0x220_64 == 0) {
                v23 = sub_14507deb0(*(uint64_u *)(v24->f0x48_64 + 336));
                if (v23 == 0) {
                    v5 = (struct s_142516580_0 *)__clobbered_rcx;
                } else {
                    v23 = VCALL(v23, 6)(v23);
                    if (v23 != 0 && *(uint8_t *)(v23 + 48) == 2) {
                        v25 = *(uint32_u *)(v23 + 156);
                        v26 = sub_144dc40b0(v25);
                        if (v26 != 0) {
                            v26 = sub_14388d410(v25);
                            if ((uint8_t)v26 != 0) {
                                v27 = 0;
                                v5 = NULL;
                                goto L_b29;
                            }
                        }
                        if (v24->f0x220_64 == 0) {
                            v23 = v26;
                            v5 = (struct s_142516580_0 *)__clobbered_rcx;
                            goto continue_b54;
                        }
                        v27 = 0;
                        v5 = (struct s_142516580_0 *)((__clobbered_rcx & 0xffffffffffffff00) | 1);
                        goto L_b29;
                    }
                    v5 = (struct s_142516580_0 *)__clobbered_rcx;
                }
            }
        }
        if ((v24->f0x2a2_8 & 2) == 0) goto continue_b54;
        v27 = 1;
        v5 = (struct s_142516580_0 *)(((uint64_t)v5 & 0xffffffffffffff00) | 1);
        v23 = 0;
    L_b29:
        v28 = a1->f0x1f0_32;
        v29 = v_fadd32x4(u128(0xbd75c28fbd75c28f, 0xbd75c28fbd75c28f), *(uint128_u *)((void *)v24 + 240));
        v30 = v_fadd32x4(u128(0x3d75c28f3d75c28f, 0x3d75c28f3d75c28f), *(uint128_u *)((void *)v24 + 256));
        v31 = v_fcmp_ole32x4(*(uint128_t *)&local_1c8[48], v30) & v_fcmp_ole32x4(v29, *(uint128_u *)&local_1c8[32]);
        v32 = (uint32_t)v31;
        if (((v28 > 0) & ((v_shuffle32x4(v32, v32, 0, 0, 0, 0) & v_shuffle32x4(v31, v31, 1, 1, 5, 5) & v_shuffle32x4(v31, v31, 2, 2, 6, 6)) != 0)) != 1) {
            v23 = v27;
            goto continue_b54;
        }
        v33 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v30);
        v34 = v_fmuladd32x4(v29, u128(0x3f0000003f000000, 0x3f0000003f000000), v33);
        v35 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v29, v33);
        v36 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
        v37 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
        if ((v27 | (uint8_t)(uint64_t)v5) != 1) {
            v38 = 0;
            v39 = v28;
            do {
                v40 = *(ptr_u *)((void *)a1 + (v38 << 3) + 368);
                v41 = *(uint128_t *)v40;
                v42 = *(uint128_t *)(v40 + 16);
                v43 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v41);
                v44 = v_fmuladd32x4(v_fneg32x4(v42), u128(0x3f0000003f000000, 0x3f0000003f000000), v43);
                v45 = v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v46 = v_fsub32x4(v_fmuladd32x4(v42, u128(0x3f0000003f000000, 0x3f0000003f000000), v43), v34);
                v47 = v_fcmp_olt32x4(v_fmuladd32x4(v37, v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v36, v_shuffle32x4(v45, v45, 2, 0, 5, 7))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7)), v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_shuffle32x4(v44, v44, 2, 0, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | v_fcmp_olt32x4(v_fadd32x4(v35, v45), v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                if (v_shuffle32x4(v47, v47, 0, 1, 6, 6) != 0) goto continue_b53;
                local_158 = v41;
                local_148 = v42;
                if (((uint8_t)sub_14476b840(v24, &local_148, &local_158) & v7) != 1) {
                    v5 = (struct s_142516580_0 *)__clobbered_rcx;
                    goto continue_b53;
                }
                if ((uint8_t)sub_144e52850(v6->f0x9c_32) == 0) {
                    v5 = (struct s_142516580_0 *)__clobbered_rcx;
                } else {
                    sub_14389dc70(*(uint32_u *)(v23 + 156), v24);
                    v39 = a1->f0x1f0_32;
                    v5 = (struct s_142516580_0 *)__clobbered_rcx;
                }
            continue_b53:
                v38 = v38 + 1;
                v48 = v39;
            } while (v38 < (int64_t)v48);
            v23 = v48;
        } else {
            v49 = 0;
            do {
                v50 = *(ptr_u *)((void *)a1 + (v49 << 3) + 368);
                v51 = *(uint128_t *)v50;
                v52 = *(uint128_t *)((void *)v50 + 16);
                v53 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v51);
                v54 = v_fmuladd32x4(v_fneg32x4(v52), u128(0x3f0000003f000000, 0x3f0000003f000000), v53);
                v55 = v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v56 = v_fsub32x4(v_fmuladd32x4(v52, u128(0x3f0000003f000000, 0x3f0000003f000000), v53), v34);
                v57 = v_fcmp_olt32x4(v_fmuladd32x4(v37, v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_fmul32x4(v36, v_shuffle32x4(v55, v55, 2, 0, 5, 7))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7)), v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_shuffle32x4(v54, v54, 2, 0, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | v_fcmp_olt32x4(v_fadd32x4(v35, v55), v56 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                if (v_shuffle32x4(v57, v57, 0, 1, 6, 6) != 0) goto continue_b40;
                v58 = v50->f0xa4_f32;
                v59 = v50->f0xa0_f32;
                local_178 = v51;
                local_168 = v52;
                if ((uint8_t)sub_14476b840(v24, &local_168, &local_178) == 0) {
                    v5 = (struct s_142516580_0 *)__clobbered_rcx;
                    goto continue_b40;
                }
                v60 = v24->f0xe0_f32;
                if (v60 > 0.0f) {
                    v61 = v60 + -1.0f;
                    v62 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v61 < 0.0f) & (uint128_t)as_u32(f32_min_x86(v60, v61))));
                    v24->f0xe0_f32 = v62;
                    if (v62 > 0.0f) {
                        v5 = (struct s_142516580_0 *)__clobbered_rcx;
                        goto continue_b40;
                    }
                }
                v24->f0x230_64 = (uint64_t)v6;
                local_138 = v51;
                v5 = *(ptr_u *)&g_14ab6c900;
                local_188 = v52;
                sub_142e7d080(local_128, v24, &local_188, &local_138, v58 + 0.08f, v59 + 0.08f);
                sub_142e7d1c0(v5, local_128);
                if ((v24->f0x2a3_8 & 1) == 0 || v24->f0x44_8 == 0) goto continue_b40;
                v63 = sub_14507deb0(*(uint64_u *)(v24->f0x48_64 + 48));
                if (v63 == 0) {
                    v5 = (struct s_142516580_0 *)__clobbered_rcx;
                } else {
                    v64 = v_fsub32x4(v51, v52);
                    v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                    *(uint64_u *)local_128 = v63;
                    *(uint128_t *)&local_128[16] = v51;
                    *(ptr_u *)local_1c8 = local_128;
                    *(ptr_u *)&local_1c8[8] = (void *)sub_14253ca80;
                    *(ptr_u *)&local_1c8[16] = (void *)sub_14226c570;
                    *(ptr_u *)&local_1c8[24] = (void *)sub_140004380;
                    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                    v68 = rsqrtps(v67);
                    *(uint128_t *)&local_128[32] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v64);
                    *(uint32_u *)&local_128[48] = 0x44160000;
                    sub_1402e5b80(6, local_1c8);
                    v5 = (struct s_142516580_0 *)__clobbered_rcx;
                }
            continue_b40:
                v23 = (int32_t)a1->f0x1f0_32;
                v49 = v49 + 1;
            } while (v49 < (int64_t)v23);
        }
    continue_b54:
        v21 = v21 + 8;
    } while ((uint64_t)v21 != local_1d0);
    return;
}
