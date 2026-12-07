#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14104efe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/script/script_14006bf90.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/peds/peds_140203990.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_140302fd0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/audio/audio_1404a4b10.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/system/system_140e87d20.h"
#include "americas/src/sub_story/game/peds/peds_140f57fb0.h"
#include "americas/src/sub_story/game/peds/peds_140f585c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14169d2d0.h"
#include "americas/src/sub_story/game/task/ai_14235f6b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/audio/audio_144e52950.h"
#include "americas/src/sub_story/game/audio/audio_144e52970.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_14501ae20.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"
#include "americas/src/sub_story/game/script/script_1451730d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/audio/audio_145213d30.h"
#include "americas/src/sub_story/game/task/ai_145256ba0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/peds/peds_145316360.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/physics/physics_1453f5f90.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14104efe0(void)
{
    uint128_t v1, v2, v4, v5, v6, v7;
    float v3;
    uint32_t v8, v9, v10, v11;
    uint8_t local_89;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_144e52970(&local_89, 0);
    v1 = *(uint128_t *)&g_14a9f4920;
    v2 = v_shuffle32x4(v1, (uint128_t)as_u32(*(float_u *)&g_14a9f4928 + 5.0f), 0, 1, 4, 3);
    v3 = as_f32((uint32_t)sub_1450c39c0(10, 4));
    if (v3 != 0.0f) {
        if (*(uint8_t *)(*(uint64_u *)&g_14a9e88c0 + 0x13175c) == 1) {
            if ((uint8_t)sub_14006bf90() == 0) {
                v4 = v_fsub32x4(v2, *(uint128_u *)&g_14a9f6870);
                v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) >= 400.0f) {
                    local_48 = v2;
                    sub_141050ca0(&local_48);
                    sub_141050d30();
                }
            }
        }
    } else {
        *(uint32_u *)&g_14a9f5f1c = 0;
        *(uint32_u *)&g_14a9f6978 = 0;
    }
    local_58 = v1;
    sub_14104f1f0(&local_58);
    v7 = sub_144d9ff70(&g_14aa57750, *(uint32_u *)&g_14aa57738);
    if (v3 > 0.0f) {
        if (f32_max_x86(0.0f, as_f32((uint32_t)v7)) > 0.0f) {
            v8 = *(uint32_u *)&g_14a9f6980;
            if (__builtin_expect(!!((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v8) > *(float_u *)&g_14a9f6974 * 1000.0f), 0)) {
                if (__builtin_expect(!!(*(uint32_u *)&g_14a9f6978 != 0), 0)) {
                    local_68 = v2;
                    if (__builtin_expect(!!((uint8_t)sub_141050e00(&local_68) != 0), 0)) {
                        v9 = *(uint32_u *)&g_14abbef40;
                        goto L_b11;
                    }
                    v10 = *(uint32_u *)&g_14a9f6980;
                } else {
                    v10 = v8;
                }
                v9 = v10 + 500;
            L_b11:
                *(uint32_u *)&g_14a9f6980 = v9;
            }
        }
    }
    local_78 = v1;
    local_88 = v2;
    sub_1410500d0(&local_88, &local_78);
    v11 = *(uint32_u *)&g_14abbef40;
    sub_1450de3c0(&g_14a9f6838, sub_144d9ff70(&g_14a9f6758, insert128(__clobbered_xmm2, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&g_14a9f697c), 0, 32)), v11);
    sub_145213d30(0x6c7b7f2b, *(uint32_u *)&g_14a9f6970, 0);
    sub_144e52950(local_89);
    return;
}

void sub_14104f1f0(uint64_t a1)
{
    uint32_t v1, v7, v13, v17, v22, v39, v43, v65;
    uint128_t v2, v3, v4, v5, v6, v21, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v60, v61, v62, v66;
    void *v8, *v20, *v46;
    uint64_t v9, v10, v12, v14, v40, v63, v64;
    float v11, v23, v59;
    struct s_14104f1f0_32 *v15;
    uint16_t v16, v42;
    uint8_t v18, v19, v44, v45;
    struct s_14104f1f0_33 *v41;
    uint64_t local_1d0;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[64];
    uint8_t local_158[100];

    *(uint64_u *)&g_14a9f4a00 = 0;
    local_1d0 = a1;
    *(v256_u *)g_14a9f49e0 = v256(0, 0, 0, 0);
    v1 = *(uint32_u *)&g_14a9f5f1c;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
    } else {
        v8 = *(ptr_u *)&g_14a9e88c0;
        v9 = (uint64_t)v1 << 2;
        local_1c8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        v10 = 0;
        v11 = 0.0f;
        do {
            v12 = v10 + (uint64_t)g_14a9f5f20;
            v13 = *(uint32_u *)v12;
            v14 = (uint64_t)v13 & 0xffff;
            if (v14 == 0xffff) goto continue_b18;
            if ((uint32_t)v14 > 4799) goto continue_b18;
            v15 = *(ptr_u *)(v8 + (v14 << 3) + 3120);
            if (v15 == NULL) goto continue_b18;
            v16 = v15->f0x8_16;
            v17 = v13 >> 16;
            v18 = v16 != 0;
            v19 = v15->f0x48_16 != 0;
            if (v17 >= v16) goto continue_b18;
            if ((v18 | v19) == 0) goto continue_b18;
            v20 = (void *)v15->f0x0_64;
            if (v20 == NULL) goto continue_b18;
            v21 = *(uint128_u *)(v20 + (uint64_t)v17 * 52);
            sub_14104f830(local_158);
            v8 = *(ptr_u *)&g_14a9e88c0;
            v22 = *(uint32_u *)v12;
            v23 = as_f32((uint32_t)sub_14104f8d0(v8, v22, 0.0f, 0.0f, 0));
            v24 = (uint128_t)as_u32(v23 * 0.63661975f);
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = v_ftosi_rtz32x4(v_fadd32x4(v25, (v25 & u128(0x8000000080000000, 0x8000000080000000)) | local_1c8));
            v27 = v_sitof32x4(v26);
            v28 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v27, v_fmuladd32x4(v27, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0)));
            v29 = v_fmul32x4(v28, v28);
            v30 = v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v31 = v_fmuladd32x4(v_fmul32x4(v29, v28), v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v28);
            v32 = v26 & u128(0x100000001, 0x100000001);
            v33 = v_select32x4(v_eq32x4(v32, 0), v31, v30);
            v34 = v_select32x4(v_sub32x4(0, v32), v31, v30);
            *(uint32_u *)local_158 = v22;
            v35 = v_select32x4(v_eq32x4(v_sub32x4(v26, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000));
            v36 = v_fmul32x4(v_select32x4(v_eq32x4(v26 & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
            v37 = v_fmul32x4(v_shuffle32x4(v35, v35, 1, 0, 7, 7), 0x3f800000);
            v38 = v_fadd32x4(v36, v37);
            *(uint128_t *)&local_158[16] = v_shuffle32x4(v_shuffle32x4(v38, v38, 0, 0, 6, 5), v_fsub32x4(v37, v36), 5, 1, -1, 3);
            *(uint16_u *)&local_158[56] = 1;
            *(uint8_t *)&local_158[65] = *(uint8_t *)&local_158[65] | 2;
            sub_14104fc30(v8, local_158);
            if (*(uint16_u *)&local_158[96] == 0xffff) goto continue_b18;
            v39 = *(uint32_u *)&local_158[96];
            v40 = (uint64_t)v39 & 0xffff;
            if (v40 == 0xffff || (uint32_t)v40 > 4799) goto continue_b18;
            v41 = *(ptr_u *)(v8 + (v40 << 3) + 3120);
            if (v41 == NULL) goto continue_b18;
            v42 = v41->f0x8_16;
            v43 = v39 >> 16;
            v44 = v42 != 0;
            v45 = v41->f0x48_16 != 0;
            if (v43 >= v42) goto continue_b18;
            if ((v44 | v45) == 0) goto continue_b18;
            v46 = (void *)v41->f0x0_64;
            if (v46 == NULL) goto continue_b18;
            v47 = *(uint128_t *)local_1d0;
            v48 = v_fsub32x4(*(uint128_u *)(v46 + (uint64_t)v43 * 52), v21);
            v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v47, v21), v48), 0, 0, 1, 2, 7);
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v54 = rcpps(v53);
            v55 = v_fmuladd32x4(v48, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v53) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54), v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21);
            v56 = v_fsub32x4(v55, v47);
            v57 = v_fmul32x4(v56, v56);
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = as_f32(rsqrtss((uint32_t)v58));
            v60 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v58)), 0, 32) & insert128(v58, as_u32(f32_fma(f32_fma(v59 * v59 * as_f32((uint32_t)v58), -0.5f, 0.5f), v59, v59) * as_f32((uint32_t)v58)), 0, 32);
            v61 = sub_144d9ff70(&g_14a9f67c8, v60);
            v62 = sub_144d9ff70(&g_14a9f6800, v_shuffle64x2(v56, v56, 1, 2));
            if (!(as_f32((uint32_t)v60) > 25.0f)) {
                v63 = 4;
            } else {
                local_1b8 = v55;
                local_1a8 = v47;
                v63 = sub_144e7ade0(&local_1a8, &local_1b8);
            }
            v64 = ((uint64_t)(uint32_t)v63 << 2) + (uint64_t)g_14a9f49e0;
            *(float_u *)v64 = as_f32((uint32_t)v62) * as_f32((uint32_t)v61) + *(float_u *)v64;
            v65 = *(uint32_u *)&g_14a9f6950;
            *(v256_u *)local_198 = v256(0, 0, 0, 0);
            *(v256_u *)&local_198[16] = v256(0, 0, 0, 0);
            *(uint32_u *)local_198 = 0x3f800000;
            *(uint32_u *)&local_198[20] = 0x3f800000;
            *(uint32_u *)&local_198[40] = 0x3f800000;
            *(uint128_t *)&local_198[48] = v55;
            ((__regs_t (*)(FD_ANYARGS))sub_1453f5f90)(&g_14a9f68f0, local_198, v65,   &v66);
            v11 = f32_max_x86(v11, as_f32(-(int32_t)(0.0f <= as_f32((uint32_t)v66) + 99.0f) & (uint32_t)as_u128(exp2f(as_f32((uint32_t)v66) * 0.1660964f))));
            v8 = *(ptr_u *)&g_14a9e88c0;
        continue_b18:
            v10 = v10 + 4;
        } while (v9 != v10);
        v2 = *(uint32_u *)g_14a9f49e0;
        v3 = *(uint32_u *)&g_14a9f49e4;
        v4 = *(uint32_u *)&g_14a9f49e8;
        v5 = *(uint32_u *)&g_14a9f49ec;
        v6 = *(uint32_u *)&g_14a9f49f0;
        v7 = as_u32(v11);
    }
    *(uint32_u *)&g_14a9f49f4 = (uint32_t)sub_144d9ff70(&g_14a9f6790, v2);
    *(uint32_u *)&g_14a9f49f8 = (uint32_t)sub_144d9ff70(&g_14a9f6790, v3);
    *(uint32_u *)&g_14a9f49fc = (uint32_t)sub_144d9ff70(&g_14a9f6790, v4);
    *(uint32_u *)&g_14a9f4a00 = (uint32_t)sub_144d9ff70(&g_14a9f6790, v5);
    *(uint32_u *)&g_14a9f4a04 = (uint32_t)sub_144d9ff70(&g_14a9f6790, v6);
    *(uint32_u *)&g_14a9f6970 = v7;
    return;
}

