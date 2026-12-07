#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453184d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/physics/physics_14010f240.h"
#include "americas/src/sub_story/game/renderer/renderer_1401134d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/vfx/vfx_140411110.h"
#include "americas/src/sub_story/game/scene/scene_14052b870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d6760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d68b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d6920.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"
#include "americas/src/sub_story/game/physics/physics_1408f5390.h"
#include "americas/src/sub_story/game/physics/physics_144456560.h"
#include "americas/src/sub_story/game/physics/physics_1447d0df0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1453184d0(struct s_1453184d0_0 *a1, void *a2, struct s_1453184d0_2 *a3, struct s_1453184d0_3 *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v3, v4, v5, v10, v11, v15, v16, v19, v20, v27, v32, v33, v34, v36;
    uint8_t v6, v7, v8;
    int32_t v9;
    uint128_t v12, v13, v17, v21, v22;
    void *v14, *v26, *v28;
    struct s_14531a020_2 *v18;
    struct s_1453184d0_32 *v23;
    uint32_t v24, v37;
    uint16_t v25, v29, v31, v35;
    struct s_1453199d0_0 *v30;
    uint8_t local_1948[16];
    uint8_t local_1938[6312];
    uint8_t local_90[33];
    uint8_t local_68[40];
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
    if (a1->f0x48f_8 == 1) {
        v1 = a4->f0x48_64;
        v2 = a1->f0x450_64;
        v3 = a1->f0x458_64;
        if (v2 == 0) {
            v4 = ((fn_t)v3)(v1, v1);
        } else {
            v4 = ((fn_t)v3)(v2, v1);
        }
        if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
    }
    v6 = a3->f0x10_8;
    if (__builtin_expect(!!(v6 != 5), 0)) {
        if (__builtin_expect(!!(v6 > 14), 0)) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        if (!(((uint32_t)0x630f >> ((uint32_t)v6 & 0x1f)) & 1)) {
            if (__builtin_expect(!!(v6 != 4), 1)) {
                if (v6 != 11) {
                    v5 = 0;
                    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
                }
                sub_1447d13e0(local_1938, a3);
                *(ptr_u *)local_90 = (void *)&g_146622dd0;
                *(ptr_u *)&local_90[8] = a1;
                *(ptr_u *)&local_90[16] = a2;
                *(ptr_u *)&local_90[24] = a4;
                *(uint8_t *)&local_90[32] = 0;
                sub_1444566b0(sub_144febb80(a1), a2, local_1938);
                sub_1447d1960(local_1938);
                sub_1447d27e0(local_1938, local_90);
                v5 = ((uint64_t)local_1938 & 0xffffffffffffff00) | *(uint8_t *)&local_90[32];
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v7 = a1->f0x491_8;
            if (v7 != 0) {
                v8 = v7;
                v5 = 0;
            } else {
                v9 = a3->f0xd0_32;
                v10 = (int64_t)v9 << 4;
                __chkstk();
                v11 = (uint64_t)local_1938 - v10;
                if (v9 >= 1) {
                    v12 = *(uint128_u *)((void *)a3 + 144);
                    v13 = *(uint128_u *)((void *)a3 + 160);
                    v14 = (void *)(a3->f0xb0_64 + (int64_t)v9 * 6 - 2);
                    v15 = (int64_t)v9 + 1;
                    v16 = (uint64_t)local_1948;
                    do {
                        v15 = v15 - 1;
                        v17 = insert128((uint128_t)*(uint32_u *)(v14 - 4), *(uint16_u *)v14, 32, 16);
                        *(uint128_t *)v16 = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v12, v12, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v17, v17, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v13, v13, 0, 1, 2, 0))));
                        v14 = v14 - 6;
                        v16 = v16 - 16;
                    } while (v15 > 1);
                }
                v18 = (struct s_14531a020_2 *)sub_144febb80(a1);
                *(uint64_u *)(v11 - 16) = v11;
                *(ptr_u *)(v11 - 8) = a4;
                v19 = sub_14531a020(a2, a1, v18, a3, __unset(stack_28), __unset(stack_30));
                v8 = a1->f0x491_8;
                v5 = (uint32_t)v19;
            }
            if ((v8 & 1) == 0) {
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_1453199d0((void *)a1 + 1184, a2, a3, a4));
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v20 = sub_1453199d0((void *)a1 + 1184, a2, a3, a4);
    } else {
        if (a3->f0x142_8 == 1) {
            v21 = (uint128_t)as_u32(a3->f0x2c_f32 - a1->f0x488_f32);
            v22 = v_fmax_x86_32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), 0);
        } else {
            v22 = 0;
        }
        v23 = (struct s_1453184d0_32 *)a1->f0x18_64;
        if (v23 == NULL) {
            v23 = (struct s_1453184d0_32 *)a1->f0x10_64;
        }
        if (__builtin_expect(!!(a1->f0x8_32 == 0 && (int32_t)v23->f0x0_32 >= 2), 0)) {
            *(ptr_u *)&local_68[32] = a3;
            v24 = v23->f0x10_16;
            *(ptr_u *)&local_68[16] = a2;
            v25 = v23->f0x26_16;
            v26 = (void *)v23->f0x8_64;
            v27 = (uint64_t)v23 + 32;
            *(ptr_u *)&local_68[24] = a4;
            v28 = v26 + ((uint64_t)v25 << 3);
            v29 = *(uint16_u *)(v28 + 4);
            if (*(uint16_u *)(v24 - 1 == v25 ? v27 : (uint64_t)v28 + 12) == v29) {
                v5 = 0;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v30 = (struct s_1453199d0_0 *)sub_144febb80(a1);
            v31 = v29;
            v32 = 0;
            v33 = *(uint64_u *)&local_68[24];
            v34 = *(uint64_u *)&local_68[32];
            v5 = 0;
            do {
                v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_145318f70(a1, v30, *(uint64_u *)&local_68[16], *(uint16_u *)(((uint64_t)v31 << 1) + v23->f0x18_64 + (v32 << 1)), v34, v33));
                v35 = v23->f0x26_16;
                v32 = v32 + 1;
                v36 = v23->f0x8_64 + ((uint64_t)v35 << 3);
                v37 = *(uint32_u *)(v36 + 4);
                v31 = v37;
                v33 = *(uint64_u *)&local_68[24];
                v34 = *(uint64_u *)&local_68[32];
            } while (v32 < (uint16_t)(*(uint32_u *)((uint32_t)v23->f0x10_16 - 1 == v35 ? v27 : v36 + 12) - v37));
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        *(uint128_t *)local_68 = v22;
        v20 = sub_1405d6760(a1, a2, a3, local_68, a4);
    }
    v5 = (uint32_t)v20;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

