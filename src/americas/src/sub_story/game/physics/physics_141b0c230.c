#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141b0c230.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/physics/physics_14010f240.h"
#include "americas/src/sub_story/game/renderer/renderer_1401134d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140411110.h"
#include "americas/src/sub_story/game/scene/scene_14052b870.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1590.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0d480.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/physics/physics_14445a8c0.h"
#include "americas/src/sub_story/game/physics/physics_1447d0df0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_141b0c230(struct s_141b0c230_0 *a1, void *a2, struct s_141b0c230_2 *a3, struct s_141b0c230_3 *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v3, v4, v5, v9, v10, v14, v15, v18, v20, v27, v32, v34;
    uint8_t v6, v7, v19;
    int32_t v8;
    uint128_t v11, v12, v16, v21, v22;
    void *v13, *v26, *v28;
    struct s_14445a8c0_2 *v17;
    struct s_141b0c230_32 *v23;
    uint32_t v24, v35;
    uint16_t v25, v29, v31, v33;
    struct s_14443f000_0 *v30;
    uint8_t local_1978[16];
    uint8_t local_1968[6312];
    uint8_t local_c0[33];
    uint128_t local_98;
    uint8_t local_88[48];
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
    __chkstk();
    local_58 = xmm6;
    if (a1->f0x48f_8 == 1) {
        v1 = a4->f0x48_64;
        v2 = a1->f0x450_64;
        v3 = a1->f0x458_64;
        if (v2 == 0) {
            v4 = ((fn_t)v3)(v1, v1);
        } else {
            v4 = ((fn_t)v3)(v2, v1);
        }
        if ((uint8_t)v4 == 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
    }
    v6 = a3->f0x10_8;
    if (v6 != 5) {
        if (v6 > 14) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        if (!(((uint32_t)0x630f >> ((uint32_t)v6 & 0x1f)) & 1)) {
            if (v6 != 4) {
                if (v6 != 11) {
                    v5 = 0;
                    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
                }
                sub_1447d13e0(local_1968, a3);
                *(ptr_u *)local_c0 = (void *)&g_146622d40;
                *(ptr_u *)&local_c0[8] = a1;
                *(ptr_u *)&local_c0[16] = a2;
                *(ptr_u *)&local_c0[24] = a4;
                *(uint8_t *)&local_c0[32] = 0;
                sub_144441170(a2, local_1968);
                sub_1447d1960(local_1968);
                sub_1447d27e0(local_1968, local_c0);
                v5 = ((uint64_t)local_1968 & 0xffffffffffffff00) | *(uint8_t *)&local_c0[32];
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v7 = a1->f0x491_8;
            if (v7 == 0) {
                v8 = a3->f0xd0_32;
                v9 = (int64_t)v8 << 4;
                __chkstk();
                v10 = (uint64_t)local_1968 - v9;
                if (v8 >= 1) {
                    v11 = *(uint128_u *)((void *)a3 + 144);
                    v12 = *(uint128_u *)((void *)a3 + 160);
                    v13 = (void *)(a3->f0xb0_64 + (int64_t)v8 * 6 - 2);
                    v14 = (int64_t)v8 + 1;
                    v15 = (uint64_t)local_1978;
                    do {
                        v14 = v14 - 1;
                        v16 = insert128((uint128_t)*(uint32_u *)(v13 - 4), *(uint16_u *)v13, 32, 16);
                        *(uint128_t *)v15 = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v11, v11, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v16, v16, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v12, v12, 0, 1, 2, 0))));
                        v13 = v13 - 6;
                        v15 = v15 - 16;
                    } while (v14 > 1);
                }
                v17 = (struct s_14445a8c0_2 *)sub_14010a570(a1);
                *(ptr_u *)(v10 - 8) = a4;
                *(uint64_u *)(v10 - 16) = v10;
                v18 = sub_14445a8c0(a2, a1, v17, a3, __unset(stack_28), __unset(stack_30));
                v19 = a1->f0x491_8;
                v5 = (uint32_t)v18;
            } else {
                v19 = v7;
                v5 = 0;
            }
            if ((v19 & 1) == 0) {
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_14443f000((void *)a1 + 1184, a2, a3, a4));
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v20 = sub_14443f000((void *)a1 + 1184, a2, a3, a4);
    } else {
        if (a3->f0x142_8 == 1) {
            v21 = (uint128_t)as_u32(a3->f0x2c_f32 - a1->f0x488_f32);
            v22 = v_fmax_x86_32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), 0);
        } else {
            v22 = 0;
        }
        v23 = (struct s_141b0c230_32 *)a1->f0x18_64;
        if (v23 == NULL) {
            v23 = (struct s_141b0c230_32 *)a1->f0x10_64;
        }
        if (a1->f0x8_32 == 0 && (int32_t)v23->f0x0_32 >= 2) {
            *(ptr_u *)&local_88[40] = a3;
            v24 = v23->f0x10_16;
            *(ptr_u *)&local_88[24] = a2;
            v25 = v23->f0x26_16;
            v26 = (void *)v23->f0x8_64;
            v27 = (uint64_t)v23 + 32;
            *(ptr_u *)&local_88[32] = a4;
            v28 = v26 + ((uint64_t)v25 << 3);
            v29 = *(uint16_u *)(v28 + 4);
            if (*(uint16_u *)(v24 - 1 == v25 ? v27 : (uint64_t)v28 + 12) == v29) {
                v5 = 0;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v30 = (struct s_14443f000_0 *)sub_14010a570(a1);
            v31 = v29;
            v32 = 0;
            v5 = 0;
            do {
                *(uint128_t *)local_88 = v22;
                v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_141b0cd70(a1, v30, *(uint64_u *)&local_88[24], *(uint16_u *)(((uint64_t)v31 << 1) + v23->f0x18_64 + (v32 << 1)), *(uint64_u *)&local_88[40], local_88, *(uint64_u *)&local_88[32]));
                v33 = v23->f0x26_16;
                v32 = v32 + 1;
                v34 = v23->f0x8_64 + ((uint64_t)v33 << 3);
                v35 = *(uint32_u *)(v34 + 4);
                v31 = v35;
            } while (v32 < (uint16_t)(*(uint32_u *)((uint32_t)v23->f0x10_16 - 1 == v33 ? v27 : v34 + 12) - v35));
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        local_98 = v22;
        v20 = sub_141b0c620(a1, a2, a3, &local_98, a4);
    }
    v5 = (uint32_t)v20;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

