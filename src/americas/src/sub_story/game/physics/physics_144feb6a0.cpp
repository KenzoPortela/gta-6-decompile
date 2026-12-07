#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/physics/physics_14010f240.h"
#include "americas/src/sub_story/game/renderer/renderer_140135c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140135d20.h"
#include "americas/src/sub_story/game/scene/scene_14052b870.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"
#include "americas/src/sub_story/game/physics/physics_1408f5390.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/physics/physics_144456520.h"
#include "americas/src/sub_story/game/physics/physics_1447d0df0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb7f0.h"
#include "americas/src/sub_story/game/physics/physics_144fee360.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/peds/peds_145167580.h"
#include "americas/src/sub_story/game/physics/physics_1452f1760.h"
#include "americas/src/sub_story/game/physics/physics_1453e6850.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_144feb6a0(struct s_144feb6a0_0 *a1, void *a2, struct s_144feb6a0_2 *a3, struct s_144feb6a0_3 *a4)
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
    uint64_t v1, v2, v3, v4, v5, v10, v11, v15, v16, v19, v20, v27, v32, v34;
    uint8_t v6, v7, v8;
    int32_t v9;
    uint128_t v12, v13, v17, v21, v22;
    void *v14, *v26, *v28;
    struct s_144fee0f0_2 *v18;
    struct s_144feb6a0_32 *v23;
    uint32_t v24, v35;
    uint16_t v25, v29, v31, v33;
    struct s_144feca00_0 *v30;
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
    if (__builtin_expect(!!(v6 != 5), 0)) {
        if (__builtin_expect(!!(v6 > 14), 1)) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        if (__builtin_expect(!!(!(((uint32_t)0x630f >> ((uint32_t)v6 & 0x1f)) & 1)), 0)) {
            if (__builtin_expect(!!(v6 != 4), 0)) {
                if (v6 != 11) {
                    v5 = 0;
                    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
                }
                sub_1447d13e0(((struct s_1447d13e0_0 *)(local_1968)), a3);
                *(ptr_u *)local_c0 = (void *)&g_146622d80;
                *(ptr_u *)&local_c0[8] = a1;
                *(ptr_u *)&local_c0[16] = a2;
                *(ptr_u *)&local_c0[24] = a4;
                *(uint8_t *)&local_c0[32] = 0;
                sub_144456520(sub_144febb80(a1), a2, ((struct s_140050480_35 *)(local_1968)));
                sub_1447d1960(((struct s_1447d1960_0 *)(local_1968)));
                sub_1447d27e0(((struct s_1447d27e0_0 *)(local_1968)), local_c0);
                v5 = ((uint64_t)local_1968 & 0xffffffffffffff00) | *(uint8_t *)&local_c0[32];
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v7 = a1->f0x491_8;
            if (__builtin_expect(!!(v7 != 0), 0)) {
                v8 = v7;
                v5 = 0;
            } else {
                v9 = a3->f0xd0_32;
                v10 = (int64_t)v9 << 4;
                __chkstk();
                v11 = (uint64_t)local_1968 - v10;
                if (v9 >= 1) {
                    v12 = *(uint128_u *)(((char *)((void *)a3)) + 144);
                    v13 = *(uint128_u *)(((char *)((void *)a3)) + 160);
                    v14 = (void *)(a3->f0xb0_64 + (int64_t)v9 * 6 - 2);
                    v15 = (int64_t)v9 + 1;
                    v16 = (uint64_t)local_1978;
                    do {
                        v15 = v15 - 1;
                        v17 = insert128((uint128_t)*(uint32_u *)(((char *)(v14)) - 4), *(uint16_u *)v14, 32, 16);
                        *(uint128_t *)v16 = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v12, v12, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v17, v17, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v13, v13, 0, 1, 2, 0))));
                        v14 = ((char *)(v14)) - 6;
                        v16 = v16 - 16;
                    } while (v15 > 1);
                }
                v18 = (struct s_144fee0f0_2 *)sub_144febb80(a1);
                *(uint64_u *)(v11 - 16) = v11;
                *(ptr_u *)(v11 - 8) = a4;
                v19 = sub_144fee0f0(a2, a1, v18, ((struct s_1408f5b50_3 *)(a3)), __unset(stack_28), __unset(stack_30));
                v8 = a1->f0x491_8;
                v5 = (uint32_t)v19;
            }
            if ((v8 & 1) == 0) {
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_144feca00(((struct s_1400d0610_32 *)(((char *)((void *)a1)) + 1184)), a2, a3, a4));
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v20 = sub_144feca00(((struct s_1400d0610_32 *)(((char *)((void *)a1)) + 1184)), a2, a3, a4);
    } else {
        if (a3->f0x142_8 == 1) {
            v21 = (uint128_t)as_u32(a3->f0x2c_f32 - a1->f0x488_f32);
            v22 = v_fmax_x86_32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), 0);
        } else {
            v22 = 0;
        }
        v23 = (struct s_144feb6a0_32 *)a1->f0x18_64;
        if (v23 == NULL) {
            v23 = (struct s_144feb6a0_32 *)a1->f0x10_64;
        }
        if (a1->f0x8_32 == 0 && (int32_t)v23->f0x0_32 > 1) {
            *(ptr_u *)&local_88[32] = a3;
            v24 = v23->f0x10_16;
            *(ptr_u *)&local_88[40] = a2;
            v25 = v23->f0x26_16;
            v26 = (void *)v23->f0x8_64;
            v27 = (uint64_t)v23 + 32;
            *(ptr_u *)&local_88[24] = a4;
            v28 = ((char *)(v26)) + ((uint64_t)v25 << 3);
            v29 = *(uint16_u *)(((char *)(v28)) + 4);
            if (*(uint16_u *)(v24 - 1 == v25 ? v27 : (uint64_t)v28 + 12) == v29) {
                v5 = 0;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v30 = (struct s_144feca00_0 *)sub_144febb80(a1);
            v31 = v29;
            v32 = 0;
            v5 = 0;
            do {
                local_98 = v22;
                v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_144fec260(a1, v30, ((void *)(*(uint64_u *)&local_88[40])), *(uint16_u *)(((uint64_t)v31 << 1) + v23->f0x18_64 + (v32 << 1)), *(uint64_u *)&local_88[32], ((uint64_t)(&local_98)), *(uint64_u *)&local_88[24]));
                v33 = v23->f0x26_16;
                v32 = v32 + 1;
                v34 = v23->f0x8_64 + ((uint64_t)v33 << 3);
                v35 = *(uint32_u *)(v34 + 4);
                v31 = v35;
            } while (v32 < (uint16_t)(*(uint32_u *)((uint32_t)v23->f0x10_16 - 1 == v33 ? v27 : v34 + 12) - v35));
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        *(uint128_t *)local_88 = v22;
        v20 = sub_144feba90(a1, a2, ((struct s_1407815e0_42 *)(a3)), local_88, ((uint64_t)(a4)));
    }
    v5 = (uint32_t)v20;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

int8_t sub_144feba90(void *a1, void *a2, struct s_144febac0_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a4;
    return sub_144febac0(((uint64_t)(a1)), a2, a3, &local_18, v1);
}

int8_t sub_144febac0(uint64_t a1, void *a2, struct s_144febac0_2 *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v4, v5;
    uint64_t v2, v3;
    struct s_144febb90_3 *v6;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[65];

    v1 = *(uint128_t *)a4;
    v2 = a5;
    v3 = ((uint64_t)(sub_144febb80(((void *)(a1)))));
    *(uint64_u *)local_88 = a1;
    *(uint64_u *)&local_88[8] = v3;
    *(ptr_u *)&local_88[16] = a2;
    *(ptr_u *)&local_88[24] = a3;
    *(uint64_u *)&local_88[32] = v2;
    *(uint128_t *)&local_88[48] = v1;
    *(uint8_t *)&local_88[64] = 0;
    v4 = *(uint128_t *)(v3 + 80);
    v5 = *(uint128_t *)(((char *)(a2)) + 16);
    local_a8 = *(uint128_t *)a2;
    v6 = (struct s_144febb90_3 *)a3->f0x130_64;
    local_98 = v4;
    local_b8 = v5;
    sub_144febb90(&local_98, &local_a8, &local_b8, v6, ((uint64_t)(local_88)));
    return *(uint8_t *)&local_88[64];
}