struct s_14104f830_0 *sub_14104f830(struct s_14104f830_0 *a1)
{
    a1->f0x0_32 = 0xffffffff;
    *(uint128_t *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 32) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 40) = 0x7f7fffff7f7fffff;
    a1->f0x30_64 = 0xffffffff;
    a1->f0x38_16 = 1;
    a1->f0x3a_8 = 0;
    *(v256_u *)((void *)a1 + 60) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0x5c_32 = *(uint32_u *)&g_14a15e2c0;
    a1->f0x60_32 = 0xffffffff;
    a1->f0x64_64 = 0xbf80000000000000;
    return a1;
}

uint128_t sub_14104f8d0(void *a1, uint32_t a2, float a3, float a4, uint64_t a5)
{
    void *v1, *v8, *v9, *v17, *v23, *v32;
    uint32_t v2, v5, v11, v22, v25, v29;
    struct s_14104f8d0_32 *v3;
    uint16_t v4, v28;
    bool v6, v30;
    uint8_t v7, v10, v18, v24, v31;
    uint128_t v12, v13, v15, v19, v21, v33, v34, v35, v36, v37, v38, v39, v40, v42;
    uint64_t v14, v16, v20, v26;
    struct s_14104f8d0_34 *v27;
    float v41;
    uint32_t local_ec;

    v1 = (void *)a5;
    v2 = a2 & 0xffff;
    if (v2 == 0xffff) {
        return 0;
    }
    if (v2 > 4799) {
        return 0;
    }
    v3 = *(ptr_u *)(a1 + ((uint64_t)v2 << 3) + 3120);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return 0;
    }
    v4 = v3->f0x8_16;
    v5 = a2 >> 16;
    v6 = v4 != 0;
    v7 = v3->f0x48_16 != 0;
    if (v5 >= v4) {
        return 0;
    }
    if ((v6 | v7) == 0) {
        return 0;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = v8 + (uint64_t)v5 * 52;
    v10 = *(uint8_t *)(v9 + 44);
    if (v10 == 0) {
        v11 = 1;
        v12 = 0xc7c34f80;
        v13 = 0;
    } else {
        v14 = *(uint16_u *)(v9 + 20);
        v15 = *(uint128_u *)v9;
        v16 = *(int16_u *)(v9 + 38);
        local_ec = 1;
        v17 = *(ptr_u *)(*(uint64_u *)(a1 + (v14 << 3) + 3120) + 16);
        v12 = 0xc7c34f80;
        v18 = 0;
        v13 = 0;
        v19 = 0xc7c34f80;
        v20 = v10;
        v21 = 0;
        v11 = 1;
        v22 = 1;
        do {
            v23 = v17 + ((uint64_t)(uint32_t)v16 << 5);
            v24 = *(uint8_t *)(v23 + 27);
            if (v24 == 0) goto continue_b18;
            v25 = *(uint32_u *)(v23 + 4);
            v26 = (uint64_t)v25 & 0xffff;
            if (__builtin_expect(!!(v26 == 0xffff || (uint32_t)v26 > 4799), 1)) {
                return 0;
            }
            v27 = *(ptr_u *)(a1 + (v26 << 3) + 3120);
            if (v27 == NULL) {
                return 0;
            }
            v28 = v27->f0x8_16;
            v29 = v25 >> 16;
            v30 = v28 != 0;
            v31 = v27->f0x48_16 != 0;
            if (v29 >= v28 || (v30 | v31) == 0) {
                return 0;
            }
            v32 = (void *)v27->f0x0_64;
            if (v32 == NULL) {
                return 0;
            }
            v33 = v_fsub32x4(*(uint128_u *)(v32 + (uint64_t)v29 * 52), v15);
            v34 = v_shuffle32x4(v33, 0, 0, 1, 6, 3);
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rsqrtps(v37);
            v39 = v_fcmp_olt32x4(0, v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v33);
            v40 = v_shuffle32x4(v39, v39, 1, 1, 7, 7);
            v41 = f32_fma(a3, as_f32((uint32_t)v39), as_f32((uint32_t)v40) * a4);
            v42 = insert128(v40, as_u32(v41), 0, 32);
            if ((*(uint8_t *)(v23 + 20) & 4) != 0) {
                if ((v18 & 1) == 0 && v41 > as_f32((uint32_t)v19)) {
                    v21 = atan2f(v39 ^ u128(0x8000000080000000, 0x8000000080000000), v40);
                    v22 = *(uint8_t *)(v23 + 26) + (uint32_t)v24;
                    local_ec = v22;
                    v19 = v42;
                }
            } else if (v41 > as_f32((uint32_t)v12)) {
                v13 = atan2f(v39 ^ u128(0x8000000080000000, 0x8000000080000000), v40);
                v12 = v42;
                v18 = 1;
                v11 = *(uint8_t *)(v23 + 26) + (uint32_t)v24;
            }
        continue_b18:
            v16 = v16 + 1;
            v20 = v20 - 1;
        } while (v20 != 0);
        if ((v18 & 1) == 0) {
            v11 = v22;
            v12 = v19;
            v13 = v21;
        }
    }
    if (v1 != NULL) {
        *(uint32_u *)v1 = v11;
    }
    return ~insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < -9999.0f), 0, 32) & v13;
}