int8_t sub_141b0c620(void *a1, void *a2, struct s_141b0c650_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a4;
    return sub_141b0c650(a1, a2, a3, &local_18, v1);
}

int8_t sub_141b0c650(uint64_t a1, void *a2, struct s_141b0c650_2 *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v4;
    uint64_t v2, v3;
    struct s_141b0c6f0_2 *v5;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[65];

    v1 = *(uint128_t *)a4;
    v2 = a5;
    v3 = sub_14010a570(a1);
    *(uint64_u *)local_88 = a1;
    *(uint64_u *)&local_88[8] = v3;
    *(ptr_u *)&local_88[16] = a2;
    *(ptr_u *)&local_88[24] = a3;
    *(uint64_u *)&local_88[32] = v2;
    *(uint128_t *)&local_88[48] = v1;
    *(uint8_t *)&local_88[64] = 0;
    v4 = *(uint128_t *)a2;
    v5 = (struct s_141b0c6f0_2 *)a3->f0x130_64;
    local_a8 = *(uint128_t *)(a2 + 16);
    local_98 = v4;
    sub_141b0c6f0(&local_98, &local_a8, v5, local_88);
    return *(uint8_t *)&local_88[64];
}

void sub_141b0c6f0(void *a1, void *a2, struct s_141b0c6f0_2 *a3, struct s_141b0c6f0_3 *a4)
{
    uint128_t v1, v2, v3;
    uint8_t local_68[96];

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    *(ptr_u *)local_68 = a4;
    *(ptr_u *)&local_68[8] = a3;
    *(uint128_t *)&local_68[32] = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)a3 + 64));
    *(uint128_t *)&local_68[48] = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)a3 + 32));
    v3 = *(uint32_u *)(a4->f0x8_64 + 36);
    *(uint128_t *)&local_68[16] = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    *(uint128_t *)&local_68[64] = v2;
    *(uint128_t *)&local_68[80] = v_fsub32x4(v1, v2);
    sub_141b0c760(a3->f0x50_64, local_68);
    return;
}