void *sub_144febb80(void *a1)
{
    return ((char *)(a1)) + 1184;
}

void sub_144febb90(void *a1, void *a2, void *a3, struct s_144febb90_3 *a4, uint64_t a5)
{
    struct s_144febb90_32 *v1;
    uint128_t v2, v3, v4, v5;
    uint8_t local_78[112];

    v1 = (struct s_144febb90_32 *)a5;
    v2 = *(uint128_t *)a2;
    v4 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a3;
    *(ptr_u *)local_78 = v1;
    *(ptr_u *)&local_78[8] = a4;
    *(uint128_t *)&local_78[32] = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(((char *)((void *)a4)) + 64));
    *(uint128_t *)&local_78[48] = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(((char *)((void *)a4)) + 32));
    v5 = *(uint32_u *)(v1->f0x8_64 + 36);
    *(uint128_t *)&local_78[16] = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    *(uint128_t *)&local_78[64] = v2;
    *(uint128_t *)&local_78[80] = v_fsub32x4(v3, v2);
    *(uint128_t *)&local_78[96] = v4;
    sub_144febc20(a4->f0x50_64, local_78);
    return;
}

void sub_144febc20(uint64_t a1, void *a2)
{
    void *v1, *v3, *v7, *v10, *v12, *v27, *v48;
    uint128_t v2, v4, v6, v8, v9, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28, v32, v33, v42, v44, v45, v50, v51, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81;
    uint64_t v5, v40, v41, v43, v46, v49, v53, v85, v86;
    float v29, v82, v83;
    uint32_t v30, v31, v36;
    struct s_144febc20_32 *v34;
    uint8_t v35;
    int16_t v37;
    struct s_144febc20_33 *v38;
    struct s_144fec260_0 *v39;
    bool v47, v84;
    uint8_t local_3148[64];
    uint8_t local_3108[4152];

    __chkstk();
    if (a1 == 0) {
        return;
    }
    v1 = ((char *)(a2)) + 32;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)(a2)) + 48;
    v4 = *(uint128_t *)v3;
    v5 = a1 + 6;
    *(uint128_t *)local_3108 = *(uint128_t *)(a1 & 0xfffffffffffffff0);
    *(uint128_t *)&local_3108[16] = *(uint128_t *)((a1 + 5) & 0xfffffffffffffff0);
    v6 = v_shuffle16x8(v2, *(uint128_u *)(local_3108 + ((uint32_t)a1 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11);
    *(uint128_t *)local_3108 = *(uint128_t *)(v5 & 0xfffffffffffffff0);
    *(uint128_t *)&local_3108[16] = *(uint128_t *)((a1 + 11) & 0xfffffffffffffff0);
    v7 = ((char *)(a2)) + 96;
    v8 = *(uint128_t *)v7;
    v9 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v2, v_sitof32x4(v_ashr32x4(v6, 16)), v4), v_fneg32x4(v8));
    v10 = ((char *)(a2)) + 80;
    v11 = *(uint128_t *)v10;
    v12 = ((char *)(a2)) + 64;
    v13 = *(uint128_t *)v12;
    v14 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v2, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, *(uint128_u *)(local_3108 + ((uint32_t)v5 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v4), v8);
    v15 = rcpps(v11);
    *(uint64_u *)&local_3108[32] = 0x8000000080000000;
    *(uint64_u *)&local_3108[40] = 0x8000000080000000;
    v16 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = v_fcmp_olt32x4(v16, v11);
    v18 = v_fcmp_oeq32x4(v11, v16);
    v19 = v_fsub32x4(v_select32x4(v17, v9, v14), v13);
    v20 = v_fsub32x4(v_select32x4(v17, v14, v9), v13);
    v21 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15);
    v22 = v_select32x4(v18, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v21, v19));
    v23 = v_select32x4(v18, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v19, v20)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v21, v20));
    v24 = (uint32_t)v22;
    v25 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 1, 1, 5, 5)), v_shuffle32x4(v22, v22, 2, 2, 6, 6));
    v26 = (uint32_t)v23;
    v27 = ((char *)(a2)) + 16;
    v28 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 1, 1, 5, 5)), v_shuffle32x4(v23, v23, 2, 2, 6, 6));
    v29 = as_f32((uint32_t)v_select32x4(v_fcmp_ole32x4(0, v28) & v_fcmp_olt32x4(v25, v28) & v_fcmp_ole32x4(v25, *(uint128_u *)v27), v_fmax_x86_32x4(v25, 0), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)));
    if (__builtin_expect(!!(!(v29 >= 0.0f)), 0)) {
        return;
    }
    *(uint64_u *)&local_3108[4144] = a1;
    *(float_u *)&local_3108[48] = v29;
    v30 = 1;
    for (;;) {
        v31 = v30 - 1;
        v32 = *(uint128_t *)v27;
        v33 = *(uint32_u *)(local_3148 + ((uint64_t)v31 << 2) + 112);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v32) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v30 = v31;
        } else {
            v34 = ((struct s_14010f240_34 *)(*(ptr_u *)(local_3148 + ((uint64_t)v31 << 3) + 4208)));
            v35 = v34->f0xe_8;
            if (__builtin_expect(!!(v35 != 0), 0)) {
                v36 = v34->f0xc_16;
                v37 = v35;
                do {
                    v38 = ((struct s_144febc20_33 *)(*(ptr_u *)a2));
                    v39 = (struct s_144fec260_0 *)v38->f0x0_64;
                    v40 = v38->f0x20_64;
                    *(uint128_t *)local_3108 = *(uint128_t *)(((char *)((void *)v38)) + 48);
                    v41 = sub_144fec260(v39, ((struct s_1400d0610_32 *)(v38->f0x8_64)), ((void *)(v38->f0x10_64)), (uint16_t)v36, v38->f0x18_64, ((uint64_t)(local_3108)), v40);
                    v38->f0x40_8 = v38->f0x40_8 | (uint8_t)v41;
                    v36 = v36 + 1;
                    v37 = v37 - 1;
                } while (v37 != 0);
                v42 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)a2 + 8) + 36);
                *(uint128_t *)v27 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
                if (v30 == 1) break;
                v30 = v31;
                continue;
            }
            v43 = (uint64_t)v34 + 16;
            v44 = *(uint128_t *)v1;
            v45 = *(uint128_t *)v3;
            v46 = (uint64_t)v34 + 22;
            v47 = v34->f0x1e_8 != 0;
            v48 = ((char *)((void *)v34)) + ((v47 | (v47 ? 0 : (uint32_t)v34->f0x1c_16)) << 4);
            v49 = (uint64_t)v48 + 16;
            *(uint128_t *)local_3108 = *(uint128_t *)(v43 & 0xfffffffffffffff0);
            *(uint128_t *)&local_3108[16] = *(uint128_t *)(((uint64_t)v34 + 21) & 0xfffffffffffffff0);
            v50 = v_fmuladd32x4(v44, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, *(uint128_u *)(local_3108 + ((uint32_t)v43 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v45);
            *(uint128_t *)local_3108 = *(uint128_t *)(v46 & 0xfffffffffffffff0);
            *(uint128_t *)&local_3108[16] = *(uint128_t *)(((uint64_t)v34 + 27) & 0xfffffffffffffff0);
            v51 = *(uint128_t *)v7;
            v52 = *(uint128_t *)v10;
            v53 = (uint64_t)v48 + 22;
            v54 = v52 ^ *(uint128_u *)&local_3108[32];
            v55 = v_fneg32x4(v51);
            v56 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v50, v55);
            v57 = *(uint128_t *)v12;
            v58 = v_fcmp_olt32x4(v54, v52);
            v59 = v_fcmp_oeq32x4(v52, v54);
            v60 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v44, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, *(uint128_u *)(local_3108 + ((uint32_t)v46 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v45), v51);
            v61 = v_fsub32x4(v_select32x4(v58, v56, v60), v57);
            v62 = v_fsub32x4(v_select32x4(v58, v60, v56), v57);
            v63 = rcpps(v52);
            v64 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v63, u128(0xbf800000bf800000, 0xbf800000bf800000))), v63, v63);
            v65 = v_select32x4(v59, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v61, v64));
            v66 = v_select32x4(v59, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v61, v62)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v62, v64));
            v67 = (uint32_t)v65;
            v68 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_shuffle32x4(v65, v65, 1, 1, 5, 5)), v_shuffle32x4(v65, v65, 2, 2, 6, 6));
            *(uint128_t *)local_3108 = *(uint128_t *)(v49 & 0xfffffffffffffff0);
            *(uint128_t *)&local_3108[16] = *(uint128_t *)(((uint64_t)v48 + 21) & 0xfffffffffffffff0);
            v69 = v_shuffle16x8(v32, *(uint128_u *)(local_3108 + ((uint32_t)v49 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11);
            *(uint128_t *)local_3108 = *(uint128_t *)(v53 & 0xfffffffffffffff0);
            *(uint128_t *)&local_3108[16] = *(uint128_t *)(((uint64_t)v48 + 27) & 0xfffffffffffffff0);
            v70 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v44, v_sitof32x4(v_ashr32x4(v69, 16)), v45), v55);
            v71 = (uint32_t)v66;
            v72 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle32x4(v66, v66, 1, 1, 5, 5)), v_shuffle32x4(v66, v66, 2, 2, 6, 6));
            v73 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v44, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, *(uint128_u *)(local_3108 + ((uint32_t)v53 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v45), v51);
            v74 = v_fsub32x4(v_select32x4(v58, v70, v73), v57);
            v75 = v_fsub32x4(v_select32x4(v58, v73, v70), v57);
            v76 = v_select32x4(v59, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v64, v74));
            v77 = v_select32x4(v59, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v74, v75)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v64, v75));
            v78 = (uint32_t)v76;
            v79 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_shuffle32x4(v76, v76, 1, 1, 5, 5)), v_shuffle32x4(v76, v76, 2, 2, 6, 6));
            v80 = (uint32_t)v77;
            v81 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_shuffle32x4(v77, v77, 1, 1, 5, 5)), v_shuffle32x4(v77, v77, 2, 2, 6, 6));
            v82 = as_f32((uint32_t)v_select32x4(v_fcmp_ole32x4(0, v81) & v_fcmp_ole32x4(v79, v32) & v_fcmp_olt32x4(v79, v81), v_fmax_x86_32x4(v79, 0), 0xff7fffff));
            v83 = as_f32((uint32_t)v_select32x4(v_fcmp_ole32x4(v68, v32) & v_fcmp_ole32x4(0, v72) & v_fcmp_olt32x4(v68, v72), v_fmax_x86_32x4(v68, 0), 0xff7fffff));
            v84 = v82 > v83;
            v85 = (uint32_t)(v31 + (uint64_t)v84);
            v86 = ((uint32_t)v84 ^ 1) + v31;
            *(float_u *)(local_3148 + (v85 << 2) + 112) = v83;
            *(uint64_u *)(local_3148 + (v85 << 3) + 4208) = v43;
            *(float_u *)(local_3148 + (v86 << 2) + 112) = v82;
            *(uint64_u *)(local_3148 + (v86 << 3) + 4208) = v49;
            v30 = v30 - !(v83 >= 0.0f) + 1 - !(v82 >= 0.0f);
        }
        if (v30 == 0) break;
    }
    return;
}

