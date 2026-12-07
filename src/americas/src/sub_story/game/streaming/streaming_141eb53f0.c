#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb53f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/physics/physics_140fb2d90.h"
#include "americas/src/sub_story/game/scene/scene_141085f30.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/streaming/streaming_141747240.h"
#include "americas/src/sub_story/game/task/ai_14178fac0.h"
#include "americas/src/sub_story/game/streaming/streaming_1418b2670.h"
#include "americas/src/sub_story/game/script/script_141adf090.h"
#include "americas/src/sub_story/game/scene/scene_143cfdd80.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141eb53f0(struct s_144e258f0_0 *a1, struct s_141eb53f0_1 *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_141eb53f0_32 *v1;
    struct s_144e98ae0_0 *v2;
    struct s_141eb53f0_33 *v3;
    struct s_141eb53f0_34 *v4;
    uint64_t v5, v6, v7, v16, v17, v18, v20, v24, v32, v35, v36, v41, v43, v46, v49, v55, v65, v69;
    void *v8, *v9, *v10, *v12, *v14, *v22, *v33, *v37, *v42, *v44, *v47, *v63, *v70, *v73, *v76;
    uint128_t v11, v13, v15, v23, v25, v26, v27, v28, v29, v30, v31, v39, v40, v51, v52, v56, v57, v58,
        v59, v60, v74, v75, v77, v79;
    uint32_t v19, v45, v53, v54, v62, v66, v67, v68;
    bool v21;
    uint16_t v34;
    struct s_141085f30_0 *v38;
    int32_t v48, v50, v72;
    struct s_143cfdd80_0 *v61;
    struct s_141eb53f0_38 *v64;
    struct s_140fb2d90_0 *v71;
    struct s_141eb53f0_39 *v78;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[96];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    *(uint64_u *)&local_148[40] = a3;
    v1 = (struct s_141eb53f0_32 *)sub_144e258f0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144e98ae0_0 *)v1->f0x170_64;
    v3 = (struct s_141eb53f0_33 *)sub_144e98ae0(v2);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x98_16 == 0xffff) {
        return;
    }
    *(ptr_u *)&local_148[64] = a1;
    v4 = (struct s_141eb53f0_34 *)sub_144e98ae0(v2);
    v5 = (int64_t)(int32_t)a2->f0x8_32 << 4;
    __chkstk();
    v6 = (uint64_t)&local_178 - v5;
    *(uint64_u *)&local_148[72] = v6;
    __chkstk();
    v7 = v6 - v5;
    *(uint64_u *)&local_148[88] = v7;
    if ((int64_t)__clobbered_r10 < 1) {
        sub_1418b2670(v4); return;
    }
    v8 = *(ptr_u *)&local_148[64];
    *(uint64_u *)&local_148[56] = __clobbered_r10;
    v9 = *(ptr_u *)&local_148[72];
    v10 = v8 + 64;
    v11 = *(uint128_t *)v10;
    v12 = v8 + 80;
    v13 = *(uint128_t *)v12;
    v14 = v8 + 96;
    v15 = *(uint128_t *)v14;
    v16 = 0;
    v17 = __clobbered_r10;
    do {
        v18 = a2->f0x0_64 + (v16 << 2);
        v19 = *(uint32_u *)v18;
        if (v19 != 0) {
            v20 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v19 << 4);
            v21 = *(uint16_u *)(v20 + 8) != (uint16_t)(v19 >> 16);
            if (v21) {
                v22 = NULL;
            } else {
                v22 = *(ptr_u *)v20;
            }
            if (v22 == v1) {
                v23 = *(uint128_t *)(v8 + 112);
                v24 = *(uint64_u *)&local_148[88];
                v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v26 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v25, v25, 1, 3)), 0x4200000042000000, v_fneg32x4(v23)), *(uint128_u *)(v18 + 16));
                v27 = v_shuffle32x4(v_fmul32x4(v26, *(uint128_u *)v10), 0, 0, 1, 2, 7);
                v28 = v_shuffle32x4(v_fmul32x4(v26, *(uint128_u *)v12), 0, 0, 1, 2, 7);
                v29 = v_shuffle32x4(v_fmul32x4(v26, *(uint128_u *)v14), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v28, 0, 2, 4, 6), v_shuffle32x4(v29, v28, 1, 3, 5, 7));
                v31 = v_fadd32x4(v_shuffle32x4(v27, v28, 0, 2, 4, 6), v_shuffle32x4(v27, v28, 1, 3, 5, 7));
                *(uint128_t *)(v24 + v16) = v_fadd32x4(v_shuffle32x4(v31, v30, 0, 2, 4, 6), v_shuffle32x4(v31, v30, 1, 3, 5, 7));
                v32 = (v24 & 0xffffffffffff0000) | 0xffff;
                if (!v21) {
                    v33 = *(ptr_u *)v20;
                    if (v33 != NULL) {
                        v34 = *(uint16_u *)(v18 + 4);
                        if (v34 == 0xfffe) {
                            v32 = (v24 & 0xffffffffffff0000) | 0xfffe;
                        } else {
                            v32 = (uint32_t)sub_1403dc2f0(v33, v34);
                        }
                    }
                }
                v35 = sub_1447f2db0(v4, v32);
                if ((uint32_t)v35 == 0xffff) {
                    v35 = v4->f0x98_16;
                }
                v36 = v4->f0x140_64;
                v37 = (void *)(*(uint64_u *)&local_148[88] + v16);
                v38 = (struct s_141085f30_0 *)v4->f0x78_64;
                *(ptr_u *)(v7 - 16) = v9 + v16;
                sub_141747240(v38, v36, (uint32_t)v35, v37, __unset(stack_28));
                v17 = *(uint64_u *)&local_148[56];
                goto continue_b18;
            }
        }
        *(uint32_u *)(v9 + v16 + 12) = 0xffffffff;
    continue_b18:
        v16 = v16 + 16;
    } while (v5 != v16);
    v39 = v_shuffle32x4(v11, v15, 0, 4, 1, 5);
    *(ptr_u *)&local_148[80] = a2;
    *(ptr_u *)&local_148[48] = v1;
    v40 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
    v41 = 0;
    do {
        v42 = (void *)a2->f0x0_64;
        v43 = v41 << 6;
        v44 = v42 + v43;
        v45 = *(uint32_u *)v44;
        if (v45 == 0) goto continue_b43;
        v46 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v45 << 4);
        if (*(uint16_u *)(v46 + 8) != (uint16_t)(v45 >> 16)) {
            v47 = NULL;
        } else {
            v47 = *(ptr_u *)v46;
        }
        if (v47 != v1) goto continue_b43;
        v48 = v4->f0x12c_32;
        v49 = v41 << 4;
        v50 = (uint32_t)v4->f0x98_16 + 1;
        if (v50 >= v48) {
            a2 = *(ptr_u *)&local_148[80];
        } else {
            v51 = v_shuffle32x4(*(uint128_t *)(*(uint64_u *)&local_148[88] + v49), (uint128_t)*(uint32_u *)(v44 + 52), 0, 1, 2, 4);
            v52 = v_fmul32x4(v51, v51);
            v53 = v50;
            v54 = v48;
            do {
                *(uint64_u *)local_148 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_148[8] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_148[16] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_148[24] = 0xff7fffffff7fffff;
                v55 = v7 - 32;
                sub_1447f70b0(v4, v53, local_148);
                v56 = *(uint128_t *)local_148;
                v57 = *(uint128_t *)&local_148[16];
                v58 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v56, v57), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v57, v56), v51) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)), v_shuffle32x4(v52, v52, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b39;
                if ((uint8_t)sub_14048f6d0(v54, v4->f0x130_64, v53) == 0) {
                    if ((uint8_t)sub_140615870(v4, v53) != 0) {
                        v61 = (struct s_143cfdd80_0 *)sub_144db7a10(*(uint32_u *)(*(uint64_u *)&local_148[64] + 156));
                        if (v61 == NULL) {
                            sub_14178fac0(v4, v53);
                        } else {
                            sub_143cfdd80(v61, v53, 0);
                        }
                    }
                }
                v62 = v4->f0x12c_32;
                v63 = (void *)v4->f0x130_64;
                if ((uint8_t)sub_14048f6d0(v62, v63, v53) == 0) {
                    v54 = v62;
                    goto continue_b39;
                }
                v64 = *(ptr_u *)&g_14abbf348;
                v65 = *(uint64_u *)*(uint64_u *)&local_148[80] + v43;
                v66 = *(uint32_u *)(v65 + 48);
                v67 = *(uint32_u *)(v65 + 52);
                local_178 = *(uint128_t *)(v65 + 16);
                v68 = *(uint32_u *)v65;
                v69 = v64->f0x28_64 + ((uint32_t)(uint16_t)v68 << 4);
                if (*(uint16_u *)(v69 + 8) != (uint16_t)(v68 >> 16)) {
                    v70 = NULL;
                } else {
                    v70 = *(ptr_u *)v69;
                }
                v71 = (struct s_140fb2d90_0 *)v4->f0xe0_64;
                *(uint32_u *)v55 = v66;
                *(uint32_u *)(v7 - 40) = v67;
                *(uint8_t *)(v7 - 24) = 1;
                *(ptr_u *)(v7 - 48) = &local_178;
                *(uint32_u *)(v7 - 8) = 0;
                *(uint32_u *)(v7 - 16) = 0;
                sub_1447f6730(v71, v63, v53, v70, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
                v54 = v4->f0x12c_32;
            continue_b39:
                v72 = v53 + 1;
                v53 = v72;
            } while ((int32_t)v53 < (int32_t)v54);
            a2 = *(ptr_u *)&local_148[80];
            v42 = (void *)a2->f0x0_64;
        }
        v73 = v42 + v43;
        v74 = *(uint32_u *)(v73 + 32);
        v75 = *(uint32_u *)(v73 + 36);
        v76 = (void *)(v49 + *(uint64_u *)&local_148[72]);
        v77 = *(uint32_u *)(v73 + 40);
        v78 = *(ptr_u *)&local_148[40];
        v79 = v78->f0x0_32;
        local_158 = v78->f0x4_64;
        local_168 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v11, v15, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v39, v40, 2, 6, 3, 7), v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v39, v40, 0, 4, 1, 5), v_shuffle32x4(v74, v74, 0, 0, 0, 0))));
        *(ptr_u *)(v7 - 16) = &local_158;
        sub_141adf090(v4, v76, &local_168, v79, __unset(stack_28));
        v17 = *(uint64_u *)&local_148[56];
        v1 = *(ptr_u *)&local_148[48];
    continue_b43:
        v41 = v41 + 1;
    } while (v41 != v17);
    sub_1418b2670(v4); return;
}