void sub_1453188c0(uint64_t a1, void *a2)
{
    void *v1, *v3, *v7, *v8, *v10, *v11, *v15, *v34, *v62;
    uint128_t v2, v4, v6, v9, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v28, v38, v40,
        v41, v45, v46, v47, v48, v49, v50, v51, v53, v54, v55, v56, v57, v58, v59, v60, v61, v65, v66,
        v67, v68, v69, v71, v72, v73, v74, v75, v76, v77, v78, v79;
    uint64_t v5, v37, v39, v42, v63, v64, v81, v82;
    float v16, v52, v70;
    uint32_t v26, v27, v31, v44;
    struct s_1453188c0_32 *v29;
    uint8_t v30;
    int16_t v32;
    struct s_1453188c0_33 *v33;
    struct s_145318f70_0 *v35;
    struct s_1453188c0_34 *v36;
    bool v43, v80;
    uint8_t local_3128[48];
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
    v6 = v_fmuladd32x4(v2, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, *(uint128_u *)(local_30f8 + ((uint32_t)a1 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v4);
    *(uint128_t *)local_30f8 = *(uint128_t *)(v5 & 0xfffffffffffffff0);
    *(uint128_t *)&local_30f8[16] = *(uint128_t *)((a1 + 11) & 0xfffffffffffffff0);
    v7 = a2 + 80;
    v8 = a2 + 96;
    v9 = v_fmuladd32x4(v2, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, *(uint128_u *)(local_30f8 + ((uint32_t)v5 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v4);
    v10 = a2 + 112;
    v11 = a2 + 16;
    v12 = *(uint128_t *)v11;
    v13 = v_fadd32x4(v9, v6);
    v14 = v_fsub32x4(v9, v6);
    v15 = a2 + 64;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(*(uint128_t *)v10, v13) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_fadd32x4(v_fadd32x4(*(uint128_u *)v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), *(uint128_u *)v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v14))) & 7) != 0) {
        v16 = -3.4028235e38f;
    } else {
        v17 = *(uint128_t *)(a2 + 128);
        v18 = *(uint128_t *)(a2 + 144);
        v19 = *(uint128_t *)(a2 + 160);
        v20 = (uint32_t)v14;
        v21 = v_fmuladd32x4(v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
        v22 = (uint32_t)v13;
        v23 = v_fmuladd32x4(v19, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmuladd32x4(v17, v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(a2 + 176))));
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v21, u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) != 0) {
            v16 = -3.4028235e38f;
        } else {
            v24 = (uint128_t)as_u32((1.0f - as_f32((uint32_t)v21) + as_f32((uint32_t)v23)) * 0.5f);
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v16 = as_f32((uint32_t)v_select32x4(v_fcmp_olt32x4(v25, v12), v_fmax_x86_32x4(v25, 0), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)));
        }
    }
    if (!(v16 >= 0.0f)) {
        return;
    }
    *(uint64_u *)&local_30f8[4128] = a1;
    *(float_u *)&local_30f8[32] = v16;
    v26 = 1;
    do {
        v27 = v26 - 1;
        v28 = *(uint32_u *)(local_3128 + ((uint64_t)v27 << 2) + 80);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v12) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v26 = v27;
            continue;
        }
        v29 = *(ptr_u *)(local_3128 + ((uint64_t)v27 << 3) + 4176);
        v30 = v29->f0xe_8;
        if (!(v30 != 0)) {
            v39 = (uint64_t)v29 + 16;
            v40 = *(uint128_t *)v1;
            v41 = *(uint128_t *)v3;
            v42 = (uint64_t)v29 + 22;
            v43 = v29->f0x1e_8 != 0;
            v44 = v43 ? 0 : (uint32_t)v29->f0x1c_16;
            *(uint128_t *)local_30f8 = *(uint128_t *)(v39 & 0xfffffffffffffff0);
            *(uint128_t *)&local_30f8[16] = *(uint128_t *)(((uint64_t)v29 + 21) & 0xfffffffffffffff0);
            v45 = v_shuffle16x8(v12, *(uint128_u *)(local_30f8 + ((uint32_t)v39 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11);
            *(uint128_t *)local_30f8 = *(uint128_t *)(v42 & 0xfffffffffffffff0);
            v46 = v_fmuladd32x4(v40, v_sitof32x4(v_ashr32x4(v45, 16)), v41);
            *(uint128_t *)&local_30f8[16] = *(uint128_t *)(((uint64_t)v29 + 27) & 0xfffffffffffffff0);
            v47 = *(uint128_t *)v10;
            v48 = v_fmuladd32x4(v40, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, *(uint128_u *)(local_30f8 + ((uint32_t)v42 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v41);
            v49 = v_fadd32x4(v48, v46);
            v50 = v_fsub32x4(v48, v46);
            v51 = v_fadd32x4(v_fadd32x4(*(uint128_u *)v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), *(uint128_u *)v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v47, v49) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v50, v51))) & 7) != 0), 0)) {
                v52 = -3.4028235e38f;
            } else {
                v53 = *(uint128_t *)(a2 + 128);
                v54 = *(uint128_t *)(a2 + 144);
                v55 = *(uint128_t *)(a2 + 160);
                v56 = (uint32_t)v50;
                v57 = v_fmuladd32x4(v55 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v53 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v56, v56, 0, 0, 0, 0))));
                v58 = (uint32_t)v49;
                v59 = v_fmuladd32x4(v55, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmuladd32x4(v53, v_shuffle32x4(v58, v58, 0, 0, 0, 0), *(uint128_u *)(a2 + 176))));
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v57, u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) != 0) {
                    v52 = -3.4028235e38f;
                } else {
                    v60 = (uint128_t)as_u32((as_f32((uint32_t)v59) + (1.0f - as_f32((uint32_t)v57))) * 0.5f);
                    v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
                    v52 = as_f32((uint32_t)v_select32x4(v_fcmp_olt32x4(v61, v12), v_fmax_x86_32x4(v61, 0), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)));
                }
            }
            v62 = (void *)v29 + ((v44 | v43) << 4);
            v63 = (uint64_t)v62 + 16;
            v64 = (uint64_t)v62 + 22;
            *(uint128_t *)local_30f8 = *(uint128_t *)(v63 & 0xfffffffffffffff0);
            *(uint128_t *)&local_30f8[16] = *(uint128_t *)(((uint64_t)v62 + 21) & 0xfffffffffffffff0);
            v65 = v_shuffle16x8(v12, *(uint128_u *)(local_30f8 + ((uint32_t)v63 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11);
            *(uint128_t *)local_30f8 = *(uint128_t *)(v64 & 0xfffffffffffffff0);
            v66 = v_fmuladd32x4(v40, v_sitof32x4(v_ashr32x4(v65, 16)), v41);
            *(uint128_t *)&local_30f8[16] = *(uint128_t *)(((uint64_t)v62 + 27) & 0xfffffffffffffff0);
            v67 = v_fmuladd32x4(v40, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, *(uint128_u *)(local_30f8 + ((uint32_t)v64 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v41);
            v68 = v_fadd32x4(v67, v66);
            v69 = v_fsub32x4(v67, v66);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v47, v68) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v69, v51))) & 7) != 0) {
                v70 = -3.4028235e38f;
            } else {
                v71 = *(uint128_t *)(a2 + 128);
                v72 = *(uint128_t *)(a2 + 144);
                v73 = *(uint128_t *)(a2 + 160);
                v74 = (uint32_t)v69;
                v75 = v_fmuladd32x4(v73 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v72 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v71 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v74, v74, 0, 0, 0, 0))));
                v76 = (uint32_t)v68;
                v77 = v_fmuladd32x4(v73, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v72, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmuladd32x4(v71, v_shuffle32x4(v76, v76, 0, 0, 0, 0), *(uint128_u *)(a2 + 176))));
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v77 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v75, u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) != 0) {
                    v70 = -3.4028235e38f;
                } else {
                    v78 = (uint128_t)as_u32((1.0f - as_f32((uint32_t)v75) + as_f32((uint32_t)v77)) * 0.5f);
                    v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
                    v70 = as_f32((uint32_t)v_select32x4(v_fcmp_olt32x4(v79, v12), v_fmax_x86_32x4(v79, 0), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)));
                }
            }
            v80 = v70 > v52;
            v81 = (uint32_t)(v27 + (uint64_t)v80);
            v82 = ((uint32_t)v80 ^ 1) + v27;
            *(uint64_u *)(local_3128 + (v81 << 3) + 4176) = v39;
            *(float_u *)(local_3128 + (v81 << 2) + 80) = v52;
            *(uint64_u *)(local_3128 + (v82 << 3) + 4176) = v63;
            *(float_u *)(local_3128 + (v82 << 2) + 80) = v70;
            v26 = v26 - !(v52 >= 0.0f) + 1 - !(v70 >= 0.0f);
        } else {
            v31 = v29->f0xc_16;
            v32 = v30;
            do {
                v33 = *(ptr_u *)a2;
                v34 = (void *)v33->f0x10_64;
                v35 = (struct s_145318f70_0 *)v33->f0x0_64;
                v36 = (struct s_1453188c0_34 *)v33->f0x8_64;
                *(uint128_u *)&local_3128[32] = *(uint128_u *)((void *)v33 + 24);
                v37 = sub_145318f70(v35, v36, v34, (uint16_t)v31, __unset(stack_28), __unset(stack_30));
                v33->f0x40_8 = v33->f0x40_8 | (uint8_t)v37;
                v31 = v31 + 1;
                v32 = v32 - 1;
            } while (v32 != 0);
            v38 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)a2 + 8) + 36);
            v12 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
            *(uint128_t *)v11 = v12;
            v26 = v27;
        }
    } while (v26 != 0);
    return;
}