int32_t sub_144fec260(struct s_144fec260_0 *a1, struct s_144feca00_0 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm4;
    struct s_144fec260_32 *v1;
    struct s_144fec260_35 *v2;
    uint16_t v3, v4;
    uint32_t v5, v6, v81;
    struct s_144fec260_33 *v7;
    struct s_144fec260_34 *v8;
    uint64_t v9, v10, v11, v12, v13, v14, v50, v62, v68, v82, v83, v84, v85, v86;
    v256_t v15, v17, v66, v67;
    void *v16, *v51, *v54, *v55, *v63, *v69;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v52, v53, v59, v60, v61,
        v65, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80;
    double v56, v57, v58, v64;
    uint8_t local_2b98[64];
    uint8_t local_2b58[16];
    uint8_t local_2b48[80];
    uint8_t local_2ad8[6296];
    uint8_t local_298[26];
    uint8_t local_278[48];
    uint8_t local_248[48];
    uint8_t local_218[104];
    uint8_t local_1a8[132];
    uint128_t local_118;
    uint8_t local_108[24];
    uint16_t local_ea;

    __chkstk();
    local_ea = a4;
    v1 = (struct s_144fec260_32 *)a5;
    if (a1->f0x8_32 == 1) {
        v2 = (struct s_144fec260_35 *)a1->f0x10_64;
        if (__builtin_expect(!!((int32_t)v2->f0x0_32 >= 2), 0)) {
            v3 = v2->f0x20_16;
            v4 = v2->f0x22_16;
            v5 = (uint64_t)v3 + 1;
            v6 = v4 < (uint16_t)v5 ? (uint32_t)v4 : v5;
            v2->f0x20_16 = v6;
            memcpy(((void *)(((uint32_t)v3 << 1) + v2->f0x18_64)), &local_ea, (uint32_t)(uint16_t)(v6 - v3) << 1);
            a4 = (uint32_t)a4;
            xmm4 = __clobbered_xmm4;
        }
    }
    v7 = (struct s_144fec260_33 *)a7;
    v8 = (struct s_144fec260_34 *)(((uint32_t)(uint16_t)a4 << 4) + v1->f0x88_64);
    v9 = *(uint64_u *)(v1->f0xf0_64 + ((uint64_t)*(uint8_t *)(v1->f0x118_64 + (uint16_t)a4) << 3));
    if (a1->f0x490_8 == 1) {
        *(ptr_u *)&local_108[16] = v8;
        v10 = v7->f0x40_64;
        v11 = a1->f0x460_64;
        v12 = a1->f0x468_64;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v13 = ((fn_t)v12)(v11, v10, v1, a4, v9);
            a4 = (uint32_t)a4;
        } else {
            a4 = (uint32_t)a4;
            v13 = ((fn_t)v12)(v10, v1, a4, v9);
        }
        if ((uint8_t)v13 == 0) {
            v14 = 0;
            return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
        }
        v8 = ((struct s_14010e720_1 *)(*(ptr_u *)&local_108[16]));
        xmm4 = __clobbered_xmm4;
    }
    v15 = *(v256_u *)v7;
    v16 = ((char *)((void *)v7)) + 32;
    v17 = *(v256_u *)v16;
    *(v256_u *)&local_218[64] = *(v256_u *)&v7->f0x40_64;
    *(v256_u *)&local_218[32] = v17;
    *(v256_u *)local_218 = v15;
    *(uint16_u *)&local_218[78] = a4;
    *(uint64_u *)&local_218[96] = v9;
    if (__builtin_expect(!!((v8->f0x3_8 & 7) != 0), 0)) {
        sub_14010e720(v1, v8, ((struct class_14667b090 *)(local_2b58)), local_1a8);
        *(uint32_u *)&local_2b48[76] = (uint32_t)(v9 >> 32);
        *(uint32_u *)&local_2b48[60] = v9;
        __chkstk();
        v18 = *(uint128_t *)&local_1a8[48];
        v19 = *(uint128_t *)local_1a8;
        v20 = *(uint128_t *)&local_1a8[32];
        v21 = *(uint128_t *)&local_1a8[16];
        v22 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v23 = *(uint32_u *)&local_1a8[32];
        v24 = *(uint32_u *)&local_1a8[36];
        v25 = *(uint32_u *)&local_1a8[52];
        v26 = *(uint32_u *)&local_1a8[40];
        v27 = *(uint32_u *)&local_1a8[56];
        v28 = v_fsub32x4(*(uint128_t *)(((char *)(a3)) + 16), v18);
        v29 = v_shuffle32x4(v19, v20, 0, 4, 1, 5);
        v30 = v_shuffle32x4(v21, 0, 0, 4, 1, 5);
        v31 = v_fsub32x4(*(uint128_t *)a3, v18);
        v32 = v_shuffle32x4(v_shuffle32x4(v19, v20, 2, 6, 3, 7), v_shuffle32x4(v21, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v33 = v_shuffle32x4(v29, v30, 0, 4, 1, 5);
        v34 = v_shuffle32x4(v29, v30, 2, 6, 3, 7);
        v35 = *(uint32_u *)&local_1a8[24];
        v36 = (uint32_t)v28;
        v37 = *(uint32_u *)&local_1a8[20];
        v38 = v_fmuladd32x4(v32, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v33, v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
        v39 = (uint32_t)v31;
        v40 = *(uint32_u *)&local_1a8[4];
        v41 = *(uint32_u *)&local_1a8[16];
        v42 = *(uint32_u *)&local_1a8[8];
        v43 = v_fmuladd32x4(v32, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v33)));
        v44 = *(uint32_u *)local_1a8;
        v45 = *(uint32_u *)&local_1a8[48];
        *(uint128_t *)local_2b98 = v43;
        *(uint128_t *)&local_2b98[16] = v38;
        *(uint128_t *)&local_2b98[32] = v_fsub32x4(v_fmin_x86_32x4(v43, v38), v22);
        *(uint128_t *)&local_2b98[48] = v_fadd32x4(v_fmax_x86_32x4(v43, v38), v22);
        v46 = *(uint128_t *)v7;
        v47 = *(uint128_t *)(((char *)((void *)v7)) + 16);
        v48 = *(uint128_t *)v16;
        v49 = v_fmuladd32x4(v48, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v7)) + 48))));
        *(uint128_t *)local_218 = v_fmuladd32x4(v48, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v46, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
        *(uint128_t *)&local_218[16] = v_fmuladd32x4(v48, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v46, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
        *(uint128_t *)&local_218[32] = v_fmuladd32x4(v48, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v46)));
        *(uint128_t *)&local_218[48] = v49;
        v50 = sub_144feca00(a2, local_2b98, ((struct s_14443dcb0_2 *)(local_2b58)), local_218);
    } else {
        v51 = (void *)v1->f0xb0_64;
        v52 = *(uint128_t *)(((char *)((void *)v1)) + 144);
        v53 = *(uint128_t *)(((char *)((void *)v1)) + 160);
        v54 = (void *)a6;
        v55 = ((char *)(v51)) + (uint64_t)v8->f0x4_16 * 6;
        v56 = (double)as_f32((uint32_t)v52);
        v57 = (double)as_f32((uint32_t)v53);
        v58 = f64_fma(v56, (double)(int32_t)*(int16_u *)v55, v57);
        v59 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v52, v52, 1, 2, 6, 7));
        v60 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v53, v53, 1, 2, 6, 7));
        v61 = insert128(insert128(xmm4, as_u64(v58), 0, 64), as_u32((float)v58), 0, 32);
        v62 = v_fconvert64to32x2(v_fmuladd64x2(v59, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v55)) + 2))), v60));
        *(uint128_t *)local_278 = v_shuffle32x4(v_shuffle32x4(insert128(v61, v62, 64, 64), (uint128_t)v62, 0, 2, 5, 7), v61, 0, 1, 2, 4);
        v63 = ((char *)(v51)) + (uint64_t)v8->f0x6_16 * 6;
        v64 = f64_fma(v56, (double)(int32_t)*(int16_u *)v63, v57);
        v65 = insert128((uint128_t)as_u64(v64), as_u32((float)v64), 0, 32);
        v66 = v_shuffle64x4(v_shuffle64x4(zext256_128(v59), zext256_128(v59), 0, 0, 1, 3), zext256_128(insert128(v52, as_u64(v56), 0, 64)), 4, 1, 2, 3);
        v67 = v_shuffle64x4(v_shuffle64x4(zext256_128(v60), zext256_128(v60), 0, 0, 1, 3), zext256_128(insert128(v53, as_u64(v57), 0, 64)), 4, 1, 2, 3);
        v68 = v_fconvert64to32x2(v_fmuladd64x2(v59, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v63)) + 2))), v60));
        *(uint128_t *)&local_278[16] = v_shuffle32x4(v_shuffle32x4(insert128(v65, v68, 64, 64), (uint128_t)v68, 0, 2, 5, 7), v65, 0, 1, 2, 4);
        v69 = ((char *)(v51)) + (uint64_t)v8->f0x8_16 * 6;
        v70 = insert128((uint128_t)*(uint32_u *)v69, *(uint16_u *)(((char *)(v69)) + 4), 32, 16);
        *(uint128_t *)&local_278[32] = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v70, v70, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v66, v66, 0, 1, 2, 0), v_shuffle64x4(v67, v67, 0, 1, 2, 0)));
        if (__builtin_expect(!!(a1->f0x48d_8 == 1 && v1->f0x143_8 == 1), 0)) {
            v71 = *(uint128_t *)a3;
            v72 = *(uint128_t *)(((char *)(a3)) + 16);
            v73 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            *(ptr_u *)&local_108[16] = a3;
            *(uint32_u *)&local_1a8[128] = 3;
            *(ptr_u *)local_298 = v1;
            *(uint64_u *)&local_2ad8[6288] = 250;
            *(ptr_u *)&local_298[8] = local_218;
            *(ptr_u *)&local_298[16] = local_1a8;
            *(uint16_u *)&local_298[24] = a4;
            v74 = v_fsub32x4(v72, v71);
            *(uint128_t *)local_1a8 = v71;
            v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            *(v256_u *)local_248 = *(v256_u *)&g_149e4ec88;
            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v78 = rsqrtps(v77);
            v79 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78);
            v80 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v77) & v_fmul32x4(v79, v77);
            *(uint128_t *)&local_1a8[16] = v_fcmp_une32x4(v80, 0) & v_fmul32x4(v79, v74);
            *(uint128_t *)&local_1a8[32] = v80;
            *(uint128_t *)&local_1a8[48] = v73;
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&local_248[24]))(local_248, local_298, local_2b58, v80, 400)   != 0) {
                v81 = *(uint32_u *)&local_2ad8[6292];
                if (v81 == 0) {
                    v14 = 0;
                    return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
                }
                v82 = (uint64_t)v81 << 4;
                v83 = 0;
                v14 = 0;
                do {
                    v84 = (uint64_t)local_2ad8 + v83;
                    v85 = (uint32_t)*(uint16_u *)(v84 + 6302) << 4;
                    *(uint128_t *)local_248 = *(uint128_t *)(local_2b48 + ((uint32_t)*(uint16_u *)(v84 + 6300) << 4));
                    v86 = (uint32_t)*(uint16_u *)(v84 + 6304) << 4;
                    *(uint128_t *)&local_248[16] = *(uint128_t *)(local_2b48 + v85);
                    *(uint128_t *)&local_248[32] = *(uint128_t *)(local_2b48 + v86);
                    local_118 = *(uint128_t *)v54;
                    v14 = (v14 & 0xffffffffffffff00) | ((uint8_t)v14 | (uint8_t)sub_144fee360(((uint64_t)(a2)), ((void *)(*(uint64_u *)&local_108[16])), local_248, &local_118, ((uint64_t)(local_218))));
                    v83 = v83 + 16;
                } while (v82 != v83);
                return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
            }
            a3 = *(ptr_u *)&local_108[16];
        }
        *(uint128_t *)local_108 = *(uint128_t *)v54;
        v50 = sub_144fee360(((uint64_t)(a2)), a3, local_278, local_108, ((uint64_t)(local_218)));
    }
    v14 = (uint32_t)v50;
    return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
}