int8_t sub_14104fc30(void *a1, struct s_14104fc30_1 *a2)
{
    uint32_t v1, v5, v12, v13, v19, v20, v21, v22, v23, v26, v31, v39, v43;
    uint64_t v2, v28, v33, v37, v40, v58, v59;
    struct s_14104fc30_32 *v3;
    int16_t v4, v11, v42;
    bool v6, v7, v44;
    void *v8, *v9, *v24, *v46, *v47;
    uint8_t v10, v17, v18, v25, v27, v29, v30, v38, v45, v61;
    uint128_t v14, v15, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    float v16, v32, v34, v35, v57, v60;
    struct s_14104fc30_33 *v36;
    struct s_14104fc30_34 *v41;

    v1 = a2->f0x0_32;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff) {
        return 0;
    }
    if (__builtin_expect(!!((uint32_t)v2 > 4799), 0)) {
        return 0;
    }
    v3 = *(ptr_u *)(a1 + (v2 << 3) + 3120);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x8_16;
    v5 = v1 >> 16;
    v6 = v4 != 0;
    v7 = v3->f0x48_16 != 0;
    if (v5 >= v4) {
        return 0;
    }
    if ((v6 | v7) == 0) {
        return 0;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = v8 + (uint64_t)v5 * 52;
    v10 = *(uint8_t *)(v9 + 44);
    if (v10 == 0) {
        return 0;
    }
    v11 = a2->f0x30_16;
    v12 = a2->f0x3c_32;
    v13 = a2->f0x40_32;
    v14 = *(uint128_t *)((void *)a2 + 32);
    v15 = *(uint128_t *)((void *)a2 + 16);
    v16 = a2->f0x34_f32;
    v18 = a2->f0x39_8;
    v17 = a2->f0x38_8;
    v19 = a2->f0x44_32;
    v20 = a2->f0x48_32;
    v21 = a2->f0x30_32;
    v22 = a2->f0x54_32;
    v23 = a2->f0x58_32;
    v24 = (void *)a2 + 92;
    v25 = a2->f0x3a_8;
    v26 = a2->f0x50_32;
    v27 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7;
    v28 = *(int16_u *)(v9 + 38);
    v29 = v17;
    v30 = v18;
    v31 = 0xffffffff;
    v32 = -1.0f;
    v33 = v10;
    v34 = 0.0f;
    v35 = -1.0f;
    do {
        v36 = *(ptr_u *)(a1 + ((uint64_t)*(uint16_u *)(v9 + 20) << 3) + 3120);
        v37 = ((uint64_t)(uint32_t)v28 << 5) + v36->f0x10_64;
        if (__builtin_expect(!!(v29 == 0), 0)) {
            if (v30 == 0) {
                v29 = v17;
                v30 = v18;
                goto continue_b29;
            }
            v36 = NULL;
            v30 = v18;
            v29 = v17;
        } else {
            v38 = *(uint8_t *)(v37 + 27);
            v36 = (struct s_14104fc30_33 *)(((uint64_t)v36 & 0xffffffffffffff00) | (uint8_t)(v38 != 0));
            if (__builtin_expect(!!(v30 == 0), 1)) {
                if (v38 == 0) goto continue_b29;
                goto L_b11;
            }
        }
        if ((((*(uint8_t *)(v37 + 26) != 0) | (uint8_t)(uint64_t)v36) & 1) == 0) goto continue_b29;
    L_b11:
        v39 = *(uint32_u *)(v37 + 4);
        v40 = (uint64_t)v39 & 0xffff;
        if (__builtin_expect(!!(v40 == 0xffff || (uint32_t)v40 > 4799), 0)) {
            v36 = (struct s_14104fc30_33 *)(uint64_t)v39;
            goto continue_b29;
        }
        v41 = *(ptr_u *)(a1 + (v40 << 3) + 3120);
        if (__builtin_expect(!!(v41 == NULL), 0)) {
            v36 = (struct s_14104fc30_33 *)(uint64_t)v39;
            goto continue_b29;
        }
        v42 = v41->f0x8_16;
        v43 = v39 >> 16;
        v44 = v42 != 0;
        v45 = v41->f0x48_16 != 0;
        if (v43 >= v42 || (v44 | v45) == 0) {
            v36 = (struct s_14104fc30_33 *)(uint64_t)v43;
            goto continue_b29;
        }
        v46 = (void *)v41->f0x0_64;
        if (v46 == NULL) {
            v36 = (struct s_14104fc30_33 *)(uint64_t)v43;
            goto continue_b29;
        }
        v47 = v46 + (uint64_t)v43 * 52;
        if (v11 != 0xffff) {
            if (v21 == *(uint32_u *)(v47 + 20)) {
                v36 = (struct s_14104fc30_33 *)(uint64_t)v21;
                v29 = v17;
                v30 = v18;
                goto continue_b29;
            }
        }
        v36 = (struct s_14104fc30_33 *)sub_14501b560(v47, v12, v13, v19, v20, v22, v23, v24);
        if ((uint8_t)(uint64_t)v36 == 0) {
            v29 = v17;
            v30 = v18;
        } else {
            v36 = (struct s_14104fc30_33 *)sub_144def740(*(uint32_u *)(v37 + 20), v26);
            if (__builtin_expect(!!((uint8_t)(uint64_t)v36 != 0), 0)) {
                v29 = v17;
                v30 = v18;
            } else if ((v25 & 1) != 0 || *(uint8_t *)(v47 + 46) == 0) {
                v29 = v17;
                v30 = v18;
                if (v27 != 7) {
                    v48 = v14;
                } else {
                    v48 = *(uint128_u *)v9;
                }
                v49 = v_fsub32x4(*(uint128_u *)v47, v48);
                v50 = v_fmul32x4(v49, v49);
                if (1e-12f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)))) goto continue_b29;
                v51 = v_shuffle32x4(v50, 0, 0, 1, 2, 7);
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v54 = rsqrtps(v53);
                v55 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v53) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v49), v15), 0, 0, 1, 2, 7);
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
                if (__builtin_expect(!!(v16 > 0.0f), 0)) {
                    v58 = *(uint64_u *)&g_146df5b88;
                    v36 = (struct s_14104fc30_33 *)(v58 >> 32);
                    v59 = (uint64_t)(uint32_t)v58 * 0x5cdcfaa7 + (uint64_t)v36;
                    *(uint64_u *)&g_146df5b88 = v59;
                    v60 = f32_fma(v16 * 6.103702e-5f, (float)(int32_t)((uint32_t)v59 & 0x7fff), v57 - v16);
                } else {
                    v60 = v57;
                }
                if ((uint16_t)v31 == 0xffff || !(v32 >= v60)) {
                    v61 = *(uint8_t *)(v37 + 28);
                    v31 = *(uint32_u *)(v47 + 20);
                    v32 = v60;
                    v36 = (struct s_14104fc30_33 *)(uint64_t)v61;
                    v34 = (float)(int32_t)(uint32_t)v61;
                    v35 = v57;
                }
            } else {
                v29 = v17;
                v30 = v18;
            }
        }
    continue_b29:
        v28 = v28 + 1;
        v33 = v33 - 1;
    } while (v33 != 0);
    if (__builtin_expect(!!((uint16_t)v31 != 0xffff), 1)) {
        a2->f0x60_32 = v31;
        a2->f0x64_f32 = v34;
        a2->f0x68_f32 = v35;
        return 1;
    }
    return 0;
}