int32_t sub_145318f70(struct s_145318f70_0 *a1, struct s_1453199d0_0 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm4;
    struct s_145318f70_32 *v1;
    struct s_145318f70_34 *v2;
    uint16_t v3, v4;
    uint32_t v5, v6, v142, v147;
    struct s_145318f70_33 *v7;
    void *v8, *v16, *v118, *v121, *v129, *v135;
    uint64_t v9, v10, v11, v12, v13, v14, v117, v128, v134, v143, v144, v145;
    v256_t v15, v17, v132, v133, v137, v138, v139, v140, v141;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v119, v120, v125, v126, v127, v131, v136, v146, v148;
    double v122, v123, v124, v130;
    uint8_t local_2d08[256];
    uint8_t local_2c08[96];
    uint8_t local_2b88[6296];
    uint8_t local_348[132];
    uint8_t local_2b8[26];
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[48];
    uint8_t local_248[48];
    uint8_t local_218[288];
    uint16_t local_ea;

    __chkstk();
    local_ea = a4;
    v1 = (struct s_145318f70_32 *)a5;
    if (a1->f0x8_32 == 1) {
        v2 = (struct s_145318f70_34 *)a1->f0x10_64;
        if (__builtin_expect(!!((int32_t)v2->f0x0_32 >= 2), 0)) {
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
    v7 = (struct s_145318f70_33 *)a6;
    v8 = (void *)(((uint32_t)(uint16_t)a4 << 4) + v1->f0x88_64);
    v9 = *(uint64_u *)(v1->f0xf0_64 + ((uint64_t)*(uint8_t *)(v1->f0x118_64 + (uint16_t)a4) << 3));
    if (__builtin_expect(!!(a1->f0x490_8 == 1), 0)) {
        v10 = v7->f0x40_64;
        v11 = a1->f0x460_64;
        v12 = a1->f0x468_64;
        a4 = (uint32_t)a4;
        *(ptr_u *)&local_218[272] = a3;
        if (v11 == 0) {
            v13 = ((fn_t)v12)(v10, v1, a4, v9);
        } else {
            v13 = ((fn_t)v12)(v11, v10, v1, a4, v9);
        }
        if ((uint8_t)v13 == 0) {
            v14 = 0;
            return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
        }
        xmm4 = __clobbered_xmm4;
        a3 = *(ptr_u *)&local_218[272];
    }
    v15 = *(v256_u *)v7;
    v16 = (void *)v7 + 32;
    v17 = *(v256_u *)v16;
    *(v256_u *)&local_218[64] = *(v256_u *)&v7->f0x40_64;
    *(v256_u *)&local_218[32] = v17;
    *(v256_u *)local_218 = v15;
    *(uint16_u *)&local_218[78] = a4;
    *(uint64_u *)&local_218[96] = v9;
    if (__builtin_expect(!!((*(uint8_t *)(v8 + 3) & 7) != 0), 0)) {
        sub_14010e720(v1, v8, local_2c08, local_348);
        *(uint32_u *)&local_2c08[92] = (uint32_t)(v9 >> 32);
        *(uint32_u *)&local_2c08[76] = v9;
        __chkstk();
        v18 = *(uint128_t *)&local_348[48];
        v19 = *(uint128_t *)a3;
        v20 = *(uint128_t *)local_348;
        v21 = *(uint128_t *)&local_348[16];
        v22 = *(uint128_t *)&local_348[32];
        v23 = *(uint128_t *)(a3 + 16);
        v24 = *(uint128_t *)(a3 + 32);
        v25 = v_fsub32x4(*(uint128_t *)(a3 + 48), v18);
        *(uint128_t *)&local_218[112] = v18;
        v26 = *(uint32_u *)local_348;
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = v_shuffle32x4(v_fmul32x4(v20, v19), 0, 0, 1, 2, 7);
        v29 = v_shuffle32x4(v_fmul32x4(v22, v19), 0, 0, 1, 2, 7);
        v30 = v_shuffle32x4(v_fmul32x4(v21, v19), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v29, v30, 0, 2, 4, 6), v_shuffle32x4(v29, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v28, v30, 0, 2, 4, 6), v_shuffle32x4(v28, v30, 1, 3, 5, 7));
        *(uint128_t *)&local_218[128] = v27;
        v33 = v_shuffle32x4(v_fmul32x4(v20, v23), 0, 0, 1, 2, 7);
        v34 = v_shuffle32x4(v_fmul32x4(v21, v25), 0, 0, 1, 2, 7);
        v35 = v_shuffle32x4(v_fmul32x4(v21, v23), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v33, v35, 0, 2, 4, 6), v_shuffle32x4(v33, v35, 1, 3, 5, 7));
        v37 = *(uint32_u *)&local_348[20];
        v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
        v39 = v_shuffle32x4(v_fmul32x4(v22, v23), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v35, 0, 2, 4, 6), v_shuffle32x4(v39, v35, 1, 3, 5, 7));
        v41 = *(uint32_u *)&local_348[16];
        v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
        v43 = v_shuffle32x4(v_fmul32x4(v20, v24), 0, 0, 1, 2, 7);
        v44 = v_shuffle32x4(v_fmul32x4(v21, v24), 0, 0, 1, 2, 7);
        *(uint128_t *)local_2d08 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
        v45 = *(uint32_u *)&local_348[4];
        v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
        v47 = v_shuffle32x4(v_fmul32x4(v24, v22), 0, 0, 1, 2, 7);
        v48 = v_shuffle32x4(v_fmul32x4(v20, v25), 0, 0, 1, 2, 7);
        v49 = v_shuffle32x4(v_fmul32x4(v25, v22), 0, 0, 1, 2, 7);
        *(uint128_t *)&local_218[160] = v42;
        v50 = v_fadd32x4(v_shuffle32x4(v47, v44, 0, 2, 4, 6), v_shuffle32x4(v47, v44, 1, 3, 5, 7));
        v51 = v_fadd32x4(v_shuffle32x4(v43, v44, 0, 2, 4, 6), v_shuffle32x4(v43, v44, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v48, v34, 0, 2, 4, 6), v_shuffle32x4(v48, v34, 1, 3, 5, 7));
        v53 = *(uint32_u *)&local_348[36];
        v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
        *(uint128_t *)&local_218[144] = v46;
        *(uint128_t *)&local_2d08[16] = v_fadd32x4(v_shuffle32x4(v36, v40, 0, 2, 4, 6), v_shuffle32x4(v36, v40, 1, 3, 5, 7));
        v55 = *(uint32_u *)&local_348[32];
        v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
        *(uint128_t *)&local_218[176] = v54;
        *(uint128_t *)&local_2d08[32] = v_fadd32x4(v_shuffle32x4(v51, v50, 0, 2, 4, 6), v_shuffle32x4(v51, v50, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v49, v34, 0, 2, 4, 6), v_shuffle32x4(v49, v34, 1, 3, 5, 7));
        *(uint128_t *)&local_2d08[48] = v_fadd32x4(v_shuffle32x4(v52, v57, 0, 2, 4, 6), v_shuffle32x4(v52, v57, 1, 3, 5, 7));
        v58 = *(uint128_t *)(a3 + 64);
        v59 = *(uint128_t *)(a3 + 80);
        v60 = *(uint32_u *)&local_348[48];
        v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
        v62 = *(uint32_u *)&local_348[8];
        v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
        v64 = v_fmuladd32x4(v61, v58, *(uint128_u *)(a3 + 112));
        *(uint128_t *)&local_218[192] = v61;
        v65 = *(uint32_u *)&local_348[52];
        v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
        *(uint128_t *)&local_218[224] = v63;
        *(uint128_t *)&local_218[208] = v66;
        v67 = *(uint128_t *)(a3 + 96);
        v68 = *(uint32_u *)&local_348[24];
        v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
        *(uint128_t *)&local_2d08[64] = v_fmuladd32x4(v63, v67, v_fmuladd32x4(v46, v59, v_fmul32x4(v58, v27)));
        *(uint128_t *)&local_218[240] = v69;
        v70 = *(uint32_u *)&local_348[40];
        v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
        *(uint128_t *)&local_2d08[80] = v_fmuladd32x4(v69, v67, v_fmuladd32x4(v38, v59, v_fmul32x4(v58, v42)));
        *(uint128_t *)&local_218[256] = v71;
        v72 = *(uint32_u *)&local_348[56];
        v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
        *(uint128_t *)&local_2d08[96] = v_fmuladd32x4(v71, v67, v_fmuladd32x4(v54, v59, v_fmul32x4(v58, v56)));
        *(uint128_t *)&local_218[272] = v73;
        *(uint128_t *)&local_2d08[112] = v_fmuladd32x4(v73, v67, v_fmuladd32x4(v66, v59, v64));
        v74 = *(uint128_t *)(a3 + 128);
        v75 = *(uint128_t *)(a3 + 144);
        v76 = v_fsub32x4(*(uint128_t *)(a3 + 176), *(uint128_u *)&local_218[112]);
        v77 = *(uint128_t *)(a3 + 160);
        v78 = v_shuffle32x4(v_fmul32x4(v20, v74), 0, 0, 1, 2, 7);
        v79 = v_shuffle32x4(v_fmul32x4(v21, v74), 0, 0, 1, 2, 7);
        v80 = v_shuffle32x4(v_fmul32x4(v74, v22), 0, 0, 1, 2, 7);
        v81 = v_shuffle32x4(v_fmul32x4(v20, v75), 0, 0, 1, 2, 7);
        v82 = v_shuffle32x4(v_fmul32x4(v21, v75), 0, 0, 1, 2, 7);
        v83 = v_shuffle32x4(v_fmul32x4(v75, v22), 0, 0, 1, 2, 7);
        v84 = *(uint128_t *)&local_218[224];
        v85 = v_shuffle32x4(v_fmul32x4(v20, v77), 0, 0, 1, 2, 7);
        v86 = v_shuffle32x4(v_fmul32x4(v21, v77), 0, 0, 1, 2, 7);
        v87 = v_shuffle32x4(v_fmul32x4(v77, v22), 0, 0, 1, 2, 7);
        v88 = v_fadd32x4(v_shuffle32x4(v83, v82, 0, 2, 4, 6), v_shuffle32x4(v83, v82, 1, 3, 5, 7));
        v89 = v_fadd32x4(v_shuffle32x4(v81, v82, 0, 2, 4, 6), v_shuffle32x4(v81, v82, 1, 3, 5, 7));
        v90 = v_fadd32x4(v_shuffle32x4(v78, v79, 0, 2, 4, 6), v_shuffle32x4(v78, v79, 1, 3, 5, 7));
        v91 = *(uint128_t *)&local_218[160];
        v92 = v_fadd32x4(v_shuffle32x4(v87, v86, 0, 2, 4, 6), v_shuffle32x4(v87, v86, 1, 3, 5, 7));
        v93 = v_fadd32x4(v_shuffle32x4(v85, v86, 0, 2, 4, 6), v_shuffle32x4(v85, v86, 1, 3, 5, 7));
        v94 = v_shuffle32x4(v_fmul32x4(v20, v76), 0, 0, 1, 2, 7);
        v95 = v_shuffle32x4(v_fmul32x4(v21, v76), 0, 0, 1, 2, 7);
        v96 = v_shuffle32x4(v_fmul32x4(v76, v22), 0, 0, 1, 2, 7);
        v97 = v_fadd32x4(v_shuffle32x4(v80, v79, 0, 2, 4, 6), v_shuffle32x4(v80, v79, 1, 3, 5, 7));
        v98 = *(uint128_t *)&local_218[192];
        v99 = *(uint128_t *)&local_218[208];
        v100 = v_fadd32x4(v_shuffle32x4(v94, v95, 0, 2, 4, 6), v_shuffle32x4(v94, v95, 1, 3, 5, 7));
        v101 = *(uint128_t *)&local_218[176];
        *(uint128_t *)&local_2d08[128] = v_fadd32x4(v_shuffle32x4(v90, v97, 0, 2, 4, 6), v_shuffle32x4(v90, v97, 1, 3, 5, 7));
        *(uint128_t *)&local_2d08[144] = v_fadd32x4(v_shuffle32x4(v89, v88, 0, 2, 4, 6), v_shuffle32x4(v89, v88, 1, 3, 5, 7));
        *(uint128_t *)&local_2d08[160] = v_fadd32x4(v_shuffle32x4(v93, v92, 0, 2, 4, 6), v_shuffle32x4(v93, v92, 1, 3, 5, 7));
        v102 = v_fadd32x4(v_shuffle32x4(v96, v95, 0, 2, 4, 6), v_shuffle32x4(v96, v95, 1, 3, 5, 7));
        v103 = *(uint128_t *)&local_218[128];
        v104 = *(uint128_t *)&local_218[144];
        *(uint128_t *)&local_2d08[176] = v_fadd32x4(v_shuffle32x4(v100, v102, 0, 2, 4, 6), v_shuffle32x4(v100, v102, 1, 3, 5, 7));
        v105 = *(uint128_t *)(a3 + 192);
        v106 = *(uint128_t *)(a3 + 208);
        v107 = *(uint128_t *)&local_218[256];
        v108 = *(uint128_t *)&local_218[240];
        v109 = *(uint128_t *)(a3 + 224);
        v110 = v_fmuladd32x4(v109, *(uint128_u *)&local_218[272], v_fmuladd32x4(v99, v106, v_fmuladd32x4(v98, v105, *(uint128_u *)(a3 + 240))));
        *(uint128_t *)&local_2d08[192] = v_fmuladd32x4(v84, v109, v_fmuladd32x4(v104, v106, v_fmul32x4(v105, v103)));
        *(uint128_t *)&local_2d08[208] = v_fmuladd32x4(v108, v109, v_fmuladd32x4(v38, v106, v_fmul32x4(v91, v105)));
        *(uint128_t *)&local_2d08[224] = v_fmuladd32x4(v107, v109, v_fmuladd32x4(v101, v106, v_fmul32x4(v56, v105)));
        *(uint128_t *)&local_2d08[240] = v110;
        v111 = *(uint128_t *)v7;
        v112 = *(uint128_t *)((void *)v7 + 16);
        v113 = *(uint128_t *)v16;
        v114 = v_fmuladd32x4(v113, *(uint128_u *)&local_218[272], v_fmuladd32x4(v99, v112, v_fmuladd32x4(v98, v111, *(uint128_u *)((void *)v7 + 48))));
        v115 = *(uint128_t *)&local_2c08[48];
        *(uint128_t *)local_218 = v_fmuladd32x4(v113, v84, v_fmuladd32x4(v112, v104, v_fmul32x4(v111, v103)));
        *(uint128_t *)&local_218[16] = v_fmuladd32x4(v113, v108, v_fmuladd32x4(v112, v38, v_fmul32x4(v91, v111)));
        *(uint128_t *)&local_218[32] = v_fmuladd32x4(v113, v107, v_fmuladd32x4(v112, v101, v_fmul32x4(v111, v56)));
        *(uint128_t *)&local_218[48] = v114;
        v116 = *(uint128_t *)&local_2c08[32];
        local_298 = v116;
        local_288 = v115;
        if ((uint8_t)sub_145319990(local_2d08, &local_298, &local_288) != 0) {
            v14 = 0;
            return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
        }
        v117 = sub_1453199d0(a2, local_2d08, local_2c08, local_218);
    } else {
        v118 = (void *)v1->f0xb0_64;
        v119 = *(uint128_t *)((void *)v1 + 144);
        v120 = *(uint128_t *)((void *)v1 + 160);
        v121 = v118 + (uint64_t)*(uint16_u *)(v8 + 4) * 6;
        v122 = (double)as_f32((uint32_t)v119);
        v123 = (double)as_f32((uint32_t)v120);
        v124 = f64_fma(v122, (double)(int32_t)*(int16_u *)v121, v123);
        v125 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v119, v119, 1, 2, 6, 7));
        v126 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v120, v120, 1, 2, 6, 7));
        v127 = insert128(insert128(xmm4, as_u64(v124), 0, 64), as_u32((float)v124), 0, 32);
        v128 = v_fconvert64to32x2(v_fmuladd64x2(v125, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v121 + 2))), v126));
        *(uint128_t *)local_278 = v_shuffle32x4(v_shuffle32x4(insert128(v127, v128, 64, 64), (uint128_t)v128, 0, 2, 5, 7), v127, 0, 1, 2, 4);
        v129 = v118 + (uint64_t)*(uint16_u *)(v8 + 6) * 6;
        v130 = f64_fma(v122, (double)(int32_t)*(int16_u *)v129, v123);
        v131 = insert128((uint128_t)as_u64(v130), as_u32((float)v130), 0, 32);
        v132 = v_shuffle64x4(v_shuffle64x4(zext256_128(v125), zext256_128(v125), 0, 0, 1, 3), zext256_128(insert128(v119, as_u64(v122), 0, 64)), 4, 1, 2, 3);
        v133 = v_shuffle64x4(v_shuffle64x4(zext256_128(v126), zext256_128(v126), 0, 0, 1, 3), zext256_128(insert128(v120, as_u64(v123), 0, 64)), 4, 1, 2, 3);
        v134 = v_fconvert64to32x2(v_fmuladd64x2(v125, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v129 + 2))), v126));
        *(uint128_t *)&local_278[16] = v_shuffle32x4(v_shuffle32x4(insert128(v131, v134, 64, 64), (uint128_t)v134, 0, 2, 5, 7), v131, 0, 1, 2, 4);
        v135 = v118 + (uint64_t)*(uint16_u *)(v8 + 8) * 6;
        v136 = insert128((uint128_t)*(uint32_u *)v135, *(uint16_u *)(v135 + 4), 32, 16);
        *(uint128_t *)&local_278[32] = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v136, v136, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v132, v132, 0, 1, 2, 0), v_shuffle64x4(v133, v133, 0, 1, 2, 0)));
        if (__builtin_expect(!!(a1->f0x48d_8 != 1 || v1->f0x143_8 != 1), 1)) {
            v117 = sub_14531a210(a2, a3, local_278, local_218);
            v14 = (uint32_t)v117;
            return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
        }
        v137 = *(v256_u *)(a3 + 128);
        v138 = *(v256_u *)(a3 + 160);
        *(v256_u *)&local_2c08[32] = v138;
        *(v256_u *)local_2c08 = v137;
        v139 = *(v256_u *)(a3 + 192);
        v140 = *(v256_u *)(a3 + 224);
        *(ptr_u *)local_2b8 = v1;
        *(uint64_u *)&local_2b88[6288] = 250;
        *(uint32_u *)&local_348[128] = 8;
        *(v256_u *)&local_348[32] = v138;
        v141 = *(v256_u *)&g_149e4ec88;
        *(ptr_u *)&local_2b8[16] = local_348;
        *(ptr_u *)&local_2b8[8] = local_218;
        *(v256_u *)local_348 = v137;
        *(uint16_u *)&local_2b8[24] = a4;
        *(v256_u *)&local_348[64] = v139;
        *(v256_u *)&local_348[96] = v140;
        *(v256_u *)local_248 = v141;
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&local_248[24]))(local_248, local_2b8, local_2c08, trunc128_256(v140), 400)   != 0) {
            v142 = *(uint32_u *)&local_2b88[6292];
            if (v142 == 0) {
                v14 = 0;
                return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
            }
            v143 = (uint64_t)v142 << 4;
            v144 = 0;
            v14 = 0;
            do {
                v145 = (uint64_t)local_2b88 + v144;
                v146 = *(uint128_t *)(&local_2c08[16] + ((uint32_t)*(uint16_u *)(v145 + 6302) << 4));
                v147 = *(uint16_u *)(v145 + 6304);
                *(uint128_t *)local_248 = *(uint128_t *)(&local_2c08[16] + ((uint32_t)*(uint16_u *)(v145 + 6300) << 4));
                v148 = *(uint128_t *)(&local_2c08[16] + (v147 << 4));
                *(uint128_t *)&local_248[16] = v146;
                *(uint128_t *)&local_248[32] = v148;
                v14 = (v14 & 0xffffffffffffff00) | ((uint8_t)v14 | (uint8_t)sub_14531a210(a2, a3, local_248, local_218));
                v144 = v144 + 16;
            } while (v143 != v144);
            return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
        }
        v117 = sub_14531a210(a2, a3, local_278, local_218);
    }
    v14 = (uint32_t)v117;
    return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
}