int32_t sub_144feca00(struct s_144feca00_0 *a1, void *a2, struct s_144feca00_2 *a3, void *a4)
{
    void *v1, *v4;
    uint128_t v2, v3, v7, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint64_t v5, v6, v8, v9, v10, v11, v22;
    uint16_t local_14a;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = ((char *)((void *)a1)) + 80;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)a2;
    v4 = ((char *)(a2)) + 16;
    local_118 = *(uint128_t *)v4;
    local_108 = v3;
    local_128 = v2;
    if (__builtin_expect(!!((uint8_t)sub_144fecc60(&local_108, &local_118, &local_128, a3, ((uint64_t)(&local_148)), ((uint64_t)(&local_138)), ((uint64_t)(&local_e8)), ((uint64_t)(&local_f8)), ((uint64_t)(&local_14a))) != 0), 0)) {
        v5 = *(uint64_u *)(a3->f0x0_64 + 80);
        if (__builtin_expect(!!(v5 != (uint64_t)sub_1452f2030), 0)) {
            v6 = ((fn_t)v5)(a3, local_14a);
        } else {
            v6 = ((uint64_t)a3->f0x5c_32 << 32) | a3->f0x4c_32;
        }
        local_48 = local_e8;
        v7 = local_f8;
        v8 = (uint64_t)local_58;
        v9 = (uint64_t)local_68;
        v10 = (uint64_t)&local_48;
        v11 = (uint64_t)local_78;
    } else {
        if (a1->f0x60_8 != 1) {
            return 0;
        }
        v12 = a3->f0x14_32;
        v13 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(((char *)((void *)a3)) + 64));
        v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)v1);
        v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v_fmul32x4(v14, v14)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
            return 0;
        }
        local_88 = *(uint128_t *)v1;
        local_98 = *(uint128_t *)a2;
        if ((uint8_t)sub_144fed6a0(&local_98, &local_88, a3, &local_148, ((uint64_t)(&local_138)), ((uint64_t)(&local_f8)), ((uint64_t)(&local_14a))) == 0) {
            return 0;
        }
        v6 = VCALL(a3, 10)(a3, local_14a);
        local_a8 = 0;
        v17 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v4);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v7 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20);
        v8 = (uint64_t)local_b8;
        v9 = (uint64_t)local_c8;
        v10 = (uint64_t)&local_a8;
        v11 = (uint64_t)local_d8;
    }
    *(uint128_t *)v8 = v7;
    *(uint128_t *)v11 = local_148;
    *(uint128_t *)v9 = local_138;
    v22 = sub_144fdd1c0(a1, ((void *)(v11)), ((void *)(v9)), ((void *)(v8)), v10, v6, ((uint64_t)(a4)));
    return v22;
}

