#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a6dfe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_14040b420.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecc50.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_141829d30.h"
#include "americas/src/sub_story/game/renderer/renderer_142e427d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528a760.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/renderer/renderer_145299800.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_145a6dfe0(struct class_1466aa4b0 *a1, struct s_145a6dfe0_1 *a2)
{
    void *v1;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((a1->f0x2d0_8 & 1) != 0), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 144))(a2, 1)   != 0) {
            a1->f0x2d0_8 = a1->f0x2d0_8 & 0xfe;
        }
    }
    sub_145a6e0f0(a1, ((struct s_14005d3e0_0 *)(&local_38)), a2);
    if (a1->f0x68_32 != 0) {
        v1 = (void *)a1->f0x20_64;
        if (v1 != NULL) {
            local_28 = local_38;
            sub_1452fe170(v1, &local_28);
        }
    }
    return;
}

void sub_145a6e050(struct class_1466aa4b0 *a1, struct s_145a6e050_1 *a2)
{
    uint64_t v1;
    struct s_145a6e050_32 *v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!(a2->f0xfa_8 != 1), 1)) {
        v1 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 144))(a2, 1)   == 0) {
        local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_38, &local_48);
        v2 = (struct s_145a6e050_32 *)sub_140f3a890(&local_48);
        if (v2 != NULL) {
            local_28 = local_48;
            if ((uint8_t)sub_142e427d0(((struct s_140613f30_0 *)(v2->f0x18_64)), &local_28, ((char *)((void *)a1)) + 688, ((char *)((void *)a1)) + 704) != 0) {
                v1 = 1;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
            }
        }
    }
    v1 = 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_145a6e0f0(struct class_1466aa4b0 *a1, struct s_145a6e0f0_1 *a2, struct s_145299800_0 *a3)
{
    void *v1, *v33, *v34, *v36;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v25, v26, v27, v28, v29, v30, v31, v32, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59;
    struct s_145a6e0f0_32 *v22;
    struct s_14054a180_0 *v23;
    struct s_145a6e0f0_33 *v24;
    float v60;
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
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_138);
    v1 = ((char *)((void *)a3)) + 112;
    local_f8 = *(uint128_t *)v1;
    sub_144dc3790(&local_f8, &local_b8);
    v2 = local_b8;
    if (__builtin_expect(!!((a1->f0x2d0_8 & 1) != 0), 0)) {
        v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 704), v2);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fcmp_olt32x4(0, v6);
        v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
        v10 = v8 & v9;
    } else {
        v11 = v_fsub32x4(v2, local_138);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v14 = rsqrtps(v7);
        v15 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14);
        if (1.1920929e-7f >= as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)) & as_u32(as_f32((uint32_t)v15) * as_f32((uint32_t)v7)))) {
            v16 = *(uint128_t *)(((char *)((void *)a3)) + 80);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v7 = rsqrtps(v19);
            v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v16);
        } else {
            v20 = v_fcmp_olt32x4(0, v7);
            v21 = v_fmul32x4(v15, v11);
            v10 = v20 & v21;
        }
    }
    v22 = (struct s_145a6e0f0_32 *)sub_145299800(a3, 0, 0);
    if (__builtin_expect(!!(v22 != NULL), 0)) {
        if ((uint8_t)sub_144e72580(v22->f0x9c_32) != 0) {
            v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
            if (v23 != NULL) {
                if (__builtin_expect(!!((uint32_t)sub_14054a180(v23, 1) == 0), 1)) {
                    v7 = __clobbered_xmm3;
                } else {
                    v24 = (struct s_145a6e0f0_33 *)a1->f0x2d8_64;
                    if (v24 == NULL) {
                        sub_145302dc0(((char *)((void *)a1)) + 728, ((struct s_1400016d0_33 *)(sub_1406ecc60(0x79372155))));
                        v24 = (struct s_145a6e0f0_33 *)a1->f0x2d8_64;
                        if (v24 == NULL) {
                            v7 = __clobbered_xmm3;
                            goto L_b6;
                        }
                    }
                    v25 = *(uint128_t *)v1;
                    local_108 = v25;
                    sub_144dc3790(&local_108, &local_198);
                    v26 = local_198;
                    local_118 = v25;
                    v27 = v_shuffle32x4(v10, v10, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
                    v28 = v_fmuladd32x4(v10, u128(0x465ac000465ac000, 0x465ac000465ac000), v26);
                    sub_144dc3790(&local_118, &local_198);
                    v29 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v10, v10, 0, 0, 2, 2), v27, 4, 1, 2, 3), v27, 0, 1, 2, 4), u128(0x465ac000465ac000, 0x465ac000465ac000));
                    v30 = v_fadd32x4(v29, local_198);
                    local_128 = v25;
                    sub_144dc3790(&local_128, &local_198);
                    v31 = local_198;
                    local_198 = v28;
                    local_188 = v30;
                    local_148 = v28;
                    v32 = v_fsub32x4(v31, v29);
                    local_158 = v32;
                    v33 = (void *)v24->f0x18_64;
                    if (__builtin_expect(!!(v33 != NULL), 0)) {
                        VCALL(v33, 13)(v33, &local_148, &local_198);
                        v34 = *(ptr_u *)(a1->f0x2d8_64 + 24);
                        local_168 = v30;
                        if (v34 == NULL) {
                            local_178 = v32;
                            v35 = v32;
                        } else {
                            VCALL(v34, 13)(v34, &local_168, &local_188);
                            v36 = *(ptr_u *)(a1->f0x2d8_64 + 24);
                            local_178 = v32;
                            if (v36 == NULL) {
                                v35 = v32;
                            } else {
                                VCALL(v36, 13)(v36, &local_178, &local_158);
                                v35 = local_158;
                            }
                        }
                    } else {
                        local_168 = v30;
                        local_178 = v32;
                        v35 = v32;
                    }
                    v37 = local_198;
                    v38 = v_fsub32x4(v37, v28);
                    v39 = v_fmul32x4(v38, v38);
                    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) > 49000000.0f)), 0)) {
                        v37 = local_188;
                        v40 = v_fsub32x4(v37, v30);
                        v41 = v_fmul32x4(v40, v40);
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) > 49000000.0f)) {
                            v42 = v_fsub32x4(v35, v32);
                            v43 = v_fmul32x4(v42, v42);
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))) > 49000000.0f)) {
                                v7 = __clobbered_xmm3;
                                goto L_b6;
                            }
                            local_e8 = local_158;
                            sub_1452fe170(a1, &local_e8);
                            v44 = *(uint128_t *)(((char *)((void *)a3)) + 64);
                            v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                            v48 = rsqrtps(v47);
                            v49 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48);
                            v37 = v35;
                            goto L_b19;
                        }
                        local_d8 = local_188;
                        sub_1452fe170(a1, &local_d8);
                        v44 = *(uint128_t *)(((char *)((void *)a3)) + 64);
                    } else {
                        local_c8 = local_198;
                        sub_1452fe170(a1, &local_c8);
                        v44 = *(uint128_t *)(((char *)((void *)a3)) + 80);
                    }
                    v50 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                    v53 = rsqrtps(v52);
                    v49 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v53, v_fneg32x4(v53));
                L_b19:
                    v54 = v_fsub32x4(v2, v37);
                    v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                    v7 = rsqrtps(v57);
                    v10 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v57), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v57), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v54), v_fmul32x4(v49, v44));
                }
            }
        }
    }