uint64_t sub_145319990(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    v2 = v_fmul32x4(v_fadd32x4(v1, *(uint128_u *)a3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    local_18 = v2;
    local_28 = v_fsub32x4(v1, v2);
    return sub_14531a560(a1, &local_18, &local_28);
}

int32_t sub_1453199d0(struct s_1453199d0_0 *a1, void *a2, void *a3, struct s_1453199d0_3 *a4)
{
    v256_t v1, v2, v3;
    uint64_t v4, v6, v7, v8, v9, v12;
    uint32_t v5, v10;
    void *v11, *v13;
    uint8_t local_d98[16];
    uint8_t local_d88[16];
    uint8_t local_d78[64];
    uint8_t local_d38[104];
    uint8_t local_cc8[1600];
    uint8_t local_688[1608];

    *(ptr_u *)&local_d88[8] = local_688;
    *(uint64_u *)local_d88 = 100;
    *(ptr_u *)&local_d98[8] = local_cc8;
    *(uint64_u *)local_d98 = 100;
    VCALL(a3, 19)(a3, local_d88, local_d98, a1->f0x108_32);
    v1 = *(v256_u *)a4;
    v2 = *(v256_u *)((void *)a4 + 32);
    v3 = *(v256_u *)((void *)a4 + 64);
    *(v256_u *)&local_d38[64] = v3;
    *(v256_u *)&local_d38[32] = v2;
    *(v256_u *)local_d38 = v1;
    v4 = VCALL(a3, 10)(a3, 0, trunc128_256(v3));
    *(uint16_u *)&local_d38[78] = a4->f0x4e_16;
    v5 = *(uint32_u *)&local_d98[4];
    *(uint64_u *)&local_d38[96] = v4;
    if (v5 == 0) {
        v6 = 0;
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
    }
    v7 = 10;
    v6 = 0;
    v8 = 0;
    do {
        v9 = *(uint64_u *)&local_d98[8] + v7;
        v10 = (uint32_t)*(uint8_t *)(v9 - 7) & 7;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            if (v10 != 5) goto continue_b5;
            v11 = *(ptr_u *)&local_d88[8];
            *(uint128_t *)local_d78 = *(uint128_t *)(v11 + ((uint32_t)*(uint16_u *)(v9 - 6) << 4));
            *(uint128_t *)&local_d78[16] = *(uint128_t *)(v11 + ((uint32_t)*(uint16_u *)(v9 - 4) << 4));
            *(uint128_t *)&local_d78[32] = *(uint128_t *)(v11 + ((uint32_t)*(uint16_u *)(v9 - 2) << 4));
            *(uint128_t *)&local_d78[48] = *(uint128_t *)(v11 + ((uint32_t)*(uint16_u *)v9 << 4));
            v12 = sub_145319bc0(a1, a2, local_d78, local_d38);
        } else {
            v13 = *(ptr_u *)&local_d88[8];
            *(uint128_t *)local_d78 = *(uint128_t *)(v13 + ((uint32_t)*(uint16_u *)(v9 - 6) << 4));
            *(uint128_t *)&local_d78[16] = *(uint128_t *)(v13 + ((uint32_t)*(uint16_u *)(v9 - 4) << 4));
            *(uint128_t *)&local_d78[32] = *(uint128_t *)(v13 + ((uint32_t)*(uint16_u *)(v9 - 2) << 4));
            v12 = sub_14531a230(a1, a2, local_d78, local_d38, 1);
        }
        v6 = (v6 & 0xffffffffffffff00) | ((uint8_t)v6 | (uint8_t)v12);
    continue_b5:
        v8 = v8 + 1;
        v7 = v7 + 16;
    } while (v8 < *(uint32_u *)&local_d98[4]);
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}

int32_t sub_145319bc0(struct s_145319bc0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21,
        v22, v23, v26;
    int64_t v20;
    float v24, v25;
    uint64_t v27, v28;
    uint8_t local_308[32];
    uint8_t local_268[12];
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[8];
    uint8_t local_d8[8];

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(a3 + 16);
    v3 = *(uint128_t *)(a3 + 32);
    v4 = v_fsub32x4(v1, v2);
    v5 = v_fsub32x4(v3, v2);
    v6 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7)), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if ((v_fcmp_une32x4(v9, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v10 = rsqrtps(v9);
        v11 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9);
        v12 = rcpps(v11);
        v6 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v6);
    }
    v13 = *(uint128_t *)a2;
    v14 = v_shuffle32x4(v_fmul32x4(v13, v6), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        return 0;
    }
    v16 = *(uint128_t *)(a3 + 48);
    if (__builtin_expect(!!((uint8_t)sub_1405d68b0(a2, a3) != 0), 1)) {
        return 0;
    }
    __chkstk();
    *(ptr_u *)&local_f8[8] = local_308;
    *(uint64_u *)local_f8 = 10;
    if (__builtin_expect(!!(a1->f0xf0_8 == 1), 0)) {
        *(ptr_u *)local_268 = a3;
        *(uint32_u *)&local_268[8] = 4;
        v17 = a1->f0xfc_32;
        local_258 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v18 = a1->f0x100_32;
        v19 = a1->f0x104_32;
        local_248 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        local_238 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        sub_1405d6a20(a2 + 64, &local_238, &local_248, &local_258, local_268, local_f8);
        v20 = *(uint32_u *)&local_f8[4];
    } else {
        v21 = *(uint128_t *)(a2 + 48);
        v22 = v_fadd32x4(v21, *(uint128_u *)(a2 + 16));
        local_218 = v22;
        local_228 = v21;
        local_208 = v13;
        local_1e8 = v2;
        local_1f8 = v1;
        local_1d8 = v3;
        if ((uint8_t)sub_14531a9d0(&local_228, &local_218, &local_208, &local_1f8, &local_1e8, &local_1d8, local_e8, local_d8) == 0) {
            local_1b8 = v22;
            local_1c8 = v21;
            local_1a8 = v13;
            local_198 = v1;
            local_188 = v3;
            local_178 = v16;
            if ((uint8_t)sub_14531a9d0(&local_1c8, &local_1b8, &local_1a8, &local_198, &local_188, &local_178, local_e8, local_d8) == 0) {
                v20 = 0;
            } else {
                v23 = *(uint64_u *)local_d8;
                *(uint64_u *)local_308 = *(uint64_u *)local_e8;
                *(uint64_u *)&local_308[8] = 0;
                *(uint128_t *)&local_308[16] = v23;
                v20 = 2;
            }
        } else {
            v24 = *(float_u *)&local_e8[4];
            v25 = *(float_u *)&local_d8[4];
            v26 = *(uint64_u *)local_d8;
            *(uint64_u *)local_308 = *(uint64_u *)local_e8;
            *(uint64_u *)&local_308[8] = 0;
            *(uint128_t *)&local_308[16] = v26;
            local_158 = v22;
            local_168 = v21;
            local_148 = v13;
            local_138 = v1;
            local_128 = v3;
            local_118 = v16;
            if ((uint8_t)sub_14531a9d0(&local_168, &local_158, &local_148, &local_138, &local_128, &local_118, local_e8, local_d8) == 0) {
                v20 = 2;
            } else if (!(*(float_u *)&local_d8[4] > v25)) {
                if (!(v24 > *(float_u *)&local_e8[4])) {
                    v20 = 2;
                } else {
                    *(uint64_u *)local_308 = *(uint64_u *)local_e8;
                    *(uint64_u *)&local_308[8] = 0;
                    v20 = 2;
                }
            } else {
                *(uint64_u *)&local_308[16] = *(uint64_u *)local_d8;
                *(uint64_u *)&local_308[24] = 0;
                v20 = 2;
            }
        }
    }
    if ((uint32_t)v20 >= 2) {
        v27 = *(uint64_u *)&local_f8[8];
        local_108 = v6;
        v28 = sub_14531a690(a1, v27, v20, &local_108, a4);
        return v28;
    }
    return 0;
}