void sub_141b0c760(uint64_t a1, void *a2)
{
    void *v1, *v3, *v10, *v13, *v27, *v48;
    uint128_t v2, v4, v6, v7, v8, v9, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v28, v32, v33, v42, v44, v45, v50, v51, v52, v53, v54, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83;
    uint64_t v5, v40, v41, v43, v46, v49, v55, v87, v88;
    float v29, v84, v85;
    uint32_t v30, v31, v36;
    struct s_141b0c760_32 *v34;
    uint8_t v35;
    uint16_t v37;
    struct s_141b0c760_33 *v38;
    struct s_141b0cd70_0 *v39;
    bool v47, v86;
    uint8_t local_3138[64];
    uint8_t local_30f8[4136];

    __chkstk();
    if (a1 == 0) {
        return;
    }
    v1 = a2 + 32;
    v2 = *(uint128_t *)v1;
    v3 = a2 + 48;
    v4 = *(uint128_t *)v3;
    v5 = a1 + 6;
    *(uint128_t *)local_30f8 = *(uint128_t *)(a1 & 0xfffffffffffffff0);
    *(uint128_t *)&local_30f8[16] = *(uint128_t *)((a1 + 5) & 0xfffffffffffffff0);
    v6 = v_shuffle16x8(v2, *(uint128_u *)(local_30f8 + ((uint32_t)a1 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11);
    *(uint128_t *)local_30f8 = *(uint128_t *)(v5 & 0xfffffffffffffff0);
    v7 = v_fmuladd32x4(v2, v_sitof32x4(v_ashr32x4(v6, 16)), v4);
    *(uint128_t *)&local_30f8[16] = *(uint128_t *)((a1 + 11) & 0xfffffffffffffff0);
    v8 = v_fmuladd32x4(v2, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, *(uint128_u *)(local_30f8 + ((uint32_t)v5 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v4);
    v9 = v_fadd32x4(v7, v7);
    v10 = a2 + 64;
    v11 = *(uint128_t *)v10;
    v12 = v_fadd32x4(v8, v8);
    v13 = a2 + 80;
    v14 = *(uint128_t *)v13;
    v15 = rcpps(v14);
    v16 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = v_fcmp_olt32x4(v16, v14);
    v18 = v_fsub32x4(v_select32x4(v17, v9, v12), v11);
    v19 = v_fsub32x4(v_select32x4(v17, v12, v9), v11);
    v20 = v_fcmp_oeq32x4(v14, v16);
    v21 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15);
    v22 = v_select32x4(v20, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v21, v18));
    v23 = v_select32x4(v20, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v18, v19)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v21, v19));
    v24 = (uint32_t)v22;
    v25 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 1, 1, 5, 5)), v_shuffle32x4(v22, v22, 2, 2, 6, 6));
    v26 = (uint32_t)v23;
    v27 = a2 + 16;
    v28 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 1, 1, 5, 5)), v_shuffle32x4(v23, v23, 2, 2, 6, 6));
    v29 = as_f32((uint32_t)v_select32x4(v_fcmp_ole32x4(0, v28) & v_fcmp_olt32x4(v25, v28) & v_fcmp_ole32x4(v25, *(uint128_u *)v27), v_fmax_x86_32x4(v25, 0), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)));
    if (!(v29 >= 0.0f)) {
        return;
    }
    *(uint64_u *)&local_30f8[4128] = a1;
    *(float_u *)&local_30f8[32] = v29;
    v30 = 1;
    for (;;) {
        v31 = v30 - 1;
        v32 = *(uint128_t *)v27;
        v33 = *(uint32_u *)(local_3138 + ((uint64_t)v31 << 2) + 96);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v32) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v30 = v31;
        } else {
            v34 = *(ptr_u *)(local_3138 + ((uint64_t)v31 << 3) + 4192);
            v35 = v34->f0xe_8;
            if (v35 != 0) {
                v36 = v34->f0xc_16;
                v37 = v35;
                do {
                    v38 = *(ptr_u *)a2;
                    v39 = (struct s_141b0cd70_0 *)v38->f0x0_64;
                    v40 = v38->f0x20_64;
                    *(uint128_t *)local_30f8 = *(uint128_t *)((void *)v38 + 48);
                    v41 = sub_141b0cd70(v39, v38->f0x8_64, v38->f0x10_64, (uint16_t)v36, v38->f0x18_64, local_30f8, v40);
                    v38->f0x40_8 = v38->f0x40_8 | (uint8_t)v41;
                    v36 = v36 + 1;
                    v37 = v37 - 1;
                } while (v37 != 0);
                v42 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)a2 + 8) + 36);
                *(uint128_t *)v27 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
                v30 = v31;
            } else {
                v43 = (uint64_t)v34 + 16;
                v44 = *(uint128_t *)v1;
                v45 = *(uint128_t *)v3;
                v46 = (uint64_t)v34 + 22;
                v47 = v34->f0x1e_8 != 0;
                v48 = (void *)v34 + ((v47 | (v47 ? 0 : (uint32_t)v34->f0x1c_16)) << 4);
                v49 = (uint64_t)v48 + 16;
                *(uint128_t *)local_30f8 = *(uint128_t *)(v43 & 0xfffffffffffffff0);
                *(uint128_t *)&local_30f8[16] = *(uint128_t *)(((uint64_t)v34 + 21) & 0xfffffffffffffff0);
                v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, *(uint128_u *)(local_30f8 + ((uint32_t)v43 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16));
                *(uint128_t *)local_30f8 = *(uint128_t *)(v46 & 0xfffffffffffffff0);
                v51 = v_fmuladd32x4(v44, v50, v45);
                v52 = v_fadd32x4(v51, v51);
                *(uint128_t *)&local_30f8[16] = *(uint128_t *)(((uint64_t)v34 + 27) & 0xfffffffffffffff0);
                v53 = *(uint128_t *)v13;
                v54 = *(uint128_t *)v10;
                v55 = (uint64_t)v48 + 22;
                v56 = v53 ^ u128(0x8000000080000000, 0x8000000080000000);
                v57 = v_fcmp_olt32x4(v56, v53);
                v58 = v_fmuladd32x4(v44, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, *(uint128_u *)(local_30f8 + ((uint32_t)v46 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v45);
                v59 = v_fadd32x4(v58, v58);
                v60 = v_fsub32x4(v_select32x4(v57, v52, v59), v54);
                v61 = v_fsub32x4(v_select32x4(v57, v59, v52), v54);
                v62 = rcpps(v53);
                v63 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v62, u128(0xbf800000bf800000, 0xbf800000bf800000))), v62, v62);
                v64 = v_fcmp_oeq32x4(v53, v56);
                v65 = v_select32x4(v64, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v63, v60));
                v66 = v_select32x4(v64, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v61, v60)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v61, v63));
                v67 = (uint32_t)v65;
                v68 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_shuffle32x4(v65, v65, 1, 1, 5, 5)), v_shuffle32x4(v65, v65, 2, 2, 6, 6));
                *(uint128_t *)local_30f8 = *(uint128_t *)(v49 & 0xfffffffffffffff0);
                *(uint128_t *)&local_30f8[16] = *(uint128_t *)(((uint64_t)v48 + 21) & 0xfffffffffffffff0);
                v69 = v_shuffle16x8(v32, *(uint128_u *)(local_30f8 + ((uint32_t)v49 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11);
                *(uint128_t *)local_30f8 = *(uint128_t *)(v55 & 0xfffffffffffffff0);
                v70 = v_fmuladd32x4(v44, v_sitof32x4(v_ashr32x4(v69, 16)), v45);
                *(uint128_t *)&local_30f8[16] = *(uint128_t *)(((uint64_t)v48 + 27) & 0xfffffffffffffff0);
                v71 = v_fmuladd32x4(v44, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, *(uint128_u *)(local_30f8 + ((uint32_t)v55 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v45);
                v72 = (uint32_t)v66;
                v73 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_shuffle32x4(v66, v66, 1, 1, 5, 5)), v_shuffle32x4(v66, v66, 2, 2, 6, 6));
                v74 = v_fadd32x4(v70, v70);
                v75 = v_fadd32x4(v71, v71);
                v76 = v_fsub32x4(v_select32x4(v57, v75, v74), v54);
                v77 = v_fsub32x4(v_select32x4(v57, v74, v75), v54);
                v78 = v_select32x4(v64, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v63, v77));
                v79 = v_select32x4(v64, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v77, v76)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v63, v76));
                v80 = (uint32_t)v78;
                v81 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_shuffle32x4(v78, v78, 1, 1, 5, 5)), v_shuffle32x4(v78, v78, 2, 2, 6, 6));
                v82 = (uint32_t)v79;
                v83 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_shuffle32x4(v79, v79, 1, 1, 5, 5)), v_shuffle32x4(v79, v79, 2, 2, 6, 6));
                v84 = as_f32((uint32_t)v_select32x4(v_fcmp_ole32x4(0, v83) & v_fcmp_ole32x4(v81, v32) & v_fcmp_olt32x4(v81, v83), v_fmax_x86_32x4(v81, 0), 0xff7fffff));
                v85 = as_f32((uint32_t)v_select32x4(v_fcmp_ole32x4(v68, v32) & v_fcmp_ole32x4(0, v73) & v_fcmp_olt32x4(v68, v73), v_fmax_x86_32x4(v68, 0), 0xff7fffff));
                v86 = v84 > v85;
                v87 = (uint32_t)(v31 + (uint64_t)v86);
                v88 = ((uint32_t)v86 ^ 1) + v31;
                *(float_u *)(local_3138 + (v87 << 2) + 96) = v85;
                *(uint64_u *)(local_3138 + (v87 << 3) + 4192) = v43;
                *(float_u *)(local_3138 + (v88 << 2) + 96) = v84;
                *(uint64_u *)(local_3138 + (v88 << 3) + 4192) = v49;
                v30 = v30 - !(v85 >= 0.0f) + 1 - !(v84 >= 0.0f);
            }
        }
        if (v30 == 0) break;
    }
    return;
}