int8_t sub_144fecc60(void *a1, void *a2, void *a3, struct s_144fecc60_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint128_t v1, v2, v3, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v31, v33, v34, v35, v36, v37, v38, v39;
    void *v4, *v5, *v6, *v7;
    uint8_t v17, v28;
    uint64_t v29, v32;
    bool v30;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[48];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[48];

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)(((char *)((void *)a4)) + 64);
    v3 = *(uint128_t *)a3;
    v4 = (void *)a8;
    v5 = (void *)a7;
    v6 = (void *)a6;
    v7 = (void *)a5;
    v8 = v_fsub32x4(*(uint128_t *)a2, v1);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11);
    v14 = a4->f0x14_32;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    *(uint16_u *)a9 = 0;
    local_1c8 = 0;
    v16 = v_fmul32x4(v13, v13);
    v17 = a4->f0x10_8;
    v18 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v2, v1), v8), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rcpps(v16);
    v21 = rcpps(v13);
    v22 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20));
    v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v13, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21)), v_fsub32x4(v_fsub32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v3), v15));
    v24 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v22, v23), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v25 = v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v23, v22), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24);
    v26 = v_fmuladd32x4(v8, v24, v1);
    v27 = v_fmul32x4(v25, v8);
    if (__builtin_expect(!!(v17 != 3), 0)) {
        if (v17 > 14) {
            v28 = 0;
        } else if (((uint32_t)0x6314 >> ((uint32_t)v17 & 0x1f)) & 1) {
            *(uint128_t *)local_b8 = v26;
            *(uint128_t *)&local_b8[16] = v27;
            *(uint128_t *)&local_b8[32] = v3;
            v29 = sub_144fedba0(local_b8, a4, local_178);
            v30 = (v_fcmp_uge32x4(0, *(uint128_u *)&local_178[32]) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            v31 = *(uint128_t *)&local_178[16];
            local_1c8 = *(uint128_t *)&local_178[32];
            *(uint128_t *)v6 = v31;
            *(uint128_t *)v7 = *(uint128_t *)local_178;
            v28 = v30 & (uint8_t)v29;
        } else {
            if (__builtin_expect(!!(v17 != 1), 0)) {
                if (v17 != 0) {
                    v28 = 0;
                    goto L_b3;
                }
                local_c8 = v3;
                local_d8 = v27;
                local_e8 = v_fsub32x4(v26, v2);
                local_148 = v15;
                sub_140135d20(local_178, &local_e8, &local_d8, &local_c8, ((uint64_t)(&local_148)), ((uint64_t)(v7)), ((uint64_t)(v6)), ((uint64_t)(&local_1c8)));
                v32 = (uint64_t)local_178;
            } else {
                v33 = a4->f0x2c_32;
                v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                local_108 = v3;
                local_118 = v27;
                local_128 = v_fsub32x4(v26, v2);
                v35 = v_fsub32x4(v15, v34);
                local_f8 = v_fadd32x4(v35, v35);
                local_138 = v34;
                sub_140135c40(local_178, &local_128, &local_118, &local_108, ((uint64_t)(&local_f8)), ((uint64_t)(&local_138)), ((uint64_t)(v7)), ((uint64_t)(v6)), ((uint64_t)(&local_1c8)));
                v32 = (uint64_t)local_178;
            }
            v36 = *(uint128_t *)v32;
            *(uint128_t *)v7 = v_fadd32x4(v2, *(uint128_u *)v7);
            v28 = v36 != 0;
        }
    } else {
        v37 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a4)) + 32), *(uint128_u *)(((char *)((void *)a4)) + 48));
        local_198 = v27;
        local_188 = v_fsub32x4(v26, v2);
        local_1a8 = v3;
        local_1b8 = v_fmul32x4(v37, u128(0x3f0000003f000000, 0x3f0000003f000000));
        sub_144fed040(local_178, &local_188, &local_198, &local_1a8, ((uint64_t)(&local_1b8)), ((uint64_t)(v7)), ((uint64_t)(v6)), ((uint64_t)(&local_1c8)));
        v38 = *(uint128_t *)local_178;
        *(uint128_t *)v7 = v_fadd32x4(v2, *(uint128_u *)v7);
        v28 = v38 != 0;
    }