L_b6:
    v58 = v_fmuladd32x4(v10, u128(0x43fa000043fa0000, 0x43fa000043fa0000), v2);
    *(uint128_t *)a2 = v58;
    ((void (*)(FD_ANYARGS))sub_144f46f40)(v58, v_shuffle32x4(v58, v58, 1, 1, 3, 3), __noarg, v7,   &v59);
    v60 = as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
    a2->f0x8_f32 = f32_max_x86(f32_fma(a1->f0x2a0_f32, 500.0f, v60), f32_max_x86(as_f32((uint32_t)v59) + (float)(int64_t)(uint64_t)a1->f0x260_32, v60));
    sub_145a6e670(a2);
    return;
}

void sub_145a6e670(struct s_145a6e670_0 *a1)
{
    uint128_t v1;
    float v2;

    v1 = a1->f0x0_64;
    a1->f0x0_64 = v_select32x4(v_fcmp_olt32x4(v1, u128(0xc6f06000c6f06000, 0xc6f06000c6f06000)), u128(0xc6f06000c6f06000, 0xc6f06000c6f06000), v_fmin_x86_32x4(u128(0x46f0600046f06000, 0x46f0600046f06000), v1));
    v2 = a1->f0x8_f32;
    a1->f0x8_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < -1700.0f), u128(0xc4d48000c4d48000, 0xc4d48000c4d48000), insert128(0x4528c000, as_u32(f32_min_x86(2700.0f, v2)), 0, 32));
    return;
}