void sub_1410500d0(struct s_1410500d0_0 *a1, void *a2)
{
    uint64_t v1, v20, v28, v116, v118, v121, v123, v127, v128;
    void *v2, *v3, *v5, *v6, *v8, *v15, *v17, *v18, *v26, *v34, *v46, *v52, *v53, *v55, *v56, *v110, *v111,
        *v112, *v114;
    uint128_t v4, v7, v9, v10, v11, v12, v13, v14, v16, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45,
        v47, v48, v49, v57, v58, v59, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v77, v78, v83, v86, v94, v95, v96, v97, v98, v99, v100, v101, v102, v104, v105, v106;
    uint32_t v19, v23, v27, v31, v76, v119;
    struct s_1410500d0_36 *v21;
    uint16_t v22, v30;
    uint8_t v24, v25, v32, v33, v115;
    struct s_1410500d0_37 *v29;
    float v41, v50, v60, v79, v80, v81, v82, v84, v85, v88, v89, v90, v92, v93, v103, v107, v108, v109,
        v113, v117, v120, v122, v124;
    struct s_1410500d0_32 *v51;
    struct s_1410500d0_33 *v54;
    struct s_1410500d0_34 *v87;
    struct s_1410500d0_35 *v91;
    struct s_1410500d0_38 *v125;
    struct s_1410500d0_39 *v126;
    uint64_t local_500;
    uint64_t local_4f8;
    uint8_t local_4ec[7];
    uint32_t local_4e4;
    uint8_t local_4e0[7];
    uint8_t local_4d8[64];
    uint128_t local_498;
    uint128_t local_488;
    uint8_t local_478[756];
    uint8_t local_fe[38];

    v1 = 0;
    do {
        v2 = (void *)&g_14a9f4a68 + v1;
        if (sub_144da31b0(v2) == 0) {
            if (sub_144da31b0((void *)&g_14a9f4a70 + v1) == 0) goto continue_b3;
        }
        v3 = (void *)g_14a9f4a10 + v1;
        v4 = *(uint128_t *)v3;
        v5 = (void *)g_14a9f4aa9 + v1;
        if (*(uint8_t *)v5 == 1) {
            v6 = (void *)g_14a9f4a30 + v1;
            v7 = *(uint128_t *)v6;
            v8 = (void *)g_14a9f4a40 + v1;
            v9 = v_fsub32x4(v4, v7);
            v10 = v_fsub32x4(*(uint128_t *)v8, v7);
            v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))), 0)) {
                sub_14104f830(local_478);
                v15 = (void *)g_14a9f4a20 + v1;
                v16 = *(uint128_t *)v15;
                v17 = (void *)g_14a9f4a54 + v1;
                v18 = *(ptr_u *)&g_14a9e88c0;
                *(uint32_u *)local_478 = *(uint32_u *)v17;
                *(uint128_t *)&local_478[16] = v16;
                *(uint8_t *)&local_478[65] = *(uint8_t *)&local_478[65] | 2;
                *(uint16_u *)&local_478[56] = 1;
                sub_14104fc30(v18, local_478);
                if (*(uint16_u *)&local_478[96] == 0xffff) {
                    *(uint8_t *)v5 = 0;
                    v4 = *(uint128_t *)v3;
                } else {
                    *(uint128_t *)v6 = *(uint128_t *)v8;
                    v19 = *(uint32_u *)v17;
                    *(uint32_u *)(g_14a9f4a50 + v1) = v19;
                    v20 = (uint64_t)v19 & 0xffff;
                    if (v20 != 0xffff) {
                        if ((uint32_t)v20 > 4799) {
                            *(uint8_t *)(g_14a9f4aa8 + v1) = 0;
                        } else {
                            v21 = *(ptr_u *)(v18 + (v20 << 3) + 3120);
                            if (v21 == NULL) {
                                *(uint8_t *)(g_14a9f4aa8 + v1) = 0;
                            } else {
                                v22 = v21->f0x8_16;
                                v23 = v19 >> 16;
                                v24 = v22 != 0;
                                v25 = v21->f0x48_16 != 0;
                                if (v23 >= v22) {
                                    *(uint8_t *)(g_14a9f4aa8 + v1) = 0;
                                } else if ((v24 | v25) == 0) {
                                    *(uint8_t *)(g_14a9f4aa8 + v1) = 0;
                                } else {
                                    v26 = (void *)v21->f0x0_64;
                                    if (v26 == NULL) {
                                        *(uint8_t *)(g_14a9f4aa8 + v1) = 0;
                                    } else {
                                        *(uint8_t *)(g_14a9f4aa8 + v1) = (uint8_t)(*(uint32_u *)(v26 + (uint64_t)v23 * 52 + 12) >> 17) & 1;
                                    }
                                }
                            }
                        }
                    } else {
                        *(uint8_t *)(g_14a9f4aa8 + v1) = 0;
                    }
                    v27 = *(uint32_u *)&local_478[96];
                    *(uint32_u *)v17 = v27;
                    v28 = (uint64_t)v27 & 0xffff;
                    if (v28 != 0xffff) {
                        if ((uint32_t)v28 > 4799) {
                            *(uint8_t *)v5 = 0;
                            v4 = *(uint128_t *)v3;
                        } else {
                            v29 = *(ptr_u *)(v18 + (v28 << 3) + 3120);
                            if (v29 == NULL) {
                                *(uint8_t *)v5 = 0;
                                v4 = *(uint128_t *)v3;
                            } else {
                                v30 = v29->f0x8_16;
                                v31 = v27 >> 16;
                                v32 = v30 != 0;
                                v33 = v29->f0x48_16 != 0;
                                if (v31 >= v30) {
                                    *(uint8_t *)v5 = 0;
                                    v4 = *(uint128_t *)v3;
                                } else if ((v32 | v33) == 0) {
                                    *(uint8_t *)v5 = 0;
                                    v4 = *(uint128_t *)v3;
                                } else {
                                    v34 = (void *)v29->f0x0_64;
                                    if (v34 == NULL) {
                                        *(uint8_t *)v5 = 0;
                                        v4 = *(uint128_t *)v3;
                                    } else {
                                        v35 = *(uint128_u *)(v34 + (uint64_t)v31 * 52);
                                        *(uint128_t *)v8 = v35;
                                        v36 = v_fsub32x4(v35, *(uint128_u *)v3);
                                        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                                        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                                        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                                        v40 = rsqrtps(v39);
                                        *(uint128_t *)v15 = v_fcmp_olt32x4(0, v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
                                        v4 = *(uint128_t *)v3;
                                    }
                                }
                            }
                        }
                    } else {
                        *(uint8_t *)v5 = 0;
                        v4 = *(uint128_t *)v3;
                    }
                }
            }
        }
        v41 = *(float_u *)&g_14abbef4c * 10.0f;
        local_4e4 = 0;
        v42 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0), *(uint128_u *)(g_14a9f4a20 + v1));
        v43 = v_fadd32x4(v4, v42);
        v44 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
        *(uint128_t *)v3 = v43;
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = (void *)g_14a9f4a94 + v1;
        v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v48 = rsqrtps(v47);
        v49 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v47);
        *(uint64_u *)v46 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), (uint128_t)*(uint64_u *)v46);
        sub_1450c5b80(0, &local_4e4);
        v50 = 1.0f - as_f32(local_4e4);
        v51 = (struct s_1410500d0_32 *)sub_144da31b0(v2);
        if (v51 != NULL) {
            v52 = (void *)(v51->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v51->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_488 = v43;
            sub_145020110(v52, &local_488, 1);
        }
        v53 = (void *)&g_14a9f4a70 + v1;
        v54 = (struct s_1410500d0_33 *)sub_144da31b0(v53);
        if (v54 != NULL) {
            v55 = (void *)(v54->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v54->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_498 = *(uint128_t *)v3;
            sub_145020110(v55, &local_498, 1);
        }
        v56 = (void *)g_14a9f4a9c + v1;
        *(float_u *)v56 = *(float_u *)v56 + *(float_u *)&g_14abbef4c;
        *(v256_u *)local_4d8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_4d8[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_4d8 = 0x3f800000;
        *(uint32_u *)&local_4d8[20] = 0x3f800000;
        *(uint32_u *)&local_4d8[40] = 0x3f800000;
        v57 = *(uint128_t *)(g_14a9f4a30 + v1);
        v58 = *(uint128_t *)(g_14a9f4a40 + v1);
        v59 = *(uint128_t *)a2;
        if (*(uint8_t *)(g_14a9f4aa8 + v1) != 0) {
            v60 = 2.0f;
        } else {
            v60 = 4.0f;
        }
        v61 = v_fmul32x4(v_fsub32x4(v58, v57), u128(0x447a0000447a0000, 0x447a0000447a0000));
        v62 = v_fsub32x4(v57, v61);
        v63 = v_fsub32x4(v_fadd32x4(v61, v57), v62);
        v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
        v65 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v59, v62), v63), 0, 0, 1, 2, 7);
        v66 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v67 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v68 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v69 = rcpps(v68);
        v70 = v_fmuladd32x4(v63, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v68) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v68, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v69, v69), v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v62);
        v71 = v_shuffle32x4(v_fsub32x4(v59, v70), 0, 0, 1, 6, 3);
        v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        v75 = rsqrtps(v74);
        v76 = *(uint32_u *)&g_14a9f68e0;
        v77 = (uint128_t)as_u32(f32_min_x86(v60, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v74)) & as_u32(f32_fma(f32_fma(as_f32((uint32_t)v75) * as_f32((uint32_t)v75) * as_f32((uint32_t)v74), -0.5f, 0.5f), as_f32((uint32_t)v75), as_f32((uint32_t)v75)) * as_f32((uint32_t)v74)))));
        *(uint128_t *)&local_4d8[48] = v_fmuladd32x4(v_fcmp_olt32x4(0, v74) & v_fmul32x4(v75, v71), v_shuffle32x4(v77, v77, 0, 0, 0, 0), v70);
        ((__regs_t (*)(FD_ANYARGS))sub_1453f5f90)(&g_14a9f6880, local_4d8, v76,   &v78);
        v79 = *(float_u *)(g_14a9f4a18 + v1) - a1->f0x8_f32;
        if (!(5.0f > v79)) {
            v80 = 1.0f;
        } else {
            v81 = v79 * 0.2f;
            v80 = as_f32((uint32_t)~(int32_t)-(int32_t)(v81 < 0.0f) & as_u32(f32_min_x86(1.0f, v81)));
        }
        v82 = 1.0f + as_f32((uint32_t)v78);
        v83 = insert128(0x3f800000, as_u32(v82), 0, 32);
        v84 = v82 * 1.5707964f;
        v85 = v80 * as_f32((uint32_t)as_u128(sinf(1.0f - v84)));
        v86 = sinf(v84);
        v87 = (struct s_1410500d0_34 *)sub_144da31b0(v2);
        if (v87 != NULL) {
            v88 = v85 * v50 * *(float_u *)&g_14a9f683c;
            v89 = as_f32((as_u32(v88) & 0x7fffff) | 0x3f800000);
            sub_144e63040(v87->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v87->f0x7e_8 * 0x8ad0 + 0x8ac0), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v88 + -1e-5f), insert128(v4, as_u32(f32_fma(v89, f32_fma(v89, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v88) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
        }
        v90 = v80 * as_f32((uint32_t)v86);
        v91 = (struct s_1410500d0_35 *)sub_144da31b0(v53);
        if (v91 != NULL) {
            v92 = v50 * v90 * *(float_u *)&g_14a9f683c;
            v93 = as_f32((as_u32(v92) & 0x7fffff) | 0x3f800000);
            sub_144e63040(v91->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v91->f0x7e_8 * 0x8ad0 + 0x8ac0), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v92 + -1e-5f), insert128(v4, as_u32(f32_fma(v93, f32_fma(v93, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v92) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
        }
        ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)((void *)&g_14a9f4a58 + v1, v83,   &v94);
        *(uint32_u *)(g_14a9f4aa0 + v1) = v94;
        v95 = *(uint128_t *)a2;
        v96 = *(uint128_t *)v3;
        v97 = v_fsub32x4(v4, v95);
        v98 = v_fsub32x4(v96, v95);
        v99 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
        v100 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
        v101 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
        v102 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
        v103 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7)));
        if (__builtin_expect(!!(!(v103 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7)))) || !(v103 > 3600.0f)), 0)) {
            if (__builtin_expect(!!(!(a1->f0x8_f32 > as_f32((uint32_t)v_shuffle64x2(v96, v96, 1, 2)))), 0)) {
                v104 = v_fsub32x4(v96, v70);
                v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
                v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                *(uint32_u *)(g_14a9f4aa4 + v1) = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                if (*(uint8_t *)(g_14a9f4aaa + v1) != 1) goto continue_b3;
                v107 = *(float_u *)(g_14a9f4a90 + v1);
                v108 = *(float_u *)v46;
                if (!(v108 > v107)) {
                    v109 = *(float_u *)(g_14a9f4a98 + v1);
                    if (!(v109 > v107)) goto continue_b3;
                    v110 = *(ptr_u *)(g_14a9f4a88 + v1);
                    *(float_u *)(g_14a9f4a98 + v1) = v109 - v107;
                    v111 = v110 + 44;
                    v112 = v110 + 60;
                } else {
                    *(float_u *)v46 = v108 - v107;
                    v113 = *(float_u *)(g_14a9f4a98 + v1);
                    v114 = *(ptr_u *)(g_14a9f4a88 + v1);
                    if (v113 > v107) {
                        *(float_u *)(g_14a9f4a98 + v1) = v113 - v107;
                        v111 = v114 + 44;
                        v112 = v114 + 60;
                    } else {
                        v111 = v114 + 36;
                        v112 = v114 + 52;
                    }
                }
                local_500 = *(uint64_u *)v111;
                local_4f8 = *(uint64_u *)v112;
                *(uint32_u *)local_4e0 = 0;
                *(uint16_u *)&local_4e0[4] = *(uint16_u *)&local_4e0[4] | 0x7ff;
                *(uint32_u *)local_4ec = 0;
                *(uint16_u *)&local_4ec[4] = *(uint16_u *)&local_4ec[4] | 0x7ff;
                v115 = (*(uint8_t *)&local_4ec[6] & 0xe0) | 0xf;
                *(uint8_t *)&local_4e0[6] = (*(uint8_t *)&local_4e0[6] & 0xe0) | 0xf;
                *(uint8_t *)&local_4ec[6] = v115;
                ((struct s_1452b3070_0 * (*)(FD_ANYARGS))sub_1452b3070)(local_478, __noarg);
                v116 = *(uint64_u *)&g_14ab7ef38;
                *(uint128_t *)local_478 = *(uint128_t *)v3;
                v117 = v50 * v90 * *(float_u *)&g_14a9f683c;
                v118 = (uint64_t)(uint32_t)v116 * 0x5cdcfaa7 + (v116 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v118;
                v119 = (uint32_t)v118 & 0x7fffffff;
                *(uint32_u *)&local_478[752] = v119 - (uint32_t)(((uint64_t)v119 * 0x288df0cb) >> 36) * 101;
                v120 = as_f32((as_u32(v117) & 0x7fffff) | 0x3f800000);
                v121 = local_500;
                *(uint32_u *)&local_478[332] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v117), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v120, f32_fma(v120, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v117) >> 23) - 127))), 0, 32), 0xc2c80000);
                sub_140203990(&g_14a9ecd60, v121, local_4ec, local_478);
                v122 = v85 * v50 * *(float_u *)&g_14a9f683c;
                v123 = local_4f8;
                v124 = as_f32((as_u32(v122) & 0x7fffff) | 0x3f800000);
                *(uint32_u *)&local_478[332] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v122), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v124, f32_fma(v124, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v122) >> 23) - 127))), 0, 32), 0xc2c80000);
                sub_140203990(&g_14a9ecd60, v123, local_4e0, local_478);
                v125 = (struct s_1410500d0_38 *)sub_144da31b0(local_4e0);
                if (v125 != NULL) {
                    sub_1451730d0(v125->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v125->f0x7e_8 * 0x8ad0 + 0x8ac0), 1.0f);
                }
                v126 = (struct s_1410500d0_39 *)sub_144da31b0(local_4ec);
                if (v126 != NULL) {
                    sub_1451730d0(v126->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v126->f0x7e_8 * 0x8ad0 + 0x8ac0), 1.0f);
                }
                sub_144de1380(local_fe);
                goto continue_b3;
            }
        }
        v127 = sub_144da31b0(v2);
        v128 = sub_144da31b0(v53);
        *(uint64_u *)local_478 = 0x20000000c;
        *(uint64_u *)&local_478[8] = v127;
        *(uint64_u *)&local_478[16] = v128;
        sub_14169d6d0(local_478, 0x7585d45d);
    continue_b3:
        v1 = v1 + 160;
    } while (v1 != 1280);
    return;
}