int32_t sub_14531a020(void *a1, void *a2, struct s_14531a020_2 *a3, struct s_14531a020_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v7, *v16;
    v256_t v2, v3;
    uint16_t v4;
    uint64_t v5, v8, v9, v10, v11, v13, v14, v15;
    float v6, v17;
    struct s_14531a020_33 *v12;
    bool v18;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[48];
    uint8_t local_c8[104];

    v1 = (void *)a6;
    local_110 = (uint64_t)a2;
    local_100 = (uint64_t)a1;
    v2 = *(v256_u *)v1;
    v3 = *(v256_u *)(v1 + 32);
    *(v256_u *)&local_c8[64] = *(v256_u *)(v1 + 64);
    *(v256_u *)&local_c8[32] = v3;
    *(v256_u *)local_c8 = v2;
    v4 = a4->f0xd4_16;
    local_108 = v4;
    if (v4 == 0) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v6 = a3->f0x24_f32;
    if (v6 == -3.4028235e38f) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v7 = (void *)a5;
    local_118 = *(uint64_u *)&local_c8[64];
    v8 = 8;
    v9 = 0;
    v5 = 0;
    do {
        v10 = a4->f0x88_64 + v8;
        *(uint128_t *)local_f8 = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)(v10 - 4) << 4));
        *(uint128_t *)&local_f8[16] = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)(v10 - 2) << 4));
        *(uint128_t *)&local_f8[32] = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)v10 << 4));
        v11 = *(uint64_u *)(a4->f0xf0_64 + ((uint64_t)*(uint8_t *)(a4->f0x118_64 + v9) << 3));
        if (*(uint8_t *)(local_110 + 1168) == 1) {
            v12 = (struct s_14531a020_33 *)local_110;
            v13 = v12->f0x460_64;
            v14 = v12->f0x468_64;
            if (v13 == 0) {
                v15 = ((fn_t)v14)(local_118, a4, (uint32_t)v9, v11);
            } else {
                v15 = ((fn_t)v14)(v13, local_118, a4, (uint32_t)v9, v11);
            }
            if ((uint8_t)v15 == 0) goto L_b6;
        }
        v16 = (void *)local_100;
        *(uint16_u *)&local_c8[78] = v9;
        *(uint64_u *)&local_c8[96] = v11;
        v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_14531a210(a3, v16, local_f8, local_c8));
    L_b6:
        v9 = v9 + 1;
        if (v9 >= local_108) break;
        v17 = a3->f0x24_f32;
        v8 = v8 + 16;
        v18 = f32_unordered(v17, -3.4028235e38f);
    } while (f32_lessgreater(v17, -3.4028235e38f) || v18);
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

int32_t sub_14531a210(struct s_14531a230_0 *a1, void *a2, void *a3, uint64_t a4)
{
    return sub_14531a230(a1, a2, a3, a4, 0);
}

int32_t sub_14531a230(struct s_14531a230_0 *a1, void *a2, void *a3, uint64_t a4, uint8_t a5)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22;
    uint8_t v4;
    int64_t v20;
    uint64_t v23, v24;
    uint8_t local_208[32];
    uint8_t local_168[12];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint64_t local_b8;
    uint64_t local_a8;
    uint8_t local_98[16];

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(a3 + 16);
    v3 = *(uint128_t *)(a3 + 32);
    v4 = a5;
    v5 = v_fsub32x4(v1, v2);
    v6 = v_fsub32x4(v3, v2);
    v7 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7)), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_shuffle32x4(v5, v5, 2, 0, 5, 7)));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if ((v_fcmp_une32x4(v10, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v11 = rsqrtps(v10);
        v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
        v13 = rcpps(v12);
        v7 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v7);
    }
    v14 = *(uint128_t *)a2;
    if (__builtin_expect(!!(((a1->f0x1f_8 >> 5) & (v4 ^ 1)) == 0), 0)) {
        v15 = v_shuffle32x4(v_fmul32x4(v14, v7), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14531a500(a2, a3) != 0), 1)) {
        return 0;
    }
    __chkstk();
    *(ptr_u *)&local_98[8] = local_208;
    *(uint64_u *)local_98 = 10;
    if (__builtin_expect(!!(a1->f0xf0_8 == 1), 0)) {
        *(ptr_u *)local_168 = a3;
        *(uint32_u *)&local_168[8] = 3;
        v17 = a1->f0xfc_32;
        local_158 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v18 = a1->f0x100_32;
        v19 = a1->f0x104_32;
        local_148 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        local_138 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        sub_1405d6a20(a2 + 64, &local_138, &local_148, &local_158, local_168, local_98);
        v20 = *(uint32_u *)&local_98[4];
    } else {
        v21 = *(uint128_t *)(a2 + 48);
        local_118 = v_fadd32x4(v21, *(uint128_u *)(a2 + 16));
        local_128 = v21;
        local_108 = v14;
        local_f8 = v1;
        local_e8 = v2;
        local_d8 = v3;
        if (__builtin_expect(!!((uint8_t)sub_14531a9d0(&local_128, &local_118, &local_108, &local_f8, &local_e8, &local_d8, &local_b8, &local_a8) == 0), 1)) {
            v20 = 0;
        } else {
            v22 = local_a8;
            *(uint64_u *)local_208 = local_b8;
            *(uint64_u *)&local_208[8] = 0;
            *(uint128_t *)&local_208[16] = v22;
            v20 = 2;
        }
    }
    if (__builtin_expect(!!((uint32_t)v20 < 2), 1)) {
        return 0;
    }
    v23 = *(uint64_u *)&local_98[8];
    local_c8 = v7;
    v24 = sub_14531a690(a1, v23, v20, &local_c8, a4);
    return v24;
}

uint64_t sub_14531a500(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(a2 + 16);
    v3 = *(uint128_t *)(a2 + 32);
    v4 = v_fmax_x86_32x4(v_fmax_x86_32x4(v1, v2), v3);
    v5 = v_fmul32x4(v_fadd32x4(v4, v_fmin_x86_32x4(v_fmin_x86_32x4(v1, v2), v3)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    local_18 = v5;
    local_28 = v_fsub32x4(v4, v5);
    return sub_14531a560(a1, &local_18, &local_28);
}

uint64_t sub_14531a560(void *a1, void *a2, void *a3)
{
    uint64_t rax;
    uint128_t v1, v2, v4, v5, v6, v7, v8;
    uint64_t v3;
    uint32_t v9;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(*(uint128_t *)(a1 + 176), v2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_fadd32x4(*(uint128_u *)(a1 + 128) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v1), v_fadd32x4(*(uint128_u *)(a1 + 144) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)(a1 + 160) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) & 7) != 0) {
        v3 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v4 = *(uint128_t *)(a1 + 192);
        v5 = *(uint128_t *)(a1 + 208);
        v6 = (uint32_t)v1;
        v7 = *(uint128_t *)(a1 + 224);
        v8 = (uint32_t)v2;
        v9 = movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v7, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmuladd32x4(v4, v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(a1 + 240)))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmuladd32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v6, v6, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000))))));
        v3 = ((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v9 & 7) != 0);
    }
    return v3;
}