void sub_145a6e6d0(struct class_1466aa4b0 *a1, struct s_145a6e6d0_1 *a2)
{
    struct s_145a6e6d0_32 *v1;
    uint32_t v2;
    uint128_t v3, v9;
    struct s_145a6e6d0_33 *v4;
    uint8_t v5, v6, v10;
    struct class_1466ab240 *v7;
    struct s_145a6e6d0_34 *v8;
    struct class_1466aadb0 *v11;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[16];
    uint8_t local_178[305];

    v1 = (struct s_145a6e6d0_32 *)sub_145299740(a2->f0x9c_32);
    v2 = v1->f0x10_32;
    if (__builtin_expect(!!(((uint8_t)v2 & 1) != 0), 0)) {
        v1->f0x10_32 = v2 & 0xfffffffe;
        if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
            ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 0);
        }
    }
    sub_145a6e0f0(a1, ((struct s_14005d3e0_0 *)(local_188)), a2);
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_178))->ctor();
    *(ptr_u *)local_178 = (void *)&g_146714218;
    *(uint32_u *)&local_178[64] = a1->f0x140_32;
    *(uint128_t *)&local_178[48] = 0;
    *(uint128_u *)&local_178[72] = 0;
    *(uint32_u *)&local_178[88] = 0;
    *(uint32_u *)&local_178[92] = a1->f0x15c_32;
    *(uint32_u *)&local_178[96] = 0;
    *(uint8_t *)&local_178[100] = 0;
    *(uint128_t *)&local_178[112] = 0;
    *(uint128_t *)&local_178[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_178[144] = 0;
    *(uint8_t *)&local_178[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_178[168] = 0;
    *(uint8_t *)&local_178[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_178[208] = 0;
    *(uint128_t *)&local_178[192] = 0;
    *(uint32_u *)&local_178[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_178[216] = 0;
    *(uint8_t *)&local_178[220] = 0;
    *(uint128_t *)&local_178[224] = 0;
    *(uint32_u *)&local_178[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_178[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_178[256] = 0;
    *(uint128_t *)&local_178[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_178[288] = 0;
    *(uint8_t *)&local_178[304] = a1->f0x230_8;
    sub_1452fe1a0(local_178, local_188);
    *(uint32_u *)&local_178[240] = 0x1ffff;
    v3 = *(uint32_u *)&local_178[244];
    local_1a8 = 0;
    local_198 = v3;
    if (__builtin_expect(!!((uint8_t)sub_144fdb1a0(&local_198, &local_1a8) == 0), 0)) {
        *(uint32_u *)&local_178[244] = 0;
    }
    v4 = (struct s_145a6e6d0_33 *)sub_145299740(a2->f0x9c_32);
    if (v4 != NULL) {
        v4->f0x22c_32 = a1->f0x260_32;
    }
    v5 = a2->f0xfa_8;
    if (__builtin_expect(!!((uint8_t)((((uint64_t)v4 & 0xffffffffffffff00) | v5) - 5) > 1), 0)) {
        if (v5 != 1) {
            return;
        }
        v6 = a1->f0x298_8;
        v7 = (struct class_1466ab240 *)sub_14130ca10();
        if (v7 != NULL) {
            ((struct class_1466ab240 *)(v7))->ctor(((struct s_140fdecc0_1 *)(local_178)), ((uint64_t)v6 << 3) + 16, a1->f0x27c_32);
        }
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v7)), 0);
        v8 = (struct s_145a6e6d0_34 *)sub_14528a760(a2->f0x9c_32);
        if (v8 != NULL) {
            v8->f0x80_32 = *(uint32_u *)&g_14abbef40 + 3000;
        }
    } else {
        v9 = a1->f0x27c_32;
        v10 = a1->f0x298_8;
        v11 = (struct class_1466aadb0 *)sub_14130ca10();
        if (v11 != NULL) {
            if (v10 == 0) {
                v9 = 0xbf800000;
            }
            ((struct class_1466aadb0 *)(v11))->ctor(((struct s_140fdecc0_1 *)(local_178)), (uint32_t)v10 | 0x20000, v9, 0xbf800000);
        }
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
    }
    return;
}