void sub_141050ca0(void *a1)
{
    uint8_t local_98[17];
    uint8_t local_78[96];

    *(uint128_t *)local_98 = *(uint128_t *)a1;
    *(uint8_t *)&local_98[16] = 1;
    sub_140f58140(local_78);
    *(uint128_t *)local_78 = *(uint128_t *)a1;
    *(uint64_u *)&local_78[16] = 0x20042c80000;
    *(ptr_u *)&local_78[80] = (void *)&g_14a9f4f10;
    *(ptr_u *)&local_78[32] = local_98;
    *(ptr_u *)&local_78[24] = (void *)sub_140f585c0;
    *(uint8_t *)&local_78[45] = *(uint8_t *)&local_78[45] | 2;
    sub_140f580d0(local_78);
    *(uint128_t *)&g_14a9f6870 = *(uint128_t *)a1;
    *(uint64_u *)&g_14a9f6978 = *(uint64_u *)&local_78[88];
    return;
}

void sub_141050d30(void)
{
    uint32_t v1, v3, v4, v5, v7, v11, v15, v16;
    void *v2, *v14;
    uint64_t v6, v8;
    struct s_141050d30_32 *v9;
    uint16_t v10;
    uint8_t v12, v13;

    *(uint32_u *)&g_14a9f5f1c = 0;
    v1 = *(uint32_u *)&g_14a9f6978;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = 0;
    v4 = 0;
    v5 = v1;
    do {
        v6 = ((int64_t)(int32_t)v3 << 2) + (uint64_t)g_14a9f4f10;
        v7 = *(uint32_u *)v6;
        v8 = (uint64_t)v7 & 0xffff;
        if (v8 == 0xffff || (uint32_t)v8 > 4799) goto continue_b10;
        v9 = *(ptr_u *)(v2 + (v8 << 3) + 3120);
        if (v9 == NULL) goto continue_b10;
        v10 = v9->f0x8_16;
        v11 = v7 >> 16;
        v12 = v10 != 0;
        v13 = v9->f0x48_16 != 0;
        if (v11 >= v10) goto continue_b10;
        if ((v12 | v13) == 0) goto continue_b10;
        v14 = (void *)v9->f0x0_64;
        if (v14 != NULL && (*(uint8_t *)(v14 + (uint64_t)v11 * 52 + 17) & 2) != 0) {
            v15 = v4 + 1;
            *(uint32_u *)&g_14a9f5f1c = v15;
            *(uint32_u *)(g_14a9f5f20 + ((uint64_t)v4 << 2)) = *(uint32_u *)v6;
            v5 = *(uint32_u *)&g_14a9f6978;
            v4 = v15;
        }
    continue_b10:
        v16 = v3 + 1;
        v3 = v16;
    } while (v3 < v5);
    return;
}