int8_t sub_14531a690(struct s_14531a690_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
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
    uint64_t v1, v2, v6, v7, v9, v11, v14, v16, v17, v19, v21, v22, v23, v24, v30, v35, v38, v39, v40;
    uint16_t v3;
    uint32_t v4, v33, v36, v37;
    float v5, v10, v20, v29, v41, v44;
    uint128_t v8, v12, v13, v15, v18, v25, v26, v27, v28, v31, v32;
    struct s_14531b000_0 *v34;
    void *v42, *v45;
    v256_t v43;
    uint8_t local_68[16];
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
    local_58 = xmm6;
    v1 = *(uint64_u *)(a5 + 96);
    v2 = a1->f0x8_64 & v1;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        return v2 == 0;
    }
    v3 = a1->f0x18_16;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        a1->f0x1a_16 = 1;
        a1->f0x20_64 = 0xff7fffffff7fffff;
    } else {
        v4 = (uint32_t)(a3 + 1) & 0xffff;
        if (v4 == 0) {
            v5 = 1.0f;
            v6 = 0;
            v7 = (uint64_t)local_68;
        } else {
            v8 = *(uint128_t *)a4;
            v9 = v4 << 6;
            ((void (*)(FD_ANYARGS))__chkstk)(0);
            v6 = (uint64_t)local_68 - v9;
            v10 = *(float_u *)(__clobbered_r10 + 4);
            if (!(v10 > 0.0f)) {
                v11 = 0;
            } else {
                *(uint32_u *)(v6 + 40) = 0x2ffff;
                *(uint64_u *)(v6 + 32) = 0xffffffff00000000;
                *(v256_u *)v6 = v256(0, 0, 0, 0);
                *(uint32_u *)(v6 + 52) = 0;
                __unknown("unlifted vcvtps2ph",   0.0,   &v12);
                *(uint64_u *)(v6 + 44) = 0x3f8000003f800000;
                *(float_u *)(v6 + 56) = v10;
                v13 = (uint16_t)v12;
                *(uint32_u *)(v6 + 60) = v_shuffle16x8(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0);
                v11 = 1;
            }
            if (__builtin_expect(!!((int32_t)a3 < 2), 1)) {
                v14 = v11;
                v5 = 1.0f;
            } else {
                v15 = (uint32_t)v8;
                v14 = (uint32_t)(v11 + a3 - 1);
                v16 = ((uint32_t)v11 << 6) + v6 + 62;
                v17 = *(uint64_u *)(__clobbered_r11 + 72);
                v18 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), *(uint128_u *)(__clobbered_r11 + 32), v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), *(uint128_u *)(__clobbered_r11 + 16), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)__clobbered_r11))), 0, 0, 1, 2, 7);
                v19 = 0;
                v20 = 1.0f;
                v21 = v14 - (uint32_t)v11;
                do {
                    v22 = v16 + (v19 << 2);
                    v23 = v22 - 30;
                    *(uint128_t *)v23 = 0;
                    *(uint16_u *)(v22 - 22) = 0xffff;
                    v24 = __clobbered_r10 + v19;
                    v25 = *(uint128_t *)v24;
                    v26 = *(uint128_t *)(v24 + 16);
                    *(uint8_t *)(v22 - 20) = 2;
                    *(uint64_u *)v23 = v17;
                    *(uint128_t *)(v22 - 62) = 0;
                    *(uint128_t *)(v22 - 46) = v18;
                    __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v25, v25, 1, 2),   &v27);
                    *(uint16_u *)(v22 - 2) = v27;
                    *(uint128_u *)(v22 - 18) = v_shuffle32x4(v25, v26, 0, 4, 1, 5);
                    v20 = f32_min_x86(f32_min_x86(as_f32((uint32_t)v25), as_f32((uint32_t)v26)), v20);
                    v5 = v20;
                    __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v26, v26, 1, 2),   &v28);
                    *(uint16_u *)v22 = v28;
                    *(uint32_u *)(v22 - 50) = (uint32_t)(v1 >> 32);
                    *(uint32_u *)(v22 - 34) = v1;
                    v19 = v19 + 16;
                    v21 = v21 - 1;
                } while (v21 != 0);
            }
            v29 = *(float_u *)(__clobbered_r10 + ((int64_t)(int32_t)a3 << 4) - 12);
            if (!(1.0f > v29)) {
                v7 = v6;
            } else {
                v30 = v6 + ((uint64_t)(uint32_t)v14 << 6);
                *(uint32_u *)(v30 + 40) = 0xffff;
                *(uint8_t *)(v30 + 42) = 2;
                *(uint64_u *)(v30 + 32) = 0xffffffff00000000;
                *(v256_u *)v30 = v256(0, 0, 0, 0);
                *(float_u *)(v30 + 52) = v29;
                __unknown("unlifted vcvtps2ph",   0.0,   &v31);
                *(uint64_u *)(v30 + 44) = 0x3f8000003f800000;
                *(uint32_u *)(v30 + 56) = 0x3f800000;
                v32 = (uint16_t)v31;
                *(uint32_u *)(v30 + 60) = v_shuffle16x8(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0);
                *(uint32_u *)(v30 + 12) = 0;
                *(uint32_u *)(v30 + 28) = 0;
                v7 = v6;
            }
        }
        if (__builtin_expect(!!(!(a1->f0x24_f32 > v5)), 0)) {
            return v2 == 0;
        }
        v33 = (uint64_t)v3 + 1;
        v34 = (struct s_14531b000_0 *)a1->f0x0_64;
        v35 = v33 << 6;
        __chkstk();
        *(uint32_u *)&local_68[4] = 0;
        *(uint64_u *)&local_68[8] = v7 - v35;
        *(uint32_u *)local_68 = v33;
        sub_14531b000(v34, v6, local_68);
        v36 = *(uint32_u *)&local_68[4];
        if (v36 > v3) {
            a1->f0x10d_8 = 1;
        } else {
            if (v36 == 0) {
                v37 = 0;
            } else {
                v39 = *(uint64_u *)&local_68[8] + 48;
                v38 = (uint64_t)v36 << 6;
                v40 = 0;
                v41 = 0.0f;
                do {
                    v42 = (void *)(v39 + v40);
                    v43 = *(v256_u *)(v42 - 48);
                    v44 = f32_max_x86(*(float_u *)(v42 - 4), *(float_u *)v42);
                    v45 = (void *)v34 + v40;
                    *(v256_u *)(v45 + 32) = *(v256_u *)(v42 - 16);
                    *(v256_u *)v45 = v43;
                    v40 = v40 + 64;
                    v41 = f32_max_x86(v44, v41);
                } while (v38 != v40);
                v37 = as_u32(v41);
            }
            a1->f0x20_32 = v37;
            a1->f0x24_32 = v37;
            a1->f0x1a_16 = v36;
        }
    }
    return v2 == 0;
}