L_b3:
    v39 = v_fmuladd32x4(v25, local_1c8, v24);
    *(uint128_t *)v5 = v39;
    *(uint128_t *)v4 = v_fmul32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39), v13);
    return v28;
}

void sub_144fed040(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91;
    uint32_t v33;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a8;
    v4 = *(uint128_t *)a2;
    v5 = *(uint128_t *)a3;
    v6 = *(uint128_t *)a5;
    v7 = v_fmax_x86_32x4(*(uint128_t *)a4, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
    v8 = v_fmul32x4(v7, v7);
    v9 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    v10 = v_fsub32x4(v4, v_fmin_x86_32x4(v_fmax_x86_32x4(v4, v9), v6));
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmul32x4(v10, v5), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if (__builtin_expect(!!(((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v8) | v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
        *(uint128_t *)a1 = 0;
    } else {
        v15 = rcpps(v5);
        v16 = v_fadd32x4(v7, v6);
        v17 = v_fcmp_une32x4(0, v5);
        v18 = v_select32x4(v_fcmp_olt32x4(0, v4), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v19 = v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v16);
        v20 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v5, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15);
        v21 = v_fmul32x4(v20, v_fmuladd32x4(v16, v18, v_fneg32x4(v4)));
        v22 = (uint32_t)v21;
        v23 = v_fcmp_ole32x4(v_shuffle32x4(v_fmuladd32x4(v5, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v4), 0, 4, 1, 2, 7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v19);
        v24 = v_fcmp_ole32x4(v_shuffle32x4(v_fmuladd32x4(v5, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v4), 0, 0, 5, 2, 7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v19);
        v25 = (uint32_t)v24;
        v26 = v_fcmp_ole32x4((uint128_t)(uint64_t)v_fmuladd32x4(v5, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v19);
        v27 = (uint32_t)v26;
        v28 = v_select32x4(v17 & v_shuffle32x4(v_shuffle32x4(v23 & v_shuffle32x4(v23, v23, 1, 1, 5, 5) & v_shuffle64x2(v23, v23, 1, 3), v24 & v_shuffle32x4(v25, v25, 0, 0, 0, 0) & v_shuffle32x4(v24, v24, 2, 2, 7, 7), 0, 5, 2, -1), v26 & (v_shuffle32x4(v27, v27, 0, 0, 0, 0) & v_shuffle32x4(v26, v26, 0, 1, 5, 7)), 0, 1, 6, 3), v21, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
        v29 = (uint32_t)v28;
        v30 = v_fmin_x86_32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmin_x86_32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_shuffle32x4(v28, v28, 2, 2, 6, 6)));
        v31 = v_fmuladd32x4(v5, v30, v4);
        v32 = v_fcmp_olt32x4(v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v6) | v_fcmp_oeq32x4(v30, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
        v33 = ((uint32_t)v32 & 1) - (uint32_t)(v32 >> 32) - (uint32_t)(v32 >> 64);
        if (__builtin_expect(!!(v33 != 3), 0)) {
            v34 = v_fmin_x86_32x4(v_fmax_x86_32x4(v31, v9), v6);
            if (v33 != 2) {
                if (v33 != 1) {
                    v35 = v_fmul32x4(v_fsub32x4(v34, v31), v20);
                    v36 = v_select32x4(v_fcmp_olt32x4(0, v35) & v17, v35, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
                    v37 = v_fcmp_uge32x4(v36, v_shuffle32x4(v36, v36, 1, 2, 4, 7));
                    v38 = ~v37 & v_shuffle32x4(v37, v37, 2, 0, 5, 7);
                    v39 = (uint32_t)v38;
                    v32 = v_shuffle32x4(v38, v_zext32to64x2((uint64_t)v38 ^ (uint64_t)v_eq32x4(v17, v17)) ^ v_shuffle32x4(v39, v39, 0, 0, 0, 0), 0, 1, 6, 3);
                }
                v40 = ~v32;
                v41 = v40 & v34;
                v42 = v32 & u128(0x3f8000003f800000, 0x3f8000003f800000);
                v43 = v40 & v_fsub32x4(v4, v41);
                v44 = v40 & v5;
                v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                v46 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                v47 = v_shuffle32x4(v_fmul32x4(v43, v44), 0, 0, 1, 2, 7);
                v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v49 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v50 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                v51 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v52 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v53 = rcpps(v51);
                v54 = v_fmuladd32x4(v52, v52, v_fmul32x4(v51, v_fsub32x4(v8, v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)))));
                v55 = rsqrtps(v54);
                v56 = v_fmul32x4(v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v54) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v54), v52), v_fmuladd32x4(v_fmuladd32x4(v51, v53, u128(0xbf800000bf800000, 0xbf800000bf800000)), v53, v_fneg32x4(v53)));
                v57 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v51 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & v_fcmp_ole32x4(0, v54) & v_fcmp_olt32x4(0, v56);
                v58 = v_shuffle32x4(v_fmul32x4(v42, v6), 0, 0, 1, 2, 7);
                v59 = v_select32x4(v57, v_fmuladd32x4(v5, v56, v4), v4);
                v60 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                v61 = v_shuffle32x4(v_fmul32x4(v59, v42), 0, 0, 1, 2, 7);
                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                v63 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                v64 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                v65 = v_fadd32x4(v4, v_fmuladd32x4(v_fneg32x4(v42), v_select32x4(v_fcmp_olt32x4(0, v64), v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fneg32x4(v41)));
                v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                v68 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                v71 = rcpps(v70);
                v72 = v_shuffle32x4(v_fmul32x4(v65, v5), 0, 0, 1, 2, 7);
                v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                v75 = v_fmuladd32x4(v74, v74, v_fmul32x4(v70, v_fsub32x4(v8, v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)))));
                v76 = rsqrtps(v75);
                v77 = v_fmul32x4(v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v75) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v75), v74), v_fmuladd32x4(v_fmuladd32x4(v70, v71, u128(0xbf800000bf800000, 0xbf800000bf800000)), v71, v_fneg32x4(v71)));
                v78 = v_fmuladd32x4(v5, v77, v4);
                v79 = v_shuffle32x4(v_fmul32x4(v78, v42), 0, 0, 1, 2, 7);
                v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                v81 = v_fcmp_olt32x4(v_fadd32x4(v63, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & (v_fcmp_ole32x4(0, v75) & v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v70 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                v82 = v_select32x4(v81, v77, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
                v83 = v_fcmp_olt32x4(v64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v63, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717))) & v57;
                v84 = v_select32x4(v83, v56, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
                *(uint128_t *)v3 = v_fmin_x86_32x4(v82, v84);
                v85 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_select32x4(v_fcmp_olt32x4(v82, v84), v78, v59), v9), v6);
                *(uint128_t *)v1 = v85;
                v86 = v_fsub32x4(v_fmuladd32x4(v5, *(uint128_u *)v3, v4), v85);
                v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
                v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                v90 = rsqrtps(v89);
                *(uint128_t *)v2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v86);
                *(uint128_t *)a1 = v81 | v83;
            } else {
                v91 = ~v32 & v18;
                *(uint128_t *)v2 = v91;
                *(uint128_t *)v3 = v30;
                *(uint128_t *)v1 = v34;
                *(uint128_t *)a1 = v_eq32x4(v91, v91);
            }
        } else {
            *(uint128_t *)a1 = 0;
        }
    }
    return;
}