int32_t sub_141050e00(void *a1)
{
    uint32_t v1, v60;
    uint64_t v2, v3, v4, v8, v34, v50, v55, v56, v58, v61, v62, v66, v114, v115, v116;
    int64_t v5, v6;
    uint32_t v7, v12, v33, v37, v53, v70, v73, v102, v107;
    void *v9, *v15, *v40, *v41, *v42, *v51, *v52, *v63, *v69, *v74, *v75, *v103, *v108;
    struct s_141050e00_32 *v10;
    uint16_t v11, v36;
    bool v13, v14, v38;
    float v16, v111;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v43, v44,
        v45, v46, v47, v48, v49, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v112, v113;
    struct s_141050e00_33 *v35;
    uint8_t v39, v54;
    struct s_141050e00_36 *v57;
    struct s_1451e3ff0_1 *v59;
    struct s_144dd33e0_1 *v64;
    struct s_141050e00_37 *v65, *v68, *v101;
    struct s_141050e00_38 *v67;
    struct s_141050e00_39 *v71;
    struct s_141050e00_40 *v72;
    struct s_141050e00_41 *v100;
    struct s_141050e00_42 *v104;
    struct s_141050e00_43 *v105;
    struct s_141050e00_44 *v106;
    struct s_141050e00_45 *v109;
    struct s_141050e00_46 *v110;
    uint8_t local_b2c[28];
    uint32_t local_b0c;
    uint8_t local_b08[24];
    uint8_t local_af0[20];
    uint128_t local_ad8;
    uint8_t local_ac8[100];
    uint8_t local_a58[16];
    uint8_t local_a48[2400];

    local_ad8 = *(uint128_t *)a1;
    sub_141051b00(&local_ad8);
    v1 = *(uint32_u *)&g_14a9f5714;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = *(uint64_u *)&g_14ab7ef38;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v4;
    v5 = (uint32_t)v4 & 0x7fffffff;
    v6 = v5 / v1;
    if ((int32_t)v6 != v6) __trap("de");
    v7 = *(uint32_u *)(g_14a9f5718 + ((uint64_t)(uint32_t)(v5 % v1) << 2));
    v8 = (uint64_t)v7 & 0xffff;
    if (v8 == 0xffff) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    sub_14104f830(local_ac8);
    if ((uint32_t)v8 > 4799) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v9 = *(ptr_u *)&g_14a9e88c0;
    v10 = *(ptr_u *)(v9 + (v8 << 3) + 3120);
    if (v10 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v11 = v10->f0x8_16;
    v12 = v7 >> 16;
    v13 = v11 != 0;
    v14 = v10->f0x48_16 != 0;
    if (v12 >= v11) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((v13 | v14) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v15 = (void *)v10->f0x0_64;
    if (v15 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v16 = as_f32((uint32_t)sub_14104f8d0(v9, v7, 0.0f, 0.0f, 0));
    *(uint32_u *)local_ac8 = v7;
    v17 = (uint128_t)as_u32(v16 * 0.63661975f);
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v20 = v_ftosi_rtz32x4(v_fadd32x4(v18, v19));
    v21 = v_sitof32x4(v20);
    v22 = v_fmuladd32x4(v21, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0)));
    v23 = v_fmul32x4(v22, v22);
    v24 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
    v25 = v20 & u128(0x100000001, 0x100000001);
    v26 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v_select32x4(v_eq32x4(v25, 0), v24, v26);
    v28 = v_select32x4(v_sub32x4(0, v25), v24, v26);
    v29 = v_select32x4(v_eq32x4(v_sub32x4(v20, v_eq32x4(v19, v19)) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
    v30 = v_fmul32x4(v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v31 = v_fmul32x4(v_shuffle32x4(v29, v29, 1, 0, 7, 7), 0x3f800000);
    v32 = v_fadd32x4(v30, v31);
    *(uint128_t *)&local_ac8[16] = v_shuffle32x4(v_shuffle32x4(v32, v32, 0, 0, 6, 5), v_fsub32x4(v31, v30), 5, 1, -1, 3);
    *(uint16_u *)&local_ac8[56] = 1;
    *(uint8_t *)&local_ac8[65] = *(uint8_t *)&local_ac8[65] | 2;
    sub_14104fc30(v9, local_ac8);
    if (*(uint16_u *)&local_ac8[96] == 0xffff) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v33 = *(uint32_u *)&local_ac8[96];
    v34 = (uint64_t)v33 & 0xffff;
    if (v34 == 0xffff || (uint32_t)v34 > 4799) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v35 = *(ptr_u *)(v9 + (v34 << 3) + 3120);
    if (v35 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v36 = v35->f0x8_16;
    v37 = v33 >> 16;
    v38 = v36 != 0;
    v39 = v35->f0x48_16 != 0;
    if (v37 >= v36 || (v38 | v39) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v40 = (void *)v35->f0x0_64;
    if (v40 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v41 = v15 + (uint64_t)v12 * 52;
    v42 = v40 + (uint64_t)v37 * 52;
    if (v41 == v42) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v43 = *(uint128_u *)v41;
    v44 = *(uint128_u *)v42;
    v45 = v_fsub32x4(v44, v43);
    v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_fcmp_olt32x4(0, v48) & v_fmul32x4(rsqrtps(v48), v45);
    v50 = 0;
    v2 = 0;
    do {
        v51 = (void *)&g_14a9f4a68 + v50;
        if (sub_144da31b0(v51) != 0) goto continue_b19;
        v52 = (void *)&g_14a9f4a70 + v50;
        *(ptr_u *)&local_b2c[4] = v52;
        if (sub_144da31b0(v52) != 0) goto continue_b19;
        sub_140004b40(&g_149f13f48);
        *(ptr_u *)&local_a58[8] = local_a48;
        *(uint64_u *)local_a58 = 300;
        sub_1452578f0(local_a58, &g_149f13f68);
        sub_144d9dab0(&g_149f13f48);
        sub_1404a4b10(local_a58, 0x1000000);
        sub_14235f6b0(*(uint32_u *)&local_a58[4], *(uint64_u *)&local_a58[8], &local_b0c);
        v53 = local_b0c;
        v54 = 1;
        if (__builtin_expect(!!((~v53 & 0x3fffff) != 0), 0)) {
            v55 = sub_144e929d0(v53);
            *(uint64_u *)&local_b2c[20] = v55;
            if (v55 != 0 && *(uint32_u *)(*(uint64_u *)&local_b2c[20] + 476) <= 6) {
                v56 = *(uint64_u *)(*(uint64_u *)&local_b2c[20] + 96);
                if (v56 != 0) {
                    v57 = (struct s_141050e00_36 *)sub_140258b20(sub_144ddb100(0), v56, 2);
                    if (__builtin_expect(!!(v57 != NULL), 0)) {
                        *(uint64_u *)local_af0 = 0;
                        *(uint64_u *)&local_af0[8] = 0xffffffff00000000;
                        *(uint32_u *)&local_af0[16] = 0;
                        if ((uint8_t)sub_145412a40(local_af0, (uint64_t)v57->f0xc_32 | 0xffffffff00000000) != 0) {
                            *(uint128_t *)local_b08 = 0;
                            v58 = sub_144ddb100(0);
                            v59 = *(ptr_u *)local_af0;
                            *(uint64_u *)&local_b2c[12] = v58;
                            v60 = (uint32_t)sub_145352f00(v59, 0xf0b1445d);
                            if (v60 < 0) {
                                *(uint32_u *)local_b2c = 0xffffffff;
                                v61 = 0xffffffff;
                            } else {
                                sub_1451e3fc0(local_b2c, v59, (uint32_t)v60);
                                v61 = *(uint32_u *)local_b2c;
                            }
                            v62 = sub_144dd3360(*(uint64_u *)&local_b2c[12], v61, local_b08);
                            v54 = 1;
                            if ((uint8_t)v62 != 0) {
                                v63 = *(ptr_u *)local_b08;
                                v64 = *(ptr_u *)&local_b08[8];
                                *(ptr_u *)&local_b2c[12] = v63;
                                *(ptr_u *)&local_b08[16] = v64;
                                if ((uint8_t)sub_144dd33e0(v63, v64, 0xfffffffd, 0) != 0) {
                                    v65 = *(ptr_u *)&local_b2c[12];
                                    v66 = sub_144dd33e0(v65, *(uint64_u *)&local_b08[16], 123, 0);
                                    v67 = *(ptr_u *)&local_b2c[20];
                                    v68 = (uint8_t)v66 == 0 ? NULL : v65;
                                    *(ptr_u *)(g_14a9f4a78 + v50) = v67;
                                    *(ptr_u *)(g_14a9f4a80 + v50) = v57;
                                    *(ptr_u *)(g_14a9f4a88 + v50) = v68;
                                    *(float_u *)(g_14a9f4a94 + v50) = (v67->f0x44_f32 - v67->f0x34_f32) * 0.66f;
                                    *(uint64_u *)(g_14a9f4a98 + v50) = 0;
                                    v69 = v41 + 32;
                                    v70 = *(uint32_u *)v69;
                                    if (v70 == *(uint32_u *)&g_14a9f6984) {
                                        v71 = *(ptr_u *)&g_14a9f6968;
                                        if (v71 != NULL) {
                                            *(uint32_u *)(g_14a9f4a90 + v50) = v71->f0x8_32;
                                            goto L_b45;
                                        }
                                    }
                                    if (v70 == 0) {
                                        v72 = NULL;
                                    } else {
                                        v72 = (struct s_141050e00_40 *)sub_144e7e0f0(sub_144ddb100(0), v70, 85);
                                    }
                                    if (v72 == NULL) {
                                        v72 = *(ptr_u *)&g_14a9f6960;
                                    }
                                    if (v72 == NULL) {
                                        *(uint32_u *)(g_14a9f4a90 + v50) = 0x41400000;
                                    } else {
                                        *(uint32_u *)(g_14a9f4a90 + v50) = v72->f0x8_32;
                                        *(uint32_u *)&g_14a9f6984 = *(uint32_u *)v69;
                                        *(ptr_u *)&g_14a9f6968 = v72;
                                    }
                                L_b45:
                                    v73 = *(uint32_u *)&local_ac8[96];
                                    *(uint128_t *)(g_14a9f4a20 + v50) = v49;
                                    *(uint128_t *)(g_14a9f4a10 + v50) = v43;
                                    *(uint32_u *)(g_14a9f4a50 + v50) = v7;
                                    *(uint128_t *)(g_14a9f4a30 + v50) = v43;
                                    *(uint32_u *)(g_14a9f4a54 + v50) = v73;
                                    *(uint128_t *)(g_14a9f4a40 + v50) = v44;
                                    *(uint8_t *)(g_14a9f4aa9 + v50) = 1;
                                    *(uint8_t *)(g_14a9f4aa8 + v50) = (uint8_t)(*(uint32_u *)(v41 + 12) >> 17) & 1;
                                    v74 = (void *)g_14a9f4a64 + v50;
                                    *(uint8_t *)v74 = *(uint8_t *)v74 | 2;
                                    v75 = (void *)g_14a9f4aaa + v50;
                                    *(uint8_t *)v75 = 1;
                                    if (__builtin_expect(!!(v50 != 0), 0)) {
                                        if (*(uint8_t *)g_14a9f4aaa == 1) {
                                            if (sub_144da31b0(&g_14a9f4a68) != 0) {
                                                v76 = v_fsub32x4(*(uint128_t *)g_14a9f4a10, v43);
                                                v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
                                                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                                                if (3600.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)))) {
                                                    *(uint8_t *)v75 = 0;
                                                    goto L_b54;
                                                }
                                            }
                                        }
                                        if (v50 == 160) goto L_b73;
                                    }
                                    if (__builtin_expect(!!(*(uint8_t *)&g_14a9f4b4a == 1), 0)) {
                                        if (sub_144da31b0(&g_14a9f4b08) != 0) {
                                            v79 = v_fsub32x4(*(uint128_t *)&g_14a9f4ab0, v43);
                                            v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                                            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                                            if (3600.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)))) {
                                                *(uint8_t *)v75 = 0;
                                                goto L_b54;
                                            }
                                        }
                                    }
                                    if (__builtin_expect(!!(v50 != 320), 0)) {
                                    L_b73:
                                        if (*(uint8_t *)&g_14a9f4bea == 1) {
                                            if (sub_144da31b0(&g_14a9f4ba8) != 0) {
                                                v82 = v_fsub32x4(*(uint128_t *)&g_14a9f4b50, v43);
                                                v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
                                                v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                                                if (3600.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)))) {
                                                    *(uint8_t *)v75 = 0;
                                                    goto L_b54;
                                                }
                                            }
                                        }
                                        if (v50 == 480) goto L_b77;
                                    }
                                    if (__builtin_expect(!!(*(uint8_t *)&g_14a9f4c8a == 1), 0)) {
                                        if (sub_144da31b0(&g_14a9f4c48) != 0) {
                                            v85 = v_fsub32x4(*(uint128_t *)&g_14a9f4bf0, v43);
                                            v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
                                            v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                                            if (3600.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)))) {
                                                *(uint8_t *)v75 = 0;
                                                goto L_b54;
                                            }
                                        }
                                    }
                                    if (__builtin_expect(!!(v50 != 640), 0)) {
                                    L_b77:
                                        if (*(uint8_t *)&g_14a9f4d2a == 1) {
                                            if (sub_144da31b0(&g_14a9f4ce8) != 0) {
                                                v88 = v_fsub32x4(*(uint128_t *)&g_14a9f4c90, v43);
                                                v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                                                v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                                                if (3600.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)))) {
                                                    *(uint8_t *)v75 = 0;
                                                    goto L_b54;
                                                }
                                            }
                                        }
                                        if (v50 == 800) goto L_b81;
                                    }
                                    if (__builtin_expect(!!(*(uint8_t *)&g_14a9f4dca == 1), 0)) {
                                        if (sub_144da31b0(&g_14a9f4d88) != 0) {
                                            v91 = v_fsub32x4(*(uint128_t *)&g_14a9f4d30, v43);
                                            v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
                                            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                                            if (3600.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)))) {
                                                *(uint8_t *)v75 = 0;
                                                goto L_b54;
                                            }
                                        }
                                    }
                                    if (v50 != 960) {
                                    L_b81:
                                        if (*(uint8_t *)&g_14a9f4e6a == 1) {
                                            if (sub_144da31b0(&g_14a9f4e28) != 0) {
                                                v94 = v_fsub32x4(*(uint128_t *)&g_14a9f4dd0, v43);
                                                v95 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
                                                v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                                                if (3600.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7)))) {
                                                    *(uint8_t *)v75 = 0;
                                                    goto L_b54;
                                                }
                                            }
                                        }
                                        if (v50 == 1120) goto L_b54;
                                    }
                                    if (*(uint8_t *)&g_14a9f4f0a == 1) {
                                        if (sub_144da31b0(&g_14a9f4ec8) != 0) {
                                            v97 = v_fsub32x4(*(uint128_t *)&g_14a9f4e70, v43);
                                            v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                                            v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                                            if (3600.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)))) {
                                                *(uint8_t *)v75 = 0;
                                            }
                                        }
                                    }
                                L_b54:
                                    sub_140203990(&g_14a9ecd60, v68->f0x54_64, v51, 0);
                                    sub_140203990(&g_14a9ecd60, v68->f0x4c_64, *(uint64_u *)&local_b2c[4], 0);
                                    v100 = (struct s_141050e00_41 *)sub_144da31b0(v51);
                                    if (v100 == NULL) {
                                        v101 = v68;
                                    } else {
                                        v102 = *(uint32_u *)&g_14ab73a8c;
                                        v103 = *(ptr_u *)&g_14ab73aa0;
                                        sub_1451730d0(v100->f0xd4_16 * v102 + *(uint64_u *)(v103 + (uint64_t)v100->f0x7e_8 * 0x8ad0 + 0x8ac0), 1.0f);
                                        v104 = (struct s_141050e00_42 *)sub_144da31b0(v51);
                                        sub_145316360(v104->f0xd4_16 * v102 + *(uint64_u *)(v103 + (uint64_t)v104->f0x7e_8 * 0x8ad0 + 0x8ac0), 0);
                                        v105 = (struct s_141050e00_43 *)sub_144da31b0(v51);
                                        sub_140e8a420(v105->f0xd4_16 * v102 + *(uint64_u *)(v103 + (uint64_t)v105->f0x7e_8 * 0x8ad0 + 0x8ac0), 1.0f);
                                        v101 = (struct s_141050e00_37 *)(uint64_t)v102;
                                    }
                                    v106 = (struct s_141050e00_44 *)sub_144da31b0(*(uint64_u *)&local_b2c[4]);
                                    if (v106 != NULL) {
                                        v107 = *(uint32_u *)&g_14ab73a8c;
                                        v108 = *(ptr_u *)&g_14ab73aa0;
                                        sub_1451730d0(v106->f0xd4_16 * v107 + *(uint64_u *)(v108 + (uint64_t)v106->f0x7e_8 * 0x8ad0 + 0x8ac0), 1.0f);
                                        v68 = *(ptr_u *)&local_b2c[4];
                                        v109 = (struct s_141050e00_45 *)sub_144da31b0(v68);
                                        sub_145316360(v109->f0xd4_16 * v107 + *(uint64_u *)(v108 + (uint64_t)v109->f0x7e_8 * 0x8ad0 + 0x8ac0), 0);
                                        v110 = (struct s_141050e00_46 *)sub_144da31b0(v68);
                                        sub_140e8a420(v110->f0xd4_16 * v107 + *(uint64_u *)(v108 + (uint64_t)v110->f0x7e_8 * 0x8ad0 + 0x8ac0), 1.0f);
                                        v101 = (struct s_141050e00_37 *)(uint64_t)v107;
                                    }
                                    if (__builtin_expect(!!(sub_144da31b0(v51) == 0), 0)) {
                                        if (sub_144da31b0(*(uint64_u *)&local_b2c[4]) == 0) {
                                            v54 = 1;
                                            v2 = ((uint64_t)v101 & 0xffffffffffffff00) | 1;
                                            goto L_b23;
                                        }
                                    }
                                    v111 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a9f6978 * 0.05f;
                                    v112 = v_select32x4(insert128(__clobbered_xmm2, (uint32_t)-(int32_t)(v111 < 0.25f), 0, 32), u128(0x3e8000003e800000, 0x3e8000003e800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v111)), 0, 32));
                                    v113 = sub_144d9ff70(&g_14a9f6720, insert128(__clobbered_xmm2, as_u32(f32_fma((float)*(int32_u *)&g_14ab5cdd4, 0.016666668f, (float)*(int32_u *)&g_14ab5cdd0)), 0, 32));
                                    v114 = *(uint64_u *)&g_14ab7ef38;
                                    v115 = (uint64_t)(uint32_t)v114 * 0x5cdcfaa7 + (v114 >> 32);
                                    *(uint64_u *)&g_14ab7ef38 = v115;
                                    *(float_u *)&g_14a9f6974 = f32_fma(2.9802322e-7f, (float)(int32_t)((uint32_t)v115 & 0x7fffff), 0.5f) * as_f32((uint32_t)v113) / as_f32((uint32_t)v112);
                                    v54 = 0;
                                    v2 = ((uint64_t)v101 & 0xffffffffffffff00) | 1;
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b23:
        *(uint32_u *)&local_a58[4] = 0;
        v116 = *(uint64_u *)&local_a58[8];
        if (__builtin_expect(!!((uint64_t)local_a48 != v116 && v116 != 0), 0)) {
            sub_144d9c130(v116);
        }
        if (v54 == 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    continue_b19:
        v50 = v50 + 160;
    } while (v50 != 1280);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_141051b00(void *a1)
{
    uint32_t v1, v3, v5, v7, v11, v46, v47;
    void *v2, *v14, *v15;
    uint64_t v4, v6, v8;
    struct s_141051b00_32 *v9;
    uint16_t v10;
    uint8_t v12, v13;
    uint128_t v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    float v19;

    *(uint32_u *)&g_14a9f5714 = 0;
    v1 = *(uint32_u *)&g_14a9f6978;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = 0;
    v4 = 0;
    v5 = v1;
    do {
        v6 = ((int64_t)(int32_t)v3 << 2) + (uint64_t)g_14a9f4f10;
        v7 = *(uint32_u *)v6;
        v8 = (uint64_t)v7 & 0xffff;
        if (v8 == 0xffff || (uint32_t)v8 > 4799) goto continue_b10;
        v9 = *(ptr_u *)(v2 + (v8 << 3) + 3120);
        if (v9 == NULL) goto continue_b10;
        v10 = v9->f0x8_16;
        v11 = v7 >> 16;
        v12 = v10 != 0;
        v13 = v9->f0x48_16 != 0;
        if (v11 >= v10) goto continue_b10;
        if ((v12 | v13) == 0) goto continue_b10;
        v14 = (void *)v9->f0x0_64;
        if (v14 == NULL) goto continue_b10;
        v15 = v14 + (uint64_t)v11 * 52;
        if (*(uint8_t *)(v15 + 43) != 0) goto continue_b10;
        v16 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)v15);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) >= 625.0f) goto continue_b10;
        v19 = as_f32((uint32_t)sub_14104f8d0(v2, *(uint32_u *)(v15 + 20), 0.0f, 0.0f, 0));
        v20 = (uint128_t)as_u32(v19 * 0.63661975f);
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = (v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v23 = v_ftosi_rtz32x4(v_fadd32x4(v21, v22));
        v24 = v_sitof32x4(v23);
        v25 = v23 & u128(0x100000001, 0x100000001);
        v26 = v_fmuladd32x4(v24, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v24, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0)));
        v27 = v_fmul32x4(v26, v26);
        v28 = v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v26);
        v29 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v30 = v_select32x4(v_eq32x4(v25, 0), v28, v29);
        v31 = v_select32x4(v_sub32x4(0, v25), v28, v29);
        v32 = v_select32x4(v_eq32x4(v_sub32x4(v23, v_eq32x4(v22, v22)) & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
        v33 = v_fmul32x4(v_select32x4(v_eq32x4(v23 & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v34 = v_fmul32x4(v_shuffle32x4(v32, v32, 1, 0, 7, 7), 0x3f800000);
        v35 = v_fadd32x4(v33, v34);
        v36 = v_shuffle32x4(v16, 0, 0, 1, 6, 3);
        v37 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v34, v33), v35, 1, 0, 4, 4), v35, 0, 2, 6, 5), 0, 0, 1, 6, 3);
        v38 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v43) & v_fmul32x4(v37, rsqrtps(v43)), v_fcmp_olt32x4(0, v40) & v_fmul32x4(rsqrtps(v40), v36)), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))))) {
            v46 = v4 + 1;
            *(uint32_u *)&g_14a9f5714 = v46;
            *(uint32_u *)(g_14a9f5718 + ((uint64_t)(uint32_t)v4 << 2)) = *(uint32_u *)v6;
            v5 = *(uint32_u *)&g_14a9f6978;
            v4 = v46;
        }
    continue_b10:
        v47 = v3 + 1;
        v3 = v47;
    } while (v3 < v5);
    return;
}