int8_t sub_14531a9d0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v74;
    void *v38, *v39;
    uint8_t v73;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)a6;
    v5 = v_fsub32x4(*(uint128_t *)a2, v1);
    v6 = *(uint128_t *)a5;
    local_1d8 = v3;
    local_1c8 = v5;
    v7 = v_fsub32x4(v3, v4);
    v8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7)), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v9 = v_shuffle32x4(v_fmul32x4(v7, v8), 0, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v_fmul32x4(v8, v_fsub32x4(v1, v3)), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v8, v_fsub32x4(v1, v6)), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v18 = rcpps(v15);
    v19 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v1, v4), v8), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fsub32x4(v4, v6);
    v23 = v_fmuladd32x4(v7, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v21) & v_fcmp_une32x4(v15 ^ u128(0x8000000080000000, 0x8000000080000000), v15), v4);
    v24 = v_fcmp_olt32x4(v17, 0);
    v25 = v_fcmp_olt32x4(v21, 0) ^ v24;
    v26 = v_shuffle32x4(v_fmul32x4(v22, v8), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rcpps(v28);
    v30 = v_fmuladd32x4(v22, v_fcmp_une32x4(v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v17), v6);
    if (__builtin_expect(!!(((v24 ^ v_fcmp_olt32x4(v16, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        if ((v25 & u128(0x100000001, 0x100000001)) == 0) {
            return 0;
        }
    } else {
        v31 = local_1d8;
        v32 = v_fsub32x4(v6, v31);
        v33 = v_shuffle32x4(v_fmul32x4(v8, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rcpps(v35);
        v23 = v_select32x4(v25, v30, v23);
        v30 = v_fmuladd32x4(v32, v_fcmp_une32x4(v35, 0) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36), v16), v31);
    }
    v37 = local_1c8;
    v38 = (void *)a8;
    v39 = (void *)a7;
    v40 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v43 = v_shuffle32x4(v_fmul32x4(v37, v2), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v49 = v_fmul32x4(v44, v47);
    v50 = rcpps(v49);
    v51 = v_fmul32x4(v_fmuladd32x4(v_fmul32x4(v48, v48), v_fmuladd32x4(v_fmuladd32x4(v49, v50, u128(0xbf800000bf800000, 0xbf800000bf800000)), v50, v_fneg32x4(v50)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v49);
    v52 = rcpps(v51);
    v53 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))), v52, v52);
    v54 = v_fsub32x4(v30, v1);
    v55 = v_fsub32x4(v23, v1);
    v56 = v_shuffle32x4(v_fmul32x4(v54, v2), 0, 0, 1, 2, 7);
    v57 = v_shuffle32x4(v_fmul32x4(v55, v2), 0, 0, 1, 2, 7);
    v58 = v_shuffle32x4(v_fmul32x4(v54, v37), 0, 0, 1, 2, 7);
    v59 = v_shuffle32x4(v_fmul32x4(v55, v37), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v63 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v65 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v66 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v67 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    local_e8 = v_shuffle32x4(v_fmul32x4(v53, v_fmuladd32x4(v47, v64, v_fneg32x4(v_fmul32x4(v48, v66)))), v_fmul32x4(v_fmuladd32x4(v66, v44, v_fneg32x4(v_fmul32x4(v64, v48))), v53), 0, 4, 1, 5);
    local_f8 = v_shuffle32x4(v_fmul32x4(v53, v_fmuladd32x4(v65, v47, v_fneg32x4(v_fmul32x4(v48, v67)))), v_fmul32x4(v53, v_fmuladd32x4(v67, v44, v_fneg32x4(v_fmul32x4(v48, v65)))), 0, 4, 1, 5);
    local_158 = 0;
    local_148 = u128(0x8000000080000000, 0x80000000bf800000);
    sub_14531aef0(&local_108, &local_e8, &local_f8, &local_148, &local_158);
    local_178 = 0;
    local_168 = u128(0x8000000080000000, 0xbf80000080000000);
    sub_14531aef0(&local_118, &local_e8, &local_f8, &local_168, &local_178);
    v68 = local_108 & local_118;
    local_198 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_188 = 0x3f800000;
    sub_14531aef0(&local_128, &local_e8, &local_f8, &local_188, &local_198);
    v69 = v68 & local_128;
    local_1b8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_1a8 = 0x3f80000000000000;
    sub_14531aef0(&local_138, &local_e8, &local_f8, &local_1a8, &local_1b8);
    v70 = v_fmin_x86_32x4(v_fmax_x86_32x4(local_e8, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v71 = v_fmin_x86_32x4(v_fmax_x86_32x4(local_f8, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v72 = v_fcmp_olt32x4(v71, v70);
    v73 = (v69 & local_138) != 0;
    v74 = v_shuffle32x4(v72, v72, 1, 1, 5, 5);
    *(uint128_t *)v39 = v_select32x4(v74, v71, v70);
    *(uint128_t *)v38 = v_select32x4(v74, v70, v71);
    return v73;
}

void sub_14531aef0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)a5;
    v2 = *(uint128_t *)a3;
    v5 = v_fsub32x4(v2, v1);
    v6 = v_fmul32x4(v_fsub32x4(v4, v1), v3);
    v7 = v_fmul32x4(v_fsub32x4(v4, v2), v3);
    v8 = v_fmul32x4(v5, v3);
    v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = v_fcmp_olt32x4(v11, 0);
    v15 = v_fcmp_olt32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), 0);
    v16 = rcpps(v13);
    v17 = v15 ^ v14;
    v18 = v_fmuladd32x4(v5, v_select32x4(v_fcmp_oeq32x4(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v13), ~v14 & u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v11)), v1);
    *(uint128_t *)a2 = v_select32x4(v14 & v17, v18, v1);
    *(uint128_t *)a3 = v_select32x4(v15 & v17, v18, *(uint128_t *)a3);
    *(uint128_t *)a1 = (v15 & v14) ^ v_eq32x4(v18, v18);
    return;
}

void sub_14531b000(struct s_14531b000_0 *a1, struct s_14531b000_0 *a2, struct s_14531b000_2 *a3)
{
    uint64_t rbp;
    struct s_14531b000_0 *rbx;
    uint128_t v1, v23, v35, v36, v37, v38, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v55, v56, v57, v58, v59, v60, v62, v63, v65, v66, v67, v68, v69, v70, v71, v72, v73, v81,
        v84, v86, v87, v88, v89, v90, v92, v93, v94, v95, v96, v97, v98, v99, v101, v102, v103, v104,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v122, v123, v124, v125, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v142, v143, v144, v145,
        v147, v148, v149, v150, v152, v153, v154, v155, v156, v157, v158, v159;
    struct s_14531b000_0 *v2, *v25;
    float v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v24, v28, v33, v53,
        v64, v77, v79, v91, v120, v140, v151;
    bool v9, v16, v21, v26, v34, v54, v80, v121, v141;
    uint8_t v22, v27;
    int32_t v29, v74;
    void *v30, *v76, *v78, *v82, *v85, *v100, *v117;
    uint64_t v31, v75, v118;
    v256_t v32, v119;
    uint16_t v39, v61, v83, v105, v126, v146;
    uint32_t local_ec;

    v1 = 0;
    v2 = NULL;
    v3 = 0.0f;
    for (;;) {
        v4 = a1->f0x38_f32;
        v5 = a1->f0x34_f32;
        v6 = a1->f0x2c_f32;
        v7 = a1->f0x30_f32;
        v8 = v4 - v5;
        v9 = 0.001f > v8;
        if (v9) {
            v10 = as_f32((uint32_t)v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < v5), 0, 32), (uint128_t)as_u32(v6), (uint128_t)as_u32(v7)));
        } else {
            v10 = (v7 - v6) * (as_f32((uint32_t)v1) - v5) / v8 + v6;
        }
        v11 = a2->f0x38_f32;
        v12 = a2->f0x34_f32;
        v13 = a2->f0x2c_f32;
        v14 = a2->f0x30_f32;
        v15 = v11 - v12;
        v16 = 0.001f > v15;
        if (v16) {
            v17 = as_f32((uint32_t)v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < v12), 0, 32), (uint128_t)as_u32(v13), (uint128_t)as_u32(v14)));
        } else {
            v17 = (v14 - v13) * (as_f32((uint32_t)v1) - v12) / v15 + v13;
        }
        v18 = f32_min_x86(v4, v11);
        if (__builtin_expect(!!(v5 > v18 || v12 > v18), 0)) {
            if (v9) {
                v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 < v5), (uint128_t)as_u32(v6), (uint128_t)as_u32(v7)));
            } else {
                v19 = (v7 - v6) * (v18 - v5) / v8 + v6;
            }
            if (v16) {
                v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 < v12), (uint128_t)as_u32(v13), (uint128_t)as_u32(v14)));
            } else {
                v20 = (v14 - v13) * (v18 - v12) / v15 + v13;
            }
            v21 = v17 > v10;
            v22 = v21;
            if (!(v17 > v10) || !(v20 > v19)) {
                if (v21 || v20 > v19) {
                    if ((uint8_t)sub_1405d6950(a1, a2, &local_ec) == 0) {
                        v22 = v20 + v17 > v10 + v19;
                        v23 = (uint128_t)as_u32(v18);
                    } else {
                        v24 = as_f32(local_ec);
                        if (!(v24 > as_f32((uint32_t)v1))) {
                            v22 = v20 + v17 > v10 + v19;
                            v23 = (uint128_t)as_u32(v18);
                        } else if (v18 > v24) {
                            v23 = (uint128_t)as_u32(v24);
                        } else {
                            v22 = v20 + v17 > v10 + v19;
                            v23 = (uint128_t)as_u32(v18);
                        }
                    }
                    if (v22 != 0) {
                        v25 = a1;
                    } else {
                        v25 = a2;
                    }
                    rbx = a2;
                    rbp = v22;
                } else {
                    v25 = a2;
                    v23 = (uint128_t)as_u32(v18);
                    rbx = a2;
                    rbp = v22;
                }
            } else {
                v25 = a1;
                v23 = (uint128_t)as_u32(v18);
                rbx = a2;
                rbp = v22;
            }
        } else {
            if (__builtin_expect(!!(!v9), 1)) {
                v7 = (v7 - v6) * (v18 - v5) / v8 + v6;
            }
            if (__builtin_expect(!!(!v16), 1)) {
                v14 = (v14 - v13) * (v18 - v12) / v15 + v13;
            }
            v26 = v17 > v10;
            v27 = v26;
            if (!(v17 > v10) || !(v14 > v7)) {
                if (v26 || v14 > v7) {
                    if ((uint8_t)sub_1405d6950(a1, a2, &local_ec) == 0) {
                        v27 = v14 + v17 > v10 + v7;
                        v23 = (uint128_t)as_u32(v18);
                    } else {
                        v28 = as_f32(local_ec);
                        if (!(v28 > as_f32((uint32_t)v1))) {
                            v27 = v14 + v17 > v10 + v7;
                            v23 = (uint128_t)as_u32(v18);
                        } else if (v18 > v28) {
                            v23 = (uint128_t)as_u32(v28);
                        } else {
                            v27 = v14 + v17 > v10 + v7;
                            v23 = (uint128_t)as_u32(v18);
                        }
                    }
                    if (v27 != 0) {
                        v25 = a1;
                        rbx = (struct s_14531b000_0 *)(uint64_t)v27;
                    } else {
                        v25 = a2;
                        rbx = (struct s_14531b000_0 *)(uint64_t)v27;
                    }
                } else {
                    v23 = (uint128_t)as_u32(v18);
                    v25 = a2;
                    rbx = (struct s_14531b000_0 *)(uint64_t)v27;
                }
            } else {
                v25 = a1;
                v23 = (uint128_t)as_u32(v18);
                rbx = (struct s_14531b000_0 *)(uint64_t)v27;
            }
        }
        if (v2 == NULL || v25 == v2) goto continue_b26;
        if (0.001f > as_f32((uint32_t)v1) - v3) goto continue_b26;
        v29 = a3->f0x4_32;
        if (v29 >= a3->f0x0_32) break;
        v30 = (void *)a3->f0x8_64;
        a3->f0x4_32 = v29 + 1;
        v31 = ((uint64_t)v29 << 6) + (uint64_t)v30;
        if (v30 != NULL) {
            *(v256_u *)(v31 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v31 = v256(0, 0, 0, 0);
            *(uint64_u *)(v31 + 32) = 0xffffffff00000000;
            *(uint16_u *)(v31 + 40) = 0xffff;
        }
        *(uint8_t *)(v31 + 42) = 2;
        v32 = *(v256_u *)v2;
        *(v256_u *)(v31 + 32) = *(v256_u *)((void *)v2 + 32);
        *(v256_u *)v31 = v32;
        v33 = v2->f0x34_f32;
        v34 = f32_unordered(v33, v3);
        if (f32_lessgreater(v33, v3) || v34) {
            v35 = v2->f0x2c_32;
            v36 = v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0);
            v37 = v2->f0x30_32;
            v38 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
            v39 = v2->f0x3e_16;
            __unknown("unlifted vcvtph2ps",   v2->f0x3c_16,   &v40);
            v41 = v_shuffle32x4(insert128(v_shuffle32x4(v35, v36, 0, 4, 1, 5), (uint64_t)v40, 64, 64), v35, 0, 1, 2, 4);
            __unknown("unlifted vcvtph2ps",   v39,   &v42);
            v43 = v2->f0x38_32;
            v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
            v45 = (uint128_t)as_u32(v3 - v33);
            v46 = (uint128_t)as_u32((as_f32((uint32_t)v44) + v33) * 0.5f);
            v47 = v_shuffle32x4(insert128(v_shuffle32x4(v37, v44, 0, 4, 1, 5), (uint64_t)v42, 64, 64), v37, 0, 1, 2, 4);
            v48 = v_fsub32x4(v47, v41);
            v49 = v_shuffle32x4(v48, v48, 1, 1, 5, 5);
            v50 = rcpps(v49);
            v51 = v_select32x4(v_fcmp_olt32x4(v44, v38) | v_fcmp_olt32x4(v38, v36) | v_fcmp_olt32x4(v49, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v_select32x4(v_fcmp_olt32x4(v38, v_shuffle32x4(v46, v46, 0, 0, 0, 0)), v41, v47), v_fmuladd32x4(v_fneg32x4(v48), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v49, v50, u128(0xbf800000bf800000, 0xbf800000bf800000)), v50, v_fneg32x4(v50)), v_shuffle32x4(v45, v45, 0, 0, 0, 0)), v41));
            *(uint32_u *)(v31 + 44) = v51;
            *(float_u *)(v31 + 52) = v3;
            __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v51, v51, 1, 2),   &v52);
            *(uint16_u *)(v31 + 60) = v52;
            v53 = as_f32((uint32_t)v44);
        } else {
            v53 = v2->f0x38_f32;
        }
        v54 = f32_unordered(v53, as_f32((uint32_t)v1));
        if (f32_lessgreater(v53, as_f32((uint32_t)v1)) || v54) {
            v55 = v2->f0x2c_32;
            v56 = v2->f0x34_32;
            v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
            v58 = v2->f0x30_32;
            v59 = (uint32_t)v1;
            v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
            v61 = v2->f0x3e_16;
            __unknown("unlifted vcvtph2ps",   v2->f0x3c_16,   &v62);
            v63 = v_shuffle32x4((uint128_t)as_u32(v53), (uint128_t)as_u32(v53), 0, 0, 0, 0);
            v64 = (v53 + as_f32((uint32_t)v57)) * 0.5f;
            v65 = v_shuffle32x4(insert128(v_shuffle32x4(v55, v57, 0, 4, 1, 5), (uint64_t)v62, 64, 64), v55, 0, 1, 2, 4);
            __unknown("unlifted vcvtph2ps",   v61,   &v66);
            v67 = v_shuffle32x4(insert128(v_shuffle32x4(v58, v63, 0, 4, 1, 5), (uint64_t)v66, 64, 64), v58, 0, 1, 2, 4);
            v68 = v_fsub32x4(v67, v65);
            v69 = v_shuffle32x4(v68, v68, 1, 1, 5, 5);
            v70 = (uint128_t)as_u32(as_f32((uint32_t)v1) - as_f32((uint32_t)v57));
            v71 = rcpps(v69);
            v72 = v_select32x4(v_fcmp_olt32x4(v63, v60) | v_fcmp_olt32x4(v60, v57) | v_fcmp_olt32x4(v69, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v_select32x4(v_fcmp_olt32x4(v60, v_shuffle32x4((uint128_t)as_u32(v64), (uint128_t)as_u32(v64), 0, 0, 0, 0)), v65, v67), v_fmuladd32x4(v_fneg32x4(v68), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v69, v71, u128(0xbf800000bf800000, 0xbf800000bf800000)), v71, v_fneg32x4(v71)), v_shuffle32x4(v70, v70, 0, 0, 0, 0)), v65));
            *(uint32_u *)(v31 + 48) = v72;
            *(uint32_u *)(v31 + 56) = v1;
            __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v72, v72, 1, 2),   &v73);
            *(uint16_u *)(v31 + 62) = v73;
        }
        v3 = as_f32((uint32_t)v1);
    continue_b26:
        if (!(1.0f > as_f32((uint32_t)v23))) {
            v74 = a3->f0x4_32;
            if (__builtin_expect(!!(0.001f > as_f32((uint32_t)v23) - v3), 0)) {
                v75 = a3->f0x8_64 + ((uint64_t)(v74 - 1) << 6);
                v76 = (void *)(v75 + 52);
                v77 = *(float_u *)v76;
                if (__builtin_expect(!!(f32_lessgreater(v77, as_f32((uint32_t)v23)) || f32_unordered(v77, as_f32((uint32_t)v23))), 0)) {
                    v78 = (void *)(v75 + 56);
                    v79 = *(float_u *)v78;
                    v80 = f32_unordered(v79, v3);
                    if (f32_lessgreater(v79, v3) || v80) break;
                    v81 = *(uint32_u *)(v75 + 44);
                    v82 = (void *)(v75 + 62);
                    v83 = *(uint16_u *)v82;
                    v84 = v_shuffle32x4((uint128_t)as_u32(v77), (uint128_t)as_u32(v77), 0, 0, 0, 0);
                    v85 = (void *)(v75 + 48);
                    v86 = *(uint32_u *)v85;
                    v87 = (uint32_t)v23;
                    v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v75 + 60),   &v89);
                    v90 = v_shuffle32x4((uint128_t)as_u32(v79), (uint128_t)as_u32(v79), 0, 0, 0, 0);
                    v91 = (v79 + v77) * 0.5f;
                    v92 = v_shuffle32x4(insert128(v_shuffle32x4(v81, v84, 0, 4, 1, 5), (uint64_t)v89, 64, 64), v81, 0, 1, 2, 4);
                    v93 = (uint128_t)as_u32(as_f32((uint32_t)v23) - v77);
                    __unknown("unlifted vcvtph2ps",   v83,   &v94);
                    v95 = v_shuffle32x4(insert128(v_shuffle32x4(v86, v90, 0, 4, 1, 5), (uint64_t)v94, 64, 64), v86, 0, 1, 2, 4);
                    v96 = v_fsub32x4(v95, v92);
                    v97 = v_shuffle32x4(v96, v96, 1, 1, 5, 5);
                    v98 = rcpps(v97);
                    v99 = v_select32x4(v_fcmp_olt32x4(v90, v88) | v_fcmp_olt32x4(v88, v84) | v_fcmp_olt32x4(v97, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v_select32x4(v_fcmp_olt32x4(v88, v_shuffle32x4((uint128_t)as_u32(v91), (uint128_t)as_u32(v91), 0, 0, 0, 0)), v92, v95), v_fmuladd32x4(v_fneg32x4(v96), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v97, v98, u128(0xbf800000bf800000, 0xbf800000bf800000)), v98, v_fneg32x4(v98)), v_shuffle32x4(v93, v93, 0, 0, 0, 0)), v92));
                    *(uint32_u *)v85 = v99;
                    *(uint32_u *)v78 = v23;
                } else {
                    v82 = (void *)(v75 + 60);
                    v100 = (void *)(v75 + 44);
                    v101 = *(uint32_u *)v100;
                    v102 = v_shuffle32x4((uint128_t)as_u32(v77), (uint128_t)as_u32(v77), 0, 0, 0, 0);
                    v103 = *(uint32_u *)(v75 + 48);
                    v104 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
                    v105 = *(uint16_u *)(v75 + 62);
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)v82,   &v106);
                    v107 = *(uint32_u *)(v75 + 56);
                    v108 = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
                    v109 = v_shuffle32x4(insert128(v_shuffle32x4(v101, v102, 0, 4, 1, 5), (uint64_t)v106, 64, 64), v101, 0, 1, 2, 4);
                    __unknown("unlifted vcvtph2ps",   v105,   &v110);
                    v111 = (uint128_t)as_u32(v3 - v77);
                    v112 = (uint128_t)as_u32((as_f32((uint32_t)v108) + v77) * 0.5f);
                    v113 = v_shuffle32x4(insert128(v_shuffle32x4(v103, v108, 0, 4, 1, 5), (uint64_t)v110, 64, 64), v103, 0, 1, 2, 4);
                    v114 = v_fsub32x4(v113, v109);
                    v115 = v_shuffle32x4(v114, v114, 1, 1, 5, 5);
                    v116 = rcpps(v115);
                    v99 = v_select32x4(v_fcmp_olt32x4(v108, v104) | v_fcmp_olt32x4(v104, v102) | v_fcmp_olt32x4(v115, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v_select32x4(v_fcmp_olt32x4(v104, v_shuffle32x4(v112, v112, 0, 0, 0, 0)), v109, v113), v_fmuladd32x4(v_fneg32x4(v114), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v115, v116, u128(0xbf800000bf800000, 0xbf800000bf800000)), v116, v_fneg32x4(v116)), v_shuffle32x4(v111, v111, 0, 0, 0, 0)), v109));
                    *(uint32_u *)v100 = v99;
                    *(float_u *)v76 = v3;
                }
            } else {
                if (v74 >= a3->f0x0_32) break;
                v117 = (void *)a3->f0x8_64;
                v118 = ((uint64_t)v74 << 6) + (uint64_t)v117;
                a3->f0x4_32 = v74 + 1;
                if (__builtin_expect(!!(v117 != NULL), 1)) {
                    *(v256_u *)(v118 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v118 = v256(0, 0, 0, 0);
                    *(uint64_u *)(v118 + 32) = 0xffffffff00000000;
                    *(uint16_u *)(v118 + 40) = 0xffff;
                }
                *(uint8_t *)(v118 + 42) = 2;
                v119 = *(v256_u *)v25;
                *(v256_u *)(v118 + 32) = *(v256_u *)((void *)v25 + 32);
                *(v256_u *)v118 = v119;
                v120 = v25->f0x34_f32;
                v121 = f32_unordered(v120, v3);
                if (__builtin_expect(!!(f32_lessgreater(v120, v3) || v121), 0)) {
                    v122 = v25->f0x2c_32;
                    v123 = v_shuffle32x4((uint128_t)as_u32(v120), (uint128_t)as_u32(v120), 0, 0, 0, 0);
                    v124 = v25->f0x30_32;
                    v125 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
                    v126 = v25->f0x3e_16;
                    __unknown("unlifted vcvtph2ps",   v25->f0x3c_16,   &v127);
                    v128 = v_shuffle32x4(insert128(v_shuffle32x4(v122, v123, 0, 4, 1, 5), (uint64_t)v127, 64, 64), v122, 0, 1, 2, 4);
                    __unknown("unlifted vcvtph2ps",   v126,   &v129);
                    v130 = v25->f0x38_32;
                    v131 = v_shuffle32x4(v130, v130, 0, 0, 0, 0);
                    v132 = (uint128_t)as_u32(v3 - v120);
                    v133 = (uint128_t)as_u32((as_f32((uint32_t)v131) + v120) * 0.5f);
                    v134 = v_shuffle32x4(insert128(v_shuffle32x4(v124, v131, 0, 4, 1, 5), (uint64_t)v129, 64, 64), v124, 0, 1, 2, 4);
                    v135 = v_fsub32x4(v134, v128);
                    v136 = v_shuffle32x4(v135, v135, 1, 1, 5, 5);
                    v137 = rcpps(v136);
                    v138 = v_select32x4(v_fcmp_olt32x4(v131, v125) | v_fcmp_olt32x4(v125, v123) | v_fcmp_olt32x4(v136, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v_select32x4(v_fcmp_olt32x4(v125, v_shuffle32x4(v133, v133, 0, 0, 0, 0)), v128, v134), v_fmuladd32x4(v_fneg32x4(v135), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v136, v137, u128(0xbf800000bf800000, 0xbf800000bf800000)), v137, v_fneg32x4(v137)), v_shuffle32x4(v132, v132, 0, 0, 0, 0)), v128));
                    *(uint32_u *)(v118 + 44) = v138;
                    *(float_u *)(v118 + 52) = v3;
                    __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v138, v138, 1, 2),   &v139);
                    *(uint16_u *)(v118 + 60) = v139;
                    v140 = as_f32((uint32_t)v131);
                } else {
                    v140 = v25->f0x38_f32;
                }
                v141 = f32_unordered(v140, as_f32((uint32_t)v23));
                if (!f32_lessgreater(v140, as_f32((uint32_t)v23)) && !v141) break;
                v142 = v25->f0x2c_32;
                v143 = v25->f0x34_32;
                v144 = v_shuffle32x4(v143, v143, 0, 0, 0, 0);
                v145 = v25->f0x30_32;
                v146 = v25->f0x3e_16;
                v147 = (uint32_t)v23;
                v148 = v_shuffle32x4(v147, v147, 0, 0, 0, 0);
                __unknown("unlifted vcvtph2ps",   v25->f0x3c_16,   &v149);
                v150 = v_shuffle32x4((uint128_t)as_u32(v140), (uint128_t)as_u32(v140), 0, 0, 0, 0);
                v151 = (v140 + as_f32((uint32_t)v144)) * 0.5f;
                v152 = v_shuffle32x4(insert128(v_shuffle32x4(v142, v144, 0, 4, 1, 5), (uint64_t)v149, 64, 64), v142, 0, 1, 2, 4);
                __unknown("unlifted vcvtph2ps",   v146,   &v153);
                v154 = v_shuffle32x4(insert128(v_shuffle32x4(v145, v150, 0, 4, 1, 5), (uint64_t)v153, 64, 64), v145, 0, 1, 2, 4);
                v155 = v_fsub32x4(v154, v152);
                v156 = v_shuffle32x4(v155, v155, 1, 1, 5, 5);
                v157 = (uint128_t)as_u32(as_f32((uint32_t)v23) - as_f32((uint32_t)v144));
                v158 = rcpps(v156);
                v99 = v_select32x4(v_fcmp_olt32x4(v150, v148) | v_fcmp_olt32x4(v148, v144) | v_fcmp_olt32x4(v156, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v_select32x4(v_fcmp_olt32x4(v148, v_shuffle32x4((uint128_t)as_u32(v151), (uint128_t)as_u32(v151), 0, 0, 0, 0)), v152, v154), v_fmuladd32x4(v_fneg32x4(v155), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v156, v158, u128(0xbf800000bf800000, 0xbf800000bf800000)), v158, v_fneg32x4(v158)), v_shuffle32x4(v157, v157, 0, 0, 0, 0)), v152));
                *(uint32_u *)(v118 + 48) = v99;
                *(uint32_u *)(v118 + 56) = v23;
                v82 = (void *)(v118 + 62);
            }
            __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v99, v99, 1, 2),   &v159);
            *(uint16_u *)v82 = v159;
            break;
        }
        a1 = (void *)a1 + ((uint32_t)(as_f32((uint32_t)v23) == a1->f0x38_f32) << 6);
        v1 = v23;
        v2 = v25;
        a2 = (void *)a2 + ((uint32_t)(as_f32((uint32_t)v23) == a2->f0x38_f32) << 6);
    }
    return;
}