int8_t sub_144fed6a0(void *a1, void *a2, struct s_144fed6a0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v2, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29;
    void *v3, *v4;
    uint8_t v6, v7, v8;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[137];
    uint8_t local_188[169];
    uint8_t local_d8[18];

    v1 = *(uint128_t *)(((char *)((void *)a3)) + 64);
    v2 = *(uint128_t *)a1;
    v3 = (void *)a6;
    v4 = (void *)a5;
    *(uint16_u *)a7 = 0;
    *(uint64_u *)v3 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v3)) + 8) = 0xff7fffffff7fffff;
    v5 = v_fsub32x4(v2, v1);
    v6 = a3->f0x10_8;
    if (__builtin_expect(!!(v6 != 3), 0)) {
        if (v6 > 14) {
            return 0;
        }
        if (((uint32_t)0x6314 >> ((uint32_t)v6 & 0x1f)) & 1) {
            ((struct class_14667b950 *)((struct class_14667b950 *)local_d8))->ctor(f32_max_x86(*(float_u *)a2, 0.001f));
            *(uint64_u *)&local_188[128] = 0x7f7fffff7f7fffff;
            v7 = *(uint8_t *)&local_d8[17];
            *(uint64_u *)&local_188[136] = 0x7f7fffff7f7fffff;
            *(ptr_u *)&local_188[144] = a3;
            *(ptr_u *)&local_188[152] = local_d8;
            v8 = v7 | a3->f0x11_8;
            *(uint64_u *)&local_188[160] = 0;
            *(uint32_u *)&local_218[80] = 0xffffffff;
            *(v256_u *)&local_218[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_218[105] = v256(0, 0, 0, 0);
            *(uint8_t *)&local_188[168] = (v8 >> 2) & 1;
            *(uint64_u *)local_188 = 0x3f800000;
            *(uint64_u *)&local_188[8] = 0;
            *(uint64_u *)&local_188[24] = 0;
            *(uint64_u *)&local_188[16] = 0x3f80000000000000;
            *(uint64_u *)&local_188[32] = 0;
            *(uint64_u *)&local_188[40] = 0x3f800000;
            *(uint128_t *)&local_188[48] = 0;
            *(uint64_u *)&local_188[64] = 0x3f800000;
            v9 = *(uint128_t *)a1;
            *(uint64_u *)&local_188[72] = 0;
            *(uint64_u *)&local_188[88] = 0;
            *(uint64_u *)&local_188[80] = 0x3f80000000000000;
            *(uint64_u *)&local_188[96] = 0;
            *(uint64_u *)&local_188[104] = 0x3f800000;
            *(uint128_t *)&local_188[112] = v9;
            sub_145167580(((struct s_140299470_1 *)(local_188)), ((struct s_144cfcb20_1 *)(local_218)));
            if ((*(uint8_t *)&local_218[136] & 1) != 0) {
                *(uint128_t *)v3 = *(uint128_u *)&local_218[48] ^ u128(0x8000000080000000, 0x8000000080000000);
                *(uint128_t *)a4 = *(uint128_t *)&local_218[16];
                *(uint128_t *)v4 = *(uint128_u *)local_218 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
        } else {
            if (v6 != 1) {
                if (v6 != 0) {
                    return 0;
                }
                v10 = a3->f0x14_32;
                v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
                v12 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = rsqrtps(v14);
                v16 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v5), 0x3f800000);
                v17 = v_shuffle32x4(v_fmul32x4(v16, v5), 0, 0, 1, 2, 7);
                *(uint128_t *)a4 = v_fmuladd32x4(v16, v11, v1);
                *(uint128_t *)v4 = v16;
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            } else {
                v19 = a3->f0x2c_32;
                v11 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                v20 = (uint128_t)as_u32(a3->f0x14_f32 - as_f32((uint32_t)v11));
                v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
                v22 = v_shuffle32x4(0, v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), v21 ^ u128(0x8000000080000000, 0x8000000080000000)), v21), 0, 5, 2, 3);
                v23 = v_fsub32x4(v5, v22);
                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = rsqrtps(v26);
                v28 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23), 0x3f800000);
                v29 = v_shuffle32x4(v_fmul32x4(v28, v23), 0, 0, 1, 2, 7);
                *(uint128_t *)a4 = v_fadd32x4(v_fmuladd32x4(v28, v11, v22), v1);
                *(uint128_t *)v4 = v28;
                v18 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            }
            *(uint128_t *)v3 = v_fadd32x4(v_fsub32x4(v11, v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))), *(uint128_u *)a2);
        }
    } else {
        local_238 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 32), *(uint128_u *)(((char *)((void *)a3)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        local_228 = v5;
        sub_144feda30(&local_228, &local_238, local_188, v4, ((uint64_t)(local_218)));
        *(uint128_t *)v3 = v_fadd32x4(*(uint128_t *)local_218, *(uint128_u *)a2);
        *(uint128_t *)a4 = v_fadd32x4(v1, *(uint128_u *)local_188);
    }
    return (v_fcmp_uge32x4(0, *(uint128_u *)v3) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void *sub_144feda30(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a2;
    v4 = v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v5 = v_fsub32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v4);
    v6 = v_fcmp_olt32x4(v5, 0);
    v7 = (uint32_t)v6;
    v8 = v_fcmp_uge32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), v5);
    v9 = ~v8 & v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v9, v9, 2, 3, 6, 7);
    v11 = v_shuffle32x4(v9, v10 ^ v_shuffle32x4(v9, v9, 1, 1, 5, 5) ^ v_eq32x4(v10, v10), 4, 1, 2, 3);
    v12 = v11 & u128(0x3f8000003f800000, 0x3f8000003f800000);
    v13 = v_select32x4(v_fcmp_olt32x4(0, v2), v12, v12 | u128(0x8000000080000000, 0x8000000080000000));
    v14 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_select32x4(v11, v_fmul32x4(v13, v4), v2), v3 | u128(0x8000000080000000, 0x8000000080000000)), v4);
    v15 = v_fsub32x4(v14, v2);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18);
    v21 = v_select32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0) & v_shuffle32x4(v6, v6, 1, 1, 5, 5) & v_shuffle32x4(v6, v6, 2, 2, 6, 6), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
    v22 = rcpps(v21);
    *(uint128_t *)a4 = v_select32x4(v_fcmp_oeq32x4(v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000)), v13, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22), v15));
    *(uint128_t *)v1 = v21;
    *(uint128_t *)a3 = v14;
    return v1;
}