int32_t sub_141b0cd70(struct s_141b0cd70_0 *a1, struct s_14443f000_0 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm4;
    uint128_t xmm15;
    struct s_141b0cd70_32 *v1;
    struct s_141b0cd70_34 *v2;
    uint16_t v3, v4;
    uint32_t v5, v6, v71;
    struct s_141b0cd70_33 *v7;
    void *v8, *v16, *v48, *v51, *v52, *v60, *v67, *v77;
    uint64_t v9, v10, v11, v12, v13, v14, v47, v59, v66, v72, v73, v74, v75, v76;
    v256_t v15, v17, v63, v64, v65, v69, v70;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v49, v50, v56, v57, v58, v62, v68, v78,
        v79;
    double v53, v54, v55, v61;
    uint8_t local_2ba8[32];
    uint8_t local_2b88[16];
    uint8_t local_2b78[80];
    uint8_t local_2b08[6296];
    uint8_t local_2c8[132];
    uint8_t local_238[26];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[104];
    uint8_t local_178[48];
    uint8_t local_148[48];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[24];
    uint16_t local_da;

    __chkstk();
    local_da = a4;
    v1 = (struct s_141b0cd70_32 *)a5;
    if (a1->f0x8_32 == 1) {
        v2 = (struct s_141b0cd70_34 *)a1->f0x10_64;
        if ((int32_t)v2->f0x0_32 >= 2) {
            v3 = v2->f0x20_16;
            v4 = v2->f0x22_16;
            v5 = (uint64_t)v3 + 1;
            v6 = v4 < (uint16_t)v5 ? (uint32_t)v4 : v5;
            v2->f0x20_16 = v6;
            memcpy(((uint32_t)v3 << 1) + v2->f0x18_64, &local_da, (uint32_t)(uint16_t)(v6 - v3) << 1);
            a4 = (uint32_t)a4;
            xmm4 = __clobbered_xmm4;
        }
    }
    v7 = (struct s_141b0cd70_33 *)a7;
    v8 = (void *)(((uint32_t)(uint16_t)a4 << 4) + v1->f0x88_64);
    v9 = *(uint64_u *)(v1->f0xf0_64 + ((uint64_t)*(uint8_t *)(v1->f0x118_64 + (uint16_t)a4) << 3));
    if (a1->f0x490_8 == 1) {
        v10 = v7->f0x40_64;
        v11 = a1->f0x460_64;
        v12 = a1->f0x468_64;
        *(ptr_u *)&local_f8[16] = a3;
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
        xmm4 = __clobbered_xmm4;
        a3 = *(ptr_u *)&local_f8[16];
    }
    v15 = *(v256_u *)v7;
    v16 = (void *)v7 + 32;
    v17 = *(v256_u *)v16;
    *(v256_u *)&local_1e8[64] = *(v256_u *)&v7->f0x40_64;
    *(v256_u *)&local_1e8[32] = v17;
    *(v256_u *)local_1e8 = v15;
    *(uint16_u *)&local_1e8[78] = a4;
    *(uint64_u *)&local_1e8[96] = v9;
    if ((*(uint8_t *)(v8 + 3) & 7) != 0) {
        sub_14010e720(v1, v8, local_2b88, local_2c8);
        *(uint32_u *)&local_2b78[76] = (uint32_t)(v9 >> 32);
        *(uint32_u *)&local_2b78[60] = v9;
        __chkstk();
        v18 = *(uint128_t *)&local_2c8[48];
        v19 = *(uint128_t *)local_2c8;
        v20 = *(uint128_t *)&local_2c8[32];
        v21 = *(uint128_t *)&local_2c8[16];
        v22 = *(uint32_u *)&local_2c8[32];
        v23 = *(uint32_u *)&local_2c8[36];
        v24 = *(uint32_u *)&local_2c8[52];
        v25 = *(uint32_u *)&local_2c8[40];
        v26 = *(uint32_u *)&local_2c8[56];
        v27 = v_fsub32x4(*(uint128_t *)(a3 + 16), v18);
        v28 = v_shuffle32x4(v19, v20, 0, 4, 1, 5);
        v29 = v_shuffle32x4(v21, 0, 0, 4, 1, 5);
        v30 = v_fsub32x4(*(uint128_t *)a3, v18);
        v31 = v_shuffle32x4(v_shuffle32x4(v19, v20, 2, 6, 3, 7), v_shuffle32x4(v21, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v32 = v_shuffle32x4(v28, v29, 0, 4, 1, 5);
        v33 = v_shuffle32x4(v28, v29, 2, 6, 3, 7);
        v34 = *(uint32_u *)&local_2c8[24];
        v35 = (uint32_t)v27;
        v36 = *(uint32_u *)&local_2c8[20];
        v37 = (uint32_t)v30;
        v38 = *(uint32_u *)&local_2c8[4];
        v39 = *(uint32_u *)&local_2c8[16];
        v40 = *(uint32_u *)&local_2c8[8];
        v41 = *(uint32_u *)local_2c8;
        v42 = *(uint32_u *)&local_2c8[48];
        *(uint128_t *)local_2ba8 = v_fmuladd32x4(v31, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v32)));
        *(uint128_t *)&local_2ba8[16] = v_fmuladd32x4(v31, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v32, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
        v43 = *(uint128_t *)v7;
        v44 = *(uint128_t *)((void *)v7 + 16);
        v45 = *(uint128_t *)v16;
        v46 = v_fmuladd32x4(v45, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)((void *)v7 + 48))));
        *(uint128_t *)local_1e8 = v_fmuladd32x4(v45, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v43, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
        *(uint128_t *)&local_1e8[16] = v_fmuladd32x4(v45, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v43, v_shuffle32x4(v39, v39, 0, 0, 0, 0))));
        *(uint128_t *)&local_1e8[32] = v_fmuladd32x4(v45, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v43)));
        *(uint128_t *)&local_1e8[48] = v46;
        v47 = sub_14443f000(a2, local_2ba8, local_2b88, local_1e8);
    } else {
        v48 = (void *)v1->f0xb0_64;
        v49 = *(uint128_t *)((void *)v1 + 144);
        v50 = *(uint128_t *)((void *)v1 + 160);
        v51 = (void *)a6;
        v52 = v48 + (uint64_t)*(uint16_u *)(v8 + 4) * 6;
        v53 = (double)as_f32((uint32_t)v49);
        v54 = (double)as_f32((uint32_t)v50);
        v55 = f64_fma(v53, (double)(int32_t)*(int16_u *)v52, v54);
        v56 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v49, v49, 1, 2, 6, 7));
        v57 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v50, v50, 1, 2, 6, 7));
        v58 = insert128(insert128(xmm4, as_u64(v55), 0, 64), as_u32((float)v55), 0, 32);
        v59 = v_fconvert64to32x2(v_fmuladd64x2(v56, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v52 + 2))), v57));
        *(uint128_t *)local_178 = v_shuffle32x4(v_shuffle32x4(insert128(v58, v59, 64, 64), (uint128_t)v59, 0, 2, 5, 7), v58, 0, 1, 2, 4);
        v60 = v48 + (uint64_t)*(uint16_u *)(v8 + 6) * 6;
        v61 = f64_fma(v53, (double)(int32_t)*(int16_u *)v60, v54);
        v62 = insert128(insert128(xmm15, as_u64(v61), 0, 64), as_u32((float)v61), 0, 32);
        v63 = v_shuffle64x4(zext256_128(v56), zext256_128(v56), 0, 0, 1, 3);
        v64 = v_shuffle64x4(v63, zext256_128(insert128(v49, as_u64(v53), 0, 64)), 4, 1, 2, 3);
        v65 = v_shuffle64x4(v_shuffle64x4(zext256_128(v57), zext256_128(v57), 0, 0, 1, 3), zext256_128(insert128(v50, as_u64(v54), 0, 64)), 4, 1, 2, 3);
        v66 = v_fconvert64to32x2(v_fmuladd64x2(v56, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v60 + 2))), v57));
        *(uint128_t *)&local_178[16] = v_shuffle32x4(v_shuffle32x4(insert128(v62, v66, 64, 64), (uint128_t)v66, 0, 2, 5, 7), v62, 0, 1, 2, 4);
        v67 = v48 + (uint64_t)*(uint16_u *)(v8 + 8) * 6;
        v68 = insert128((uint128_t)*(uint32_u *)v67, *(uint16_u *)(v67 + 4), 32, 16);
        *(uint128_t *)&local_178[32] = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v68, v68, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v64, v64, 0, 1, 2, 0), v_shuffle64x4(v65, v65, 0, 1, 2, 0)));
        if (a1->f0x48d_8 == 1 && v1->f0x143_8 == 1) {
            v69 = *(v256_u *)a3;
            v70 = *(v256_u *)&g_149e4ec88;
            *(ptr_u *)&local_f8[16] = a3;
            *(ptr_u *)local_238 = v1;
            *(ptr_u *)&local_238[8] = local_1e8;
            *(uint32_u *)&local_2c8[128] = 1;
            *(ptr_u *)&local_238[16] = local_2c8;
            *(uint16_u *)&local_238[24] = a4;
            *(uint64_u *)&local_2b08[6288] = 250;
            *(v256_u *)local_2c8 = v69;
            *(v256_u *)local_148 = v70;
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&local_148[24]))(local_148, local_238, local_2b88, trunc128_256(v63), 400)   != 0) {
                v71 = *(uint32_u *)&local_2b08[6292];
                if (v71 == 0) {
                    v14 = 0;
                    return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
                }
                v72 = (uint64_t)v71 << 4;
                v73 = 0;
                v14 = 0;
                do {
                    v74 = (uint64_t)local_2b08 + v73;
                    v75 = (uint32_t)*(uint16_u *)(v74 + 6302) << 4;
                    *(uint128_t *)local_148 = *(uint128_t *)(local_2b78 + ((uint32_t)*(uint16_u *)(v74 + 6300) << 4));
                    v76 = (uint32_t)*(uint16_u *)(v74 + 6304) << 4;
                    *(uint128_t *)&local_148[16] = *(uint128_t *)(local_2b78 + v75);
                    v77 = *(ptr_u *)&local_f8[16];
                    *(uint128_t *)&local_148[32] = *(uint128_t *)(local_2b78 + v76);
                    local_118 = *(uint128_t *)v51;
                    v78 = *(uint128_t *)v77;
                    *(uint128_t *)local_f8 = *(uint128_t *)(v77 + 16);
                    local_108 = v78;
                    v14 = (v14 & 0xffffffffffffff00) | ((uint8_t)v14 | (uint8_t)sub_141b0d480(a2, &local_108, local_f8, local_148, &local_118, local_1e8));
                    v73 = v73 + 16;
                } while (v72 != v73);
                return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
            }
            a3 = *(ptr_u *)&local_f8[16];
        }
        local_218 = *(uint128_t *)v51;
        v79 = *(uint128_t *)a3;
        local_1f8 = *(uint128_t *)(a3 + 16);
        local_208 = v79;
        v47 = sub_141b0d480(a2, &local_208, &local_1f8, local_178, &local_218, local_1e8);
    }
    v14 = (uint32_t)v47;
    return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
}