int8_t sub_144fedba0(void *a1, struct s_144fedba0_1 *a2, void *a3)
{
    uint128_t v1, v2, v4, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58;
    void *v3, *v5;
    uint64_t v13, v29;
    uint32_t v27, v59;
    uint8_t v46;
    int32_t v47;
    uint8_t local_218[32];
    uint8_t local_1f8[32];
    uint8_t local_1d8[112];
    uint128_t local_168;
    uint8_t local_158[68];
    uint128_t local_108;

    v1 = a2->f0x2c_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = ((char *)((void *)a2)) + 32;
    v4 = *(uint128_t *)v3;
    v5 = ((char *)((void *)a2)) + 64;
    v6 = *(uint128_t *)v5;
    *(uint32_u *)&local_158[64] = 0;
    v7 = v_fsub32x4(*(uint128_t *)a1, v6);
    *(uint128_t *)&local_1d8[96] = v7;
    *(uint128_t *)&local_1d8[16] = *(uint128_t *)&local_1d8[96];
    *(uint128_t *)&local_1d8[32] = *(uint128_t *)(((char *)(a1)) + 16);
    v8 = *(uint128_t *)&local_1d8[32];
    v9 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_1d8[48] = v9;
    v10 = v_fadd32x4(v_fmax_x86_32x4(v2, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), *(uint128_u *)(((char *)(a1)) + 32));
    *(uint128_t *)local_1f8 = v9;
    *(uint128_t *)&local_1d8[64] = v10;
    v11 = v_fadd32x4(v10, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v12 = v_fmul32x4(v11, v11);
    *(uint128_t *)&local_1d8[80] = v12;
    v13 = *(uint64_u *)(a2->f0x0_64 + 160);
    if (__builtin_expect(!!(v13 != (uint64_t)class_14667c1b0__vf20), 0)) {
        ((fn_t)v13)(a2, local_1f8, &local_108, v12);
        v14 = local_108;
    } else {
        v15 = v_fmul32x4(v8, v8);
        v16 = (uint32_t)v15;
        v17 = v_fsub32x4(v4, v_fadd32x4(v2, v6));
        v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v15, v15, 2, 2, 6, 6));
        v19 = (uint32_t)v17;
        v14 = v_fadd32x4(v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v18) & v_fmul32x4(rsqrtps(v18), v9), v_shuffle32x4(v19, v19, 0, 0, 0, 0)), v_select32x4(v_fcmp_olt32x4(0, v8), v17 ^ u128(0x8000000080000000, 0x8000000080000000), v17), 0, 5, 2, 3), v6);
    }
    v20 = v_fadd32x4(v_fsub32x4(v6, v14), *(uint128_u *)&local_1d8[16]);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20), 0x3f800000);
    *(uint128_t *)local_1d8 = v25;
    v26 = 0;
    v27 = 32;
    for (;;) {
        v28 = *(uint128_t *)local_1d8;
        *(uint128_t *)local_1f8 = v28;
        v29 = *(uint64_u *)(a2->f0x0_64 + 160);
        if (v29 != (uint64_t)class_14667c1b0__vf20) {
            *(ptr_u *)&local_1f8[24] = a3;
            ((fn_t)v29)(a2, local_1f8, &local_108);
            v30 = local_108;
            a3 = *(ptr_u *)&local_1f8[24];
        } else {
            v31 = v_fmul32x4(v28, v28);
            v32 = a2->f0x2c_32;
            v33 = *(uint128_t *)v5;
            v34 = (uint32_t)v31;
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v31, v31, 2, 2, 6, 6));
            v36 = v_fsub32x4(*(uint128_t *)v3, v_fadd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v33));
            v37 = (uint32_t)v36;
            v30 = v_fadd32x4(v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v35) & v_fmul32x4(v28, rsqrtps(v35)), v_shuffle32x4(v37, v37, 0, 0, 0, 0)), v_select32x4(v_fcmp_olt32x4(v28, 0), v36 ^ u128(0x8000000080000000, 0x8000000080000000), v36), 0, 5, 2, 3), v33);
        }
        v38 = v_fsub32x4(v30, v6);
        v39 = v_shuffle32x4(v_fmul32x4(v28, v_fsub32x4(v7, v38)), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), *(uint128_u *)&local_1d8[64]);
        if (__builtin_expect(!!((v_fcmp_uge32x4(0, v41) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            v42 = v_shuffle32x4(v_fmul32x4(v28, *(uint128_u *)&local_1d8[48]), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = rcpps(v44);
            v26 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v44, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45), v41, v26);
            if (__builtin_expect(!!((v_fcmp_olt32x4(v26, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(v44 ^ u128(0x8000000080000000, 0x8000000080000000), v44) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                v46 = 0;
                break;
            }
            *(uint128_t *)&local_1d8[96] = v_fmuladd32x4(v26, *(uint128_t *)&local_1d8[32], *(uint128_u *)&local_1d8[16]);
            v25 = v28;
        }
        v47 = *(uint32_u *)&local_158[64];
        *(uint128_t *)(local_218 + ((int64_t)v47 << 4) + 192) = v38;
        v48 = v_shuffle32x4(v_fmul32x4(v28, v_fsub32x4(v38, *(uint128_u *)local_158)), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        *(uint32_u *)&local_158[64] = ((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) > 0.001f) | (v47 < 1)) + (uint32_t)v47;
        local_108 = *(uint128_t *)&local_1d8[96];
        sub_1453e7170(((struct s_1400df830_33 *)(local_158)), &local_108, &local_168, local_1d8);
        v7 = *(uint128_t *)&local_1d8[96];
        v50 = local_168;
        if (v27 >= 2) goto continue_144fedf6e;
    L_b10:
        v51 = v_fsub32x4(v7, v50);
        *(uint128_t *)(((char *)(a3)) + 32) = v26;
        *(uint128_t *)(((char *)(a3)) + 16) = v25;
        v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = rsqrtps(v54);
        *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v54) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v51), v2, v50), v6);
        v46 = 1;
        break;
    continue_144fedf6e:
        v56 = v_fsub32x4(v50, v7);
        v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = movemask32x4(v_fcmp_uge32x4(*(uint128_t *)&local_1d8[80], v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))));
        if ((uint8_t)v59 != 0) goto L_b10;
        v27 = v27 - 1;
    }
    return v46;
}

int32_t sub_144fee0f0(void *a1, struct s_144fee0f0_1 *a2, struct s_144fee0f0_2 *a3, struct s_144fee0f0_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v7, *v15;
    v256_t v2, v3;
    uint16_t v4;
    uint64_t v5, v8, v9, v10, v11, v12, v13, v14;
    float v6;
    uint8_t v16;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint128_t local_118;
    uint8_t local_108[48];
    uint8_t local_d8[104];

    v1 = (void *)a6;
    local_120 = (uint64_t)a1;
    v2 = *(v256_u *)v1;
    v3 = *(v256_u *)(((char *)(v1)) + 32);
    *(v256_u *)&local_d8[64] = *(v256_u *)(((char *)(v1)) + 64);
    *(v256_u *)&local_d8[32] = v3;
    *(v256_u *)local_d8 = v2;
    v4 = a4->f0xd4_16;
    local_128 = v4;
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
    local_130 = *(uint64_u *)&local_d8[64];
    v8 = 8;
    v9 = 0;
    v5 = 0;
    do {
        v10 = a4->f0x88_64 + v8;
        *(uint128_t *)local_108 = *(uint128_t *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(v10 - 4) << 4));
        *(uint128_t *)&local_108[16] = *(uint128_t *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(v10 - 2) << 4));
        *(uint128_t *)&local_108[32] = *(uint128_t *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)v10 << 4));
        v11 = *(uint64_u *)(a4->f0xf0_64 + ((uint64_t)*(uint8_t *)(a4->f0x118_64 + v9) << 3));
        if (a2->f0x490_8 == 1) {
            v12 = a2->f0x460_64;
            v13 = a2->f0x468_64;
            if (v12 != 0) {
                v14 = ((fn_t)v13)(v12, local_130, a4, (uint32_t)v9, v11);
            } else if (v13 != (uint64_t)sub_144fee320) {
                v14 = ((fn_t)v13)(local_130, a4, (uint32_t)v9, v11);
            } else {
                v14 = sub_144fee320(32, __noarg, __noarg, v11);
            }
            if ((uint8_t)v14 == 0) goto L_b6;
        }
        v15 = (void *)local_120;
        *(uint16_u *)&local_d8[78] = v9;
        *(uint64_u *)&local_d8[96] = v11;
        local_118 = 0;
        v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_144fee360(((uint64_t)(a3)), v15, local_108, &local_118, ((uint64_t)(local_d8))));
    L_b6:
        v9 = v9 + 1;
        if (v9 >= local_128) {
            v16 = 0;
        } else {
            v16 = -3.4028235e38f != a3->f0x24_f32;
        }
        v8 = v8 + 16;
    } while (v16 != 0);
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

int32_t sub_144fee320(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    struct s_144fee320_32 *v2;
    uint64_t v3;

    if ((a4 >> 52) & 1) {
        v1 = 0;
    } else {
        v2 = ((struct s_140c60ff0_41 *)(*(ptr_u *)&g_14a9b33c0));
        v3 = (uint16_t)a4;
        if (v3 == v2->f0x188_64 || v3 == v2->f0x190_64) {
            v1 = 0;
        } else {
            v1 = v3 != v2->f0x198_64;
        }
    }
    return v1;
}
