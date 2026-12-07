#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/audio/audio_14004be40.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7d90.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/audio/audio_1401f01a0.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/system/system_140329a70.h"
#include "americas/src/sub_story/game/camera/camera_14074f6d0.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/vfx/vfx_141f87230.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/camera/camera_1435c4b20.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144dd4320.h"
#include "americas/src/sub_story/game/system/system_144dee550.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144e50cb0.h"
#include "americas/src/sub_story/game/audio/audio_144e54970.h"
#include "americas/src/sub_story/game/physics/physics_144e695b0.h"
#include "americas/src/sub_story/game/physics/physics_144e695d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89c50.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/system/system_144e9df40.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5ba0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144eab9d0.h"
#include "americas/src/sub_story/game/system/system_144ecc350.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed4530.h"
#include "americas/src/sub_story/game/task/ai_144ed45a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/audio/audio_144f87be0.h"
#include "americas/src/sub_story/game/audio/audio_144f88700.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff5220.h"
#include "americas/src/sub_story/game/camera/camera_144ff5cf0.h"
#include "americas/src/sub_story/game/camera/camera_144ff5d30.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff5eb0.h"
#include "americas/src/sub_story/game/physics/physics_144ff6190.h"
#include "americas/src/sub_story/game/task/ai_14500d730.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/scene/scene_14509f530.h"
#include "americas/src/sub_story/game/peds/peds_1450eae60.h"
#include "americas/src/sub_story/game/peds/peds_1450eb040.h"
#include "americas/src/sub_story/game/peds/peds_1450eb310.h"
#include "americas/src/sub_story/game/peds/peds_1450eb350.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/audio/audio_1451a6750.h"
#include "americas/src/sub_story/game/camera/camera_1451cae60.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1eb0.h"
#include "americas/src/sub_story/game/scene/scene_1451f3eb0.h"
#include "americas/src/sub_story/game/network/network_1452d3170.h"
#include "americas/src/sub_story/game/control/control_14548a390.h"
#include "americas/src/sub_story/game/system/system_1454f5170.h"
#include "americas/src/sub_story/game/renderer/renderer_145523e70.h"
#include "americas/src/sub_story/game/streaming/streaming_145551f40.h"
#include "americas/src/sub_story/game/network/network_145579fe0.h"
#include "americas/src/sub_story/game/audio/audio_14558dbb0.h"
#include "americas/src/sub_story/game/physics/physics_1455bf320.h"
#include "americas/src/sub_story/game/physics/physics_1455bf330.h"
#include "americas/src/sub_story/game/physics/physics_1455bf340.h"
#include "americas/src/sub_story/game/physics/physics_1455bf380.h"
#include "americas/src/sub_story/game/physics/physics_1455bf3b0.h"
#include "americas/src/sub_story/game/physics/physics_1455bf410.h"
#include "americas/src/sub_story/game/physics/physics_1455bf420.h"
#include "americas/src/sub_story/game/network/network_1455c60a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1402264d0(struct s_1402264d0_0 *a1, struct s_1402267a0_1 *a2, uint8_t a3, void *a4)
{
    uint64_t v1, v3, v5;
    uint32_t v2, v9;
    uint8_t v4;
    uint128_t v6, v7, v10, v11, v13, v14, v15, v16;
    bool v8;
    struct s_1402264d0_37 *v12;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!((uint8_t)sub_1402267a0(a1, a2, a3) == 0), 0)) {
        return 0xffffffff;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) == 0) {
            v3 = 88;
        } else {
            v3 = 92;
        }
    }
    v5 = *(int32_u *)(g_14a210cb8 + v3);
    v6 = sub_144e695b0(a1);
    v7 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)(g_14a94bca0 + v5 * 1840));
    sub_140004b40(&g_1487ba8c8);
    sub_1450eae60(a1);
    if (a3 == 0) {
        v8 = a4 == NULL;
        if (!v8) {
            if (!((*(uint64_u *)a4 >> 8 >> ((uint64_t)*(uint32_u *)(*(uint64_u *)&g_14a02cf00 + 12) & 0x3f)) & 1)) {
                v9 = 0xffffffff;
                goto L_b16;
            }
        }
        if ((a1->f0x7e_8 & 2) != 0 || (a1->f0x81_8 & 8) != 0) {
            v9 = 0xffffffff;
        } else {
            v10 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v9 = (uint32_t)sub_140228860(a1, f32_max_x86(f32_fma(-as_f32((uint32_t)v6), as_f32((uint32_t)v6), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))), 0.0f));
        }
        if (v8) goto L_b8;
    L_b16:
        v12 = (struct s_1402264d0_37 *)sub_140226790();
        if (v12->f0x752_8 == 1 && (*(uint64_u *)a4 >> 8 >> ((uint64_t)v12->f0xc_32 & 0x3f)) & 1) {
            if ((a1->f0x80_32 & 0x2000400) == 0 && (a1->f0x7e_8 & 2) == 0) {
                v13 = sub_144e695d0(a1);
                sub_144f2b0e0(&local_68);
                v14 = *(uint128_t *)a1;
                local_88 = local_68;
                local_78 = v14;
                v15 = sub_144ff56b0(a2, &local_78, &local_88, v13);
                if (f32_lessgreater(as_f32((uint32_t)v15), 0.0f) || f32_unordered(as_f32((uint32_t)v15), 0.0f)) {
                    ((void (*)(FD_ANYARGS))sub_140226b80)(a1,   &v16);
                    sub_140329a70(a1, v15, v16, 1);
                }
            }
        }
    } else {
        sub_1450eb040(a1, a1->f0x340_64);
        v9 = 0xffffffff;
    }
L_b8:
    *(uint32_u *)(g_1488cd824 + ((int64_t)*(int32_u *)&g_1488cd820 << 2)) = *(uint32_u *)&g_1488cd814;
    sub_144d9dab0(&g_1487ba8c8);
    return v9;
}

void sub_140226750(struct s_140226750_0 *a1)
{
    a1->f0x2b0_64 = 0;
    if ((uint8_t)sub_1451a73b0(a1) != 0) {
        a1->f0x2b0_64 = sub_1450eaf10(a1->f0x2c0_32, a1->f0x2a0_64);
    }
    return;
}

struct class_1463ddef0 *sub_140226790(void)
{
    return *(ptr_u *)&g_148527dd0;
}

int32_t sub_1402267a0(struct s_1402267a0_0 *a1, struct s_1402267a0_1 *a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t v1, v2, v4, v6, v21, v25, v26;
    uint32_t v3, v22, v23;
    uint8_t v5;
    uint128_t v7, v11, v16, v17, v18, v19, v24;
    float v8, v9, v10, v14;
    uint32_t v12;
    void *v13;
    bool v15, v20;
    uint8_t local_d0[4];
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];

    if (0.001f >= a1->f0x40_f32) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (0.001f > a1->f0x44_f32) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    sub_144ff5d30(&local_cc, a1->f0x348_32);
    sub_144ff5cf0(a1, local_cc);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v3 = *(uint32_u *)v2;
    if (((uint8_t)v3 & 6) != 0) {
        v4 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v5 = *(uint32_u *)v2;
        } else {
            v5 = v3;
        }
        if ((v5 & 0x20) == 0) {
            v4 = 88;
        } else {
            v4 = 92;
        }
    }
    v6 = (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 1840;
    local_98 = *(uint128_t *)(g_14a94bca0 + v6);
    sub_144ff6190(a1, &local_98, &local_88, local_d0);
    v7 = local_88;
    if (!f32_lessgreater(as_f32((uint32_t)v7), 0.0f) && !f32_unordered(as_f32((uint32_t)v7), 0.0f)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v8 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3));
    if (__builtin_expect(!!(v8 == 0.0f), 0)) {
        a1->f0x7c_32 = a1->f0x7c_32 & 0xfffffe3f;
        a1->f0x354_32 = 0xffffffff;
    }
    v9 = as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2));
    if (__builtin_expect(!!(v9 == 0.0f), 0)) {
        a1->f0x7d_8 = a1->f0x7d_8 | 0x20;
    }
    v10 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 3, 3, 7, 7));
    if (__builtin_expect(!!(v10 == 0.0f), 0)) {
        a1->f0x7d_8 = a1->f0x7d_8 & 0xef;
    }
    v11 = sub_144ff5eb0(v7, a2, a1, 0);
    v12 = a1->f0x7c_32;
    if (((uint8_t)v12 & 4) != 0) {
        v11 = insert128(0x3f800000, as_u32((1.0f - as_f32((uint32_t)sub_1407fe970())) * as_f32((uint32_t)v11)), 0, 32);
    }
    if (!f32_lessgreater(as_f32((uint32_t)v11), 0.0f) && !f32_unordered(as_f32((uint32_t)v11), 0.0f)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v13 = (void *)g_14a94bbb0 + v6;
    a1->f0x44_f32 = as_f32((uint32_t)v11) * a1->f0x44_f32;
    a1->f0x320_f32 = as_f32((uint32_t)v11) * a1->f0x320_f32;
    if (a2 == NULL || a2->f0xe8_64 == 0 || (((uint8_t)v12 & 1) == 0 && a1->f0x360_8 == 0)) {
        v14 = 1.0f;
    } else {
        v14 = *(float_u *)(g_146521450 + ((uint64_t)a2->f0x90_8 << 2));
    }
    v15 = a2 != NULL;
    a1->f0x338_f32 = f32_min_x86(v10, v14) * a1->f0x338_f32;
    v16 = sub_144e695b0(a1);
    v17 = *(uint128_t *)a1;
    v18 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)(g_14a94c160 + v6)), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = as_f32((uint32_t)v16) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) + *(float_u *)(g_14a94c16c + v6);
    v21 = (rbp & 0xffffffffffffff00) | (uint8_t)v20;
    if ((v15 & (a3 ^ 1)) != 0 || v20) {
        v22 = v12;
        v1 = (v21 & 0xffffffffffffff00) | (((uint8_t)v21 ^ 1) | ((v22 & 0x2000010) != 0));
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v23 = a1->f0x84_32;
    if (__builtin_expect(!!(v23 != 2), 0)) {
        if (v23 == 1) {
            v21 = (rbp & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1452d3170(v13, v17, a1->f0x4_32, a1->f0x8_32, (uint32_t)v16, 0) == 0);
            goto L_b26;
        }
        if (v23 != 4) goto L_b26;
    }
    *(uint64_u *)local_78 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_78[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_78[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_78[24] = 0xff7fffffff7fffff;
    local_a8 = 0;
    sub_1451cbac0(a1, local_78, &local_a8);
    v24 = *(uint128_t *)local_78;
    local_c8 = *(uint128_t *)&local_78[16];
    local_b8 = v24;
    v25 = sub_144f87e50(&local_b8, &local_c8, (void *)&g_14a94c170 + v6);
    v21 = ((uint64_t)(uint32_t)v25 & 0xffffffffffffff00) | ((uint8_t)v25 ^ 1);
L_b26:
    if (v12 < 0 || (uint8_t)v21 != 0) {
        v22 = v12;
    } else if ((uint8_t)sub_144d9d7a0(a1->f0x348_16, a1->f0x34a_16) != 0) {
        v22 = v12;
    } else {
        v26 = sub_140226bf0(a1);
        v22 = a1->f0x7c_32;
        v21 = ((uint64_t)(uint32_t)v26 & 0xffffffffffffff00) | ((uint8_t)v26 ^ 1);
    }
    v1 = (v21 & 0xffffffffffffff00) | (((uint8_t)v21 ^ 1) | ((v22 & 0x2000010) != 0));
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_140226b80(struct s_140226b80_0 *a1)
{
    uint8_t v1, v2;
    uint128_t v3;
    uint32_t v4;
    uint128_t local_28;

    v1 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)a1->f0x7c_64 & u128(0x200000000000008, 0x200000000000008), u128(0x200000000000008, 0x200000000000008))));
    v2 = v1 >> 1;
    v3 = sub_144e695b0(a1);
    local_28 = *(uint128_t *)a1;
    v4 = a1->f0x348_32;
    sub_1450eb350(&local_28, v4, v3, v2, v1 & 1);
    return;
}

int8_t sub_140226bf0(struct s_140226bf0_0 *a1)
{
    uint128_t xmm15;
    uint32_t v1, v13;
    float v2, v64;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v16, v17, v18, v19, v20, v21, v22, v50, v51, v52,
        v53, v55, v56, v60, v61, v62, v63, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75;
    uint64_t v12, v14, v54, v58, v59;
    uint8_t v15;
    v256_t v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49;
    void *v57;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    v1 = a1->f0x84_32;
    if (__builtin_expect(!!(v1 != 2 || !(a1->f0x54_f32 >= 0.01f)), 0)) {
        if (__builtin_expect(!!(v1 == 4), 0)) {
            v2 = a1->f0x70_f32;
            if (v2 > 0.0f) {
                v3 = *(uint128_t *)a1;
                v4 = a1->f0x40_32;
                v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
                v6 = (uint128_t)as_u32(v2 * 0.5f);
                v7 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 32));
                v8 = v_shuffle32x4(v_fadd32x4(v7, v3), v5, 0, 1, 2, 7);
                v9 = v_shuffle32x4(v_fsub32x4(v3, v7), v5, 0, 1, 2, 7);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v10 = v_fmin_x86_32x4(v_fsub32x4(v9, v5), v_fmin_x86_32x4(v_fsub32x4(v8, v5), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)));
                v11 = v_fmax_x86_32x4(v_fadd32x4(v9, v5), v_fmax_x86_32x4(v_fadd32x4(v8, v5), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)));
                v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
                v13 = *(uint32_u *)v12;
                if (((uint8_t)v13 & 6) != 0) {
                    v14 = 92;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v15 = *(uint32_u *)v12;
                    } else {
                        v15 = v13;
                    }
                    if ((v15 & 0x20) == 0) {
                        v14 = 88;
                    } else {
                        v14 = 92;
                    }
                }
                v16 = *(uint128_t *)&g_1492d7950;
                v17 = *(uint128_t *)&g_1492d7980;
                v18 = *(uint128_t *)&g_1492d7960;
                v19 = *(uint128_t *)&g_1492d7970;
                v20 = v_shuffle32x4(v10, v11, 0, 0, 4, 4);
                v21 = v_shuffle32x4(v10, v11, 1, 1, 5, 5);
                v22 = v_eq32x4(xmm15, xmm15);
                local_148 = v10;
                local_158 = v11;
                v23 = zext256_128(v_shuffle32x4(v20, v20, 0, 2, 5, 7));
                v24 = v_shuffle64x4(v23, v23, 0, 1, 0, 1);
                v25 = zext256_64((uint64_t)v_shuffle32x4(v11, v11, 2, 2, 6, 6));
                v26 = v_shuffle64x4(v25, v25, 0, 0, 0, 0);
                v27 = zext256_128(v_shuffle32x4(v16, v16, 0, 0, 5, 5));
                v28 = v_shuffle64x4(v27, v27, 0, 0, 1, 1);
                v29 = zext256_128(v_shuffle32x4(v17, v17, 0, 0, 5, 5));
                v30 = v_shuffle64x4(v29, v29, 0, 0, 1, 1);
                v31 = zext256_64((uint64_t)v_shuffle32x4(v10, v10, 2, 2, 6, 6));
                v32 = v_shuffle64x4(v31, v31, 0, 0, 0, 0);
                v33 = zext256_128(v_shuffle32x4(v18, v18, 0, 0, 5, 5));
                v34 = v_shuffle64x4(v33, v33, 0, 0, 1, 1);
                v35 = zext256_128(v_shuffle32x4(v19, v19, 0, 0, 5, 5));
                v36 = v_shuffle64x4(v35, v35, 0, 0, 1, 1);
                v37 = concat256_128(v21, v21);
                v38 = v_fmuladd32x8(v24, v28, v_fmuladd32x8(v37, v34, v_fmuladd32x8(v26, v36, v30)));
                v39 = v_fmuladd32x8(v28, v24, v_fmuladd32x8(v34, v37, v_fmuladd32x8(v36, v32, v30)));
                if ((~(v_fcmp_ole32x4(trunc128_256(v39), 0) & v_fcmp_ole32x4(trunc128_256(v38), 0)) & v22) == 0) {
                    return 0;
                }
                if ((~(v_fcmp_ole32x4(extract128_256(v39, 128), 0) & v_fcmp_ole32x4(extract128_256(v38, 128), 0)) & v22) == 0) {
                    return 0;
                }
                v40 = zext256_128(v_shuffle32x4(v19, v19, 2, 2, 7, 7));
                v41 = v_shuffle64x4(v40, v40, 0, 0, 1, 1);
                v42 = zext256_128(v_shuffle32x4(v17, v17, 2, 2, 7, 7));
                v43 = v_shuffle64x4(v42, v42, 0, 0, 1, 1);
                v44 = zext256_128(v_shuffle32x4(v18, v18, 2, 2, 7, 7));
                v45 = v_shuffle64x4(v44, v44, 0, 0, 1, 1);
                v46 = zext256_128(v_shuffle32x4(v16, v16, 2, 2, 7, 7));
                v47 = v_shuffle64x4(v46, v46, 0, 0, 1, 1);
                v48 = v_fmuladd32x8(v47, v24, v_fmuladd32x8(v45, v37, v_fmuladd32x8(v41, v26, v43)));
                v49 = v_fmuladd32x8(v47, v24, v_fmuladd32x8(v45, v37, v_fmuladd32x8(v41, v32, v43)));
                v50 = v_fcmp_ole32x4(trunc128_256(v48), 0);
                v51 = v_eq32x4(v50, v50);
                if ((~(v_fcmp_ole32x4(trunc128_256(v49), 0) & v50) & v51) == 0) {
                    return 0;
                }
                v52 = local_158;
                if ((~(v_fcmp_olt32x4(v_fmul32x4(extract128_256(v49, 128), u128(0x4210000042100000, 0x4210000042100000)), extract128_256(v39, 128)) & v_fcmp_olt32x4(v_fmul32x4(extract128_256(v48, 128), u128(0x4210000042100000, 0x4210000042100000)), extract128_256(v38, 128))) & v51) == 0) {
                    return 0;
                }
                v53 = v_fcmp_olt32x4(v_fmul32x4(extract128_256(v49, 128), u128(0x4280000042800000, 0x4280000042800000)), trunc128_256(v39));
                if ((~(v53 & v_fcmp_olt32x4(v_fmul32x4(extract128_256(v48, 128), u128(0x4280000042800000, 0x4280000042800000)), trunc128_256(v38))) & v_eq32x4(v53, v53)) == 0) {
                    return 0;
                }
                v54 = *(int32_u *)(g_14a210cb8 + v14);
                *(uint128_t *)local_f8 = 0;
                v55 = local_148;
                local_108 = v52;
                v56 = *(uint32_u *)(g_1492d7940 + (v54 << 3));
                local_118 = v55;
                v57 = (void *)sub_144dd4320(0);
                local_128 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
                v58 = sub_140228d10(&local_128, v57, &local_118, &local_108, local_f8);
                return (v58 & 0xffffffffffffff00) | ((uint8_t)v58 ^ 1);
            }
        }
        local_138 = v_shuffle32x4(*(uint128_t *)a1, (uint128_t)a1->f0x40_32, 0, 1, 2, 4);
        v59 = sub_140228bc0(&local_138);
        return v59;
    }
    v60 = *(uint128_t *)((void *)a1 + 32);
    v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v63) > 0.0001f)), 0)) {
        return 0;
    }
    v64 = as_f32((uint32_t)v_shuffle32x4(v60, v60, 1, 1, 3, 3));
    if (f32_max_x86(as_f32(as_u32(v64) ^ 0x80000000), v64) > 0.95f) {
        v65 = 0x3f800000;
    } else {
        v65 = 0x3f80000000000000;
    }
    v66 = rsqrtps(v63);
    v67 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v63), u128(0x3f0000003f000000, 0x3f0000003f000000))), v66, v_fneg32x4(v66)), v60);
    v68 = v_shuffle32x4(v67, v67, 2, 0, 5, 7);
    v69 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
    v70 = v_fmuladd32x4(v_fneg32x4(v69), v_shuffle32x4(v65, v65, 2, 0, 5, 7), v_fmul32x4(v68, v_shuffle32x4(v65, v65, 1, 2, 4, 7)));
    v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v74 = rsqrtps(v73);
    v75 = v_fmul32x4(v70, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74));
    *(uint128_t *)local_f8 = v75;
    *(uint128_t *)&local_f8[16] = v_fmuladd32x4(v_fneg32x4(v68), v_shuffle32x4(v75, v75, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 7), v69));
    *(uint128_t *)&local_f8[32] = v67;
    *(uint128_t *)&local_f8[48] = *(uint128_t *)a1;
    v59 = sub_140227150(local_f8, a1->f0x64_32, a1->f0x60_32);
    return v59;
}

int8_t sub_140227150(void *a1, float a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9;
    void *v7;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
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
    uint8_t local_138[144];

    v1 = *(uint128_t *)(a1 + 32);
    v2 = (uint128_t)as_u32(a2);
    v3 = (uint128_t)as_u32(a3);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_fmul32x4(v4, *(uint128_u *)a1);
    v6 = v_fmul32x4(v4, *(uint128_u *)(a1 + 16));
    v7 = a1 + 48;
    v8 = v_fmuladd32x4(v_fneg32x4(v1), v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)v7);
    *(uint128_t *)local_138 = *(uint128_t *)v7;
    v9 = v_fmul32x4(v1, v4 ^ u128(0x8000000080000000, 0x8000000080000000));
    local_168 = v5;
    local_158 = v8;
    local_178 = u128(0xbf06964fbf06964f, 0xbf06964fbf06964f);
    local_188 = v6;
    local_198 = u128(0x3f59c4443f59c444, 0x3f59c4443f59c444);
    local_1b8 = 0;
    local_1a8 = v9;
    sub_1450eb310(&local_148, &local_158, &local_168, &local_178, &local_188, &local_198, &local_1a8, &local_1b8);
    *(uint128_t *)&local_138[16] = local_148;
    local_1d8 = v5;
    local_1c8 = v8;
    local_1e8 = 0;
    local_1f8 = v6;
    local_208 = u128(0x3f06964f3f06964f, 0x3f06964f3f06964f);
    local_218 = v9;
    local_228 = u128(0x3f59c4443f59c444, 0x3f59c4443f59c444);
    sub_1450eb310(&local_148, &local_1c8, &local_1d8, &local_1e8, &local_1f8, &local_208, &local_218, &local_228);
    *(uint128_t *)&local_138[32] = local_148;
    local_248 = v5;
    local_238 = v8;
    local_258 = 0;
    local_268 = v6;
    local_278 = u128(0xbf06964fbf06964f, 0xbf06964fbf06964f);
    local_288 = v9;
    local_298 = u128(0x3f59c4443f59c444, 0x3f59c4443f59c444);
    sub_1450eb310(&local_148, &local_238, &local_248, &local_258, &local_268, &local_278, &local_288, &local_298);
    *(uint128_t *)&local_138[48] = local_148;
    local_2b8 = v5;
    local_2a8 = v8;
    local_2c8 = u128(0x3f59c4443f59c444, 0x3f59c4443f59c444);
    local_2d8 = v6;
    local_2e8 = 0;
    local_2f8 = v9;
    local_308 = u128(0x3f06964f3f06964f, 0x3f06964f3f06964f);
    sub_1450eb310(&local_148, &local_2a8, &local_2b8, &local_2c8, &local_2d8, &local_2e8, &local_2f8, &local_308);
    *(uint128_t *)&local_138[64] = local_148;
    local_328 = v5;
    local_318 = v8;
    local_338 = u128(0xbf59c444bf59c444, 0xbf59c444bf59c444);
    local_348 = v6;
    local_358 = 0;
    local_368 = v9;
    local_378 = u128(0x3f06964f3f06964f, 0x3f06964f3f06964f);
    sub_1450eb310(&local_148, &local_318, &local_328, &local_338, &local_348, &local_358, &local_368, &local_378);
    *(uint128_t *)&local_138[80] = local_148;
    local_398 = v5;
    local_388 = v8;
    local_3a8 = u128(0xbf06964fbf06964f, 0xbf06964fbf06964f);
    local_3b8 = v6;
    local_3c8 = u128(0xbf59c444bf59c444, 0xbf59c444bf59c444);
    local_3e8 = 0;
    local_3d8 = v9;
    sub_1450eb310(&local_148, &local_388, &local_398, &local_3a8, &local_3b8, &local_3c8, &local_3d8, &local_3e8);
    *(uint128_t *)&local_138[96] = local_148;
    local_408 = v5;
    local_3f8 = v8;
    local_418 = u128(0x3f06964f3f06964f, 0x3f06964f3f06964f);
    local_428 = v6;
    local_438 = u128(0xbf59c444bf59c444, 0xbf59c444bf59c444);
    local_458 = 0;
    local_448 = v9;
    sub_1450eb310(&local_148, &local_3f8, &local_408, &local_418, &local_428, &local_438, &local_448, &local_458);
    local_478 = v5;
    *(uint128_t *)&local_138[112] = local_148;
    local_468 = v8;
    local_488 = u128(0x3f06964f3f06964f, 0x3f06964f3f06964f);
    local_498 = v6;
    local_4a8 = u128(0x3f59c4443f59c444, 0x3f59c4443f59c444);
    local_4c8 = 0;
    local_4b8 = v9;
    sub_1450eb310(&local_148, &local_468, &local_478, &local_488, &local_498, &local_4a8, &local_4b8, &local_4c8);
    *(uint128_t *)&local_138[128] = local_148;
    return sub_140227660(local_138);
}

int8_t sub_140227660(uint64_t a1)
{
    uint8_t local_68[64];
    uint8_t local_28[4];
    uint8_t local_24[12];

    *(uint32_u *)local_24 = 0;
    sub_1402276b0(0, local_68, local_28, local_24);
    *(uint64_u *)&local_24[4] = sub_144dd4320(0);
    return sub_1402276f0(a1, local_68);
}

void sub_1402276b0(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;
    v256_t v2;

    v1 = (uint64_t)a1 * 144;
    v2 = *(v256_u *)(g_1483bb610 + v1);
    *(v256_u *)(a2 + 32) = *(v256_u *)(g_1483bb630 + v1);
    *(v256_u *)a2 = v2;
    *(uint32_u *)a3 = *(uint32_u *)(g_1483bb67c + v1);
    *(uint32_u *)a4 = *(uint32_u *)(g_1483bb680 + v1);
    return;
}

int8_t sub_1402276f0(uint64_t a1, struct s_1402276f0_1 *a2)
{
    uint128_t v1;
    void *v2;
    uint8_t v3;
    uint128_t local_18;

    v1 = a2->f0x40_32;
    v2 = (void *)a2->f0x48_64;
    local_18 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = (uint8_t)sub_140227740(a2, &local_18, v2, a1, &g_146ade8a0, 9, 39) ^ 1;
    return v3;
}

int8_t sub_140227740(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v58;
    uint128_t v5, v6, v7, v8, v9, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v26, v29,
        v31, v32, v33, v34, v35, v36, v44, v45;
    uint32_t v10, v13, v37, v46, v49, v57;
    v256_t v24, v25, v27, v28, v38, v39, v40, v41, v42, v47, v48, v50, v51, v52, v53, v54, v55, v56;
    void *v30, *v43;
    uint8_t local_758[32];
    uint128_t local_738;
    uint128_t local_728;
    uint128_t local_718;
    uint128_t local_708;
    uint8_t local_6f8[320];
    uint8_t local_5b8[1280];

    v1 = a6;
    v2 = a5;
    v3 = a7;
    local_728 = *(uint128_t *)a2;
    local_738 = 0;
    v4 = sub_1451f43d0(a1, &local_728, local_5b8, local_6f8, a4, v2, v1, v3, 0, &local_738, &local_708, &local_718);
    v5 = local_718;
    v6 = local_708;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fsub32x4(v5, v6), u128(0x4000000040000000, 0x4000000040000000))) & 3) == 0), 0)) {
        v7 = v_fround_rtz32x4(v_fmul32x4(v6, u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v8 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v_fadd32x4(v7, v7), v_fround_rup32x4(v5), 0, 4, 1, 5), 0), u128(0x4210000042100000, 0x4280000042800000));
        v9 = v_ftosi_rtz32x4(v8);
        v10 = (uint32_t)(v9 >> 96) - (uint32_t)(v9 >> 64);
        if ((int32_t)(uint32_t)(v9 >> 96) <= (int32_t)(uint32_t)(v9 >> 64)) {
            v11 = 0;
            v12 = 0;
            return ((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | (uint8_t)((v11 | v12) != 0);
        }
        v13 = (uint32_t)(v9 >> 32) - (uint32_t)v9;
        if (__builtin_expect(!!(v13 < 1), 0)) {
            v11 = 0;
            v12 = 0;
            return ((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | (uint8_t)((v11 | v12) != 0);
        }
        v14 = v_shuffle32x4(v6, v6, 2, 2, 6, 6);
        v15 = rcpps(v14);
        v16 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15);
        v17 = v_fmul32x4(v_fround_rtz32x4(v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmin_x86_32x4(v_fmax_x86_32x4(v6, 0), u128(0x4210000042100000, 0x4210000042800000)), u128(0xbe800000be800000, 0xbe800000be800000))), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v18 = v_fmul32x4(v_fround_rup32x4(v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmin_x86_32x4(v_fmax_x86_32x4(v5, 0), u128(0x4210000042100000, 0x4210000042800000)), u128(0x3e8000003e800000, 0x3e8000003e800000))), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v19 = v_fmul32x4(v_fadd32x4(v18, v17), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v20 = v_fmul32x4(v_fsub32x4(v18, v17), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v21 = (uint32_t)v8;
        v22 = (uint32_t)v19;
        v23 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), u128(0x3f00000000000000, 0x3f00000000000000)), v_shuffle32x4(v22, v22, 0, 0, 0, 0));
        v24 = zext256_32((uint32_t)v20);
        v25 = v_shuffle32x8(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0);
        v26 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), u128(0x3f0000003f000000, 0x0)), v_shuffle32x4(v19, v19, 1, 1, 5, 5));
        v27 = zext256_64((uint64_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3));
        v28 = v_shuffle64x4(v27, v27, 0, 0, 0, 0);
        *(v256_u *)local_758 = v28;
        v29 = v26;
        v30 = a3 + ((int64_t)(int32_t)v9 << 4) + ((int64_t)(int32_t)((uint32_t)(v9 >> 64) << 6) << 4);
        v31 = trunc128_256(v28);
        v32 = extract128_256(v28, 128);
        v33 = 0;
        v34 = 0;
        v35 = 0;
        v36 = 0;
        v37 = 0;
        do {
            v38 = concat256_128(v29, v26);
            v39 = concat256_128(v32, v31);
            v40 = v_fcmp_ole32x8(and256(v38, v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff)), v39);
            v41 = and256(v40, v25);
            v42 = and256(v_fcmp_ole32x8(and256(v_fadd32x8(v38, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)), v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff)), v39), v25);
            v43 = v30;
            v44 = v23;
            v45 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v23);
            v46 = 0;
            do {
                v47 = concat256_128(v45, v44);
                v48 = and256(v47, v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v49 = v46 + 2;
                v50 = v_fadd32x8(v47, v256(0x4000000040000000, 0x4000000040000000, 0x4000000040000000, 0x4000000040000000));
                v51 = concat256_128(v16, v16);
                v52 = or256(concat256_128(v34, v33), and256(v_fcmp_ole32x8(v48, v42), v_fcmp_olt32x8(*(v256_t *)(v43 + 1024), v51)));
                v53 = or256(concat256_128(v36, v35), and256(v_fcmp_ole32x8(v48, v41), and256(v40, v_fcmp_olt32x8(*(v256_t *)v43, v51))));
                v43 = v43 + 32;
                v44 = trunc128_256(v50);
                v45 = extract128_256(v50, 128);
                v46 = v49;
                v33 = trunc128_256(v52);
                v34 = extract128_256(v52, 128);
                v35 = trunc128_256(v53);
                v36 = extract128_256(v53, 128);
            } while (v46 < v13);
            v54 = or256(v53, v52);
            if (ne1_256(and256(v_fcmp_une32x8(v54, *(v256_u *)&g_145f437e0), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
                v11 = extract128_256(v54, 128);
                v12 = trunc128_256(v54);
                return ((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | (uint8_t)((v11 | v12) != 0);
            }
            v55 = *(v256_u *)local_758;
            v56 = v_fadd32x8(v38, v256(0x4000000040000000, 0x4000000040000000, 0x4000000040000000, 0x4000000040000000));
            v57 = v37 + 2;
            v26 = trunc128_256(v56);
            v29 = extract128_256(v56, 128);
            v30 = v30 + 2048;
            v31 = trunc128_256(v55);
            v32 = extract128_256(v55, 128);
            v33 = trunc128_256(v52);
            v34 = extract128_256(v52, 128);
            v35 = trunc128_256(v53);
            v36 = extract128_256(v53, 128);
            v37 = v57;
        } while (v37 < v10);
        v11 = trunc128_256(v54);
        v12 = extract128_256(v54, 128);
        return ((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | (uint8_t)((v11 | v12) != 0);
    }
    v58 = sub_1451f4110(a3, local_5b8, local_6f8, (uint32_t)v4);
    return v58;
}

void sub_140227b20(struct s_140227b20_0 *a1, struct s_140227b20_1 *a2, void *a3, uint128_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint8_t a8)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_140227b20_33 *v1;
    uint32_t v2, v4, v7, v8, v9, v36, v42, v45, v46, v47, v48, v49, v50, v52, v53, v54, v57, v58, v60,
        v80, v94, v95, v96, v112, v113, v117, v119, v120, v123, v125, v126, v127, v130;
    uint64_t v3, v5, v40, v41, v43, v70, v76, v87, v97, v100, v114, v116, v128;
    uint8_t v6, v55, v67, v71, v78, v79, v106;
    void *v10, *v62, *v74, *v115, *v121, *v124, *v129;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29,
        v30, v31, v35, v59, v65, v68, v83, v84, v86, v88, v101, v102, v103, v104, v108, v109, v110, v111,
        v118, v122, v131;
    float v28, v32, v33, v38, v39, v77, v81, v82, v85, v90, v91, v92;
    bool v34, v66, v93, v105, v107;
    struct s_140227b20_37 *v37;
    uint16_t v44, v56;
    struct s_140227b20_38 *v51;
    struct s_140227b20_41 *v61, *v64;
    struct s_140227b20_40 *v63;
    struct s_140227b20_42 *v69;
    struct s_140227b20_43 *v72;
    struct s_141f87230_0 *v73;
    struct s_140227b20_44 *v75;
    struct s_140227b20_45 *v89;
    struct s_140227b20_46 *v98;
    struct s_144dee550_1 *v99;
    uint8_t local_198[8];
    uint8_t local_174[36];
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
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

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = (struct s_140227b20_33 *)a7;
    a2->f0x3c8_32 = v1->f0xa0_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = a6;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v4 = *(uint32_u *)v3;
    if (((uint8_t)v4 & 6) != 0) {
        v5 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v6 = *(uint32_u *)v3;
        } else {
            v6 = v4;
        }
        if ((v6 & 0x20) == 0) {
            v5 = 88;
        } else {
            v5 = 92;
        }
    }
    v7 = *(uint32_u *)&g_14ab490ec;
    v8 = *(uint32_u *)&g_14ab490f0;
    v9 = *(uint32_u *)&g_14ab490e8;
    v10 = a3 + 48;
    v11 = *(uint128_t *)v10;
    local_108 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v5) * 1840);
    local_f8 = v11;
    v12 = sub_144ed45a0(&local_f8, &local_108, v7, v8, v9);
    sub_14509f530(v1->f0x3c_32, &local_14c);
    v13 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(pshufb((uint128_t)local_14c, u128(0x8080800080808002, 0x8080800180808000))));
    if (((uint8_t)v2 & 0x10) != 0) {
        v14 = *(uint128_t *)&g_14ab49200;
        v15 = *(uint32_u *)&g_14ab491fc;
        v16 = *(uint32_u *)&g_14ab49208;
        v17 = *(uint128_u *)&g_14ab4920c;
        v18 = *(uint32_u *)&g_14ab49214;
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v19));
        a4 = insert128(a4, as_u32(as_f32((uint32_t)a4) * *(float_u *)&g_14ab491f8), 0, 32);
        v13 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(insert128(v15, (uint64_t)v14, 64, 64), v14, 0, 2, 5, 7), v15, 0, 1, 2, 4), v13), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(insert128(v_shuffle32x4(v16, v16, 0, 0, 0, 0), (uint64_t)v17, 64, 64), v17, 0, 2, 5, 7), v14, 0, 1, 2, 6), v19));
    }
    if ((v1->f0xf0_8 & 4) != 0) {
        v21 = *(uint128_t *)&g_14ab49220;
        v22 = *(uint32_u *)&g_14ab4921c;
        v23 = *(uint32_u *)&g_14ab49228;
        v24 = *(uint128_u *)&g_14ab4922c;
        v25 = *(uint32_u *)&g_14ab49234;
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v26));
        v13 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(insert128(v22, (uint64_t)v21, 64, 64), v21, 0, 2, 5, 7), v22, 0, 1, 2, 4), v13), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(insert128(v_shuffle32x4(v23, v23, 0, 0, 0, 0), (uint64_t)v24, 64, 64), v24, 0, 2, 5, 7), v21, 0, 1, 2, 6), v26));
        a4 = insert128(a4, as_u32(as_f32((uint32_t)a4) * *(float_u *)&g_14ab49218), 0, 32);
    }
    v28 = v1->f0x94_f32;
    v29 = *(uint32_u *)&g_14ab491a4;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = v_fmuladd32x4(v30, v_fsub32x4(*(uint128_t *)&g_1488cd8e0, v13), v13);
    v32 = f32_fma(as_f32((uint32_t)v30), *(float_u *)&g_146b52074 - v28, v28);
    v33 = f32_fma(*(float_u *)&g_14ab491a8 - v32, *(float_u *)&g_14ab491ac, v32);
    v34 = a1 == NULL;
    if (v34) {
        v35 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        sub_14004be40(&local_148, a1->f0xbc_32);
        v36 = local_148;
        if (v36 != 0) {
            v31 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(pshufb((uint128_t)v36, u128(0x8080800080808002, 0x8080800180808000))));
        }
        v37 = (struct s_140227b20_37 *)a1->f0xe8_64;
        if (v37 == NULL || (int32_t)v1->f0xf0_32 > -1 || (v1->f0x98_8 & 8) != 0) {
            v35 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            sub_145579fe0(&local_a8, sub_145162130(v37->f0x9c_32));
            v35 = v_shuffle32x4(local_a8, 0x3f800000, 0, 1, 2, 4);
        }
    }
    *(ptr_u *)&local_174[20] = a3;
    *(ptr_u *)&local_174[4] = a1;
    v38 = as_f32((uint32_t)a4) * as_f32((uint32_t)v12);
    v39 = v38 * v1->f0x2c_f32;
    a2->f0x320_f32 = v38;
    if (v34) {
        v40 = v1->f0x58_64;
        v41 = v1->f0x60_64;
        *(uint32_u *)local_174 = 0x80000000;
        *(uint64_u *)&local_174[12] = 0;
        v42 = (uint32_t)sub_14500d730(0, v1) | v2;
        v43 = v1->f0x11d_8;
        v44 = 0xffff;
        v45 = 0xfffc0000;
        v46 = 0;
    } else {
        v47 = a1->f0xa0_32;
        v41 = v1->f0x60_64;
        v40 = v1->f0x58_64;
        *(uint32_u *)local_174 = 0x80000000;
        v48 = (uint32_t)sub_14500d730(a1, v1);
        *(ptr_u *)&local_174[28] = v10;
        v49 = v48 | v2;
        if ((v40 | v41) == 0) {
            v50 = v49;
            v40 = 0;
            v41 = 0;
        } else if ((uint8_t)sub_144e9df40(a1, local_174, v40, v41) == 0) {
            v50 = v49;
            v40 = ((uint8_t)v49 & 0x20) == 0 ? 0 : (a8 == 0 ? 0 : v40);
            v41 = 0;
        } else {
            v50 = v49 | 0x20;
        }
        v51 = *(ptr_u *)&local_174[4];
        v52 = v51->f0xf8_32 << 3;
        *(uint64_u *)&local_174[12] = v51->f0xe8_64;
        v53 = v52 & 0x80000;
        if ((v47 >> 17) & 1) {
            v46 = (uint32_t)sub_14074f6d0(*(uint32_u *)(*(uint64_u *)&local_174[4] + 164));
        } else {
            v46 = 0;
        }
        v54 = v53 | v50;
        v55 = v1->f0x11d_8;
        if (((*(uint8_t *)&g_1488cd918 != 0 ? (uint32_t)0 : 39) & v55) != 0) {
            v56 = 896;
        } else {
            v56 = *(uint32_u *)a5;
        }
        v57 = (v56 >> 8) & 1 ? v54 : v54 & 0xffffff7f;
        v42 = (v56 >> 9) & 1 ? v57 : v57 & 0xfffffeff;
        v10 = *(ptr_u *)&local_174[28];
        v43 = v55;
        v44 = v47;
        v45 = v47 & 0xffff0000;
    }
    a2->f0x80_32 = a2->f0x80_32 | v1->f0xf0_32;
    local_b8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7)), v_fmuladd32x4(v_fneg32x4(v35), v31, v35), v35);
    local_c8 = *(uint128_t *)v10;
    sub_14548a390(a2, v43, (v42 & 0x180) == 0 ? v42 : v42 | 0x40, &local_c8, &local_b8, v39);
    sub_144ff5d30(&local_150, v44 | v45);
    sub_144ff5cf0(a2, local_150);
    a2->f0x34c_32 = v46;
    v58 = a2->f0x7c_32;
    sub_144e9e0a0((void *)a2 + 704, local_174);
    sub_144ecc350(a2, v40, v41);
    a2->f0x308_32 = v1->f0xbc_32;
    a2->f0x328_64 = v1->f0xd8_64;
    a2->f0x330_32 = v1->f0xe0_32;
    ((uint64_t (*)(FD_ANYARGS))sub_144ed4530)(v1->f0xc_32, v1->f0x98_32,   &v59);
    sub_144db6270(a2, v59);
    v60 = a2->f0x84_32;
    if (v60 == 32) {
        v61 = (struct s_140227b20_41 *)v1->f0x50_64;
        sub_1435a5cc0(a2, v61->f0x0_32, v61->f0x8_32, v61->f0x4_32, v61->f0xc_32);
        v62 = *(ptr_u *)&local_174[20];
        v63 = *(ptr_u *)&local_174[12];
    } else {
        v62 = *(ptr_u *)&local_174[20];
        v63 = *(ptr_u *)&local_174[12];
        if (v60 == 2) {
            v64 = (struct s_140227b20_41 *)v1->f0x50_64;
            sub_145523e70(a2, v64->f0x4_32, v64->f0x0_32, v64->f0x8_32, v64->f0xc_32, v64->f0x10_32, v64->f0x14_32);
        }
    }
    v65 = *(uint128_t *)((void *)v1 + 32);
    v66 = ((uint8_t)v58 & 8) == 0;
    local_128 = *(uint128_t *)((void *)v1 + 48);
    local_118 = v65;
    sub_144ea5ba0(a2, &local_118, &local_128, v62);
    v67 = v63 == NULL;
    if (__builtin_expect(!!((v67 | v66) != 0), 0)) {
        v68 = 0x3f800000;
    } else {
        v69 = (struct s_140227b20_42 *)sub_144e9dbe0(v63->f0x9c_32);
        if (v69 == NULL) {
            v68 = 0x3f800000;
        } else {
            v68 = sub_1455c60a0(v69->f0x8_64, v1->f0xa0_32);
            sub_144db5e10(v69, a2, v1, as_f32((uint32_t)v68) == 0.0f);
            v70 = v69->f0x8_64;
            v71 = v69->f0x62_8;
            local_138 = *(uint128_t *)a2;
            sub_14558dbb0(v70, v71, &local_138);
        }
    }
    if (__builtin_expect(!!((!((v58 >> 10) & 1) | v67) == 0), 1)) {
        v72 = (struct s_140227b20_43 *)sub_144eaa5a0(v63->f0x9c_32);
        if (v72 != NULL) {
            v73 = (struct s_141f87230_0 *)sub_145050850(v72->f0x754_32, v72->f0x758_64, 0xa370096);
            if (v73 != NULL) {
                sub_141f87230(v73, a2);
            }
            v74 = (void *)v72->f0x348_64;
            if (v74 != NULL) {
                v75 = (struct s_140227b20_44 *)VCALL(v74, 11)(v74);
                if (v75 != NULL) {
                    v76 = sub_144e238f0(v75->f0x9c_32);
                    a2->f0x368_8 = (a2->f0x368_8 & 0xfe) | ((uint8_t)v76 ^ 1);
                }
            }
        }
    }
    sub_1455bf320(a2, (void *)v1 + 112);
    a2->f0x304_32 = v1->f0x90_32;
    a2->f0x74_f32 = v33;
    a2->f0x3a0_32 = v1->f0xe8_32;
    a2->f0x384_32 = v1->f0xec_32;
    if ((a2->f0x7d_8 & 0x10) != 0) {
        v77 = v1->f0xac_f32;
        v78 = (v58 >> 10) & 1;
        v79 = (uint8_t)v58 & 1;
        v80 = (v58 & 8) >> 3;
        v81 = as_f32((uint32_t)sub_1455bf330(*(uint32_u *)&g_14ab4926c, *(uint32_u *)&g_14ab49274, v79)) * v77;
        local_d8 = v_shuffle32x4(v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(v1->f0xd0_64)))), (uint128_t)v1->f0xd4_32, 0, 1, 2, 4);
        v82 = v1->f0xcc_f32;
        ((void (*)(FD_ANYARGS))sub_1455bf340)(v79, (uint8_t)v80, v78,   &v83);
        v84 = insert128(v83, as_u32(as_f32((uint32_t)v83) * v82), 0, 32);
        v85 = v1->f0xc8_f32;
        v86 = (uint128_t)as_u32(v85 * as_f32((uint32_t)sub_1455bf380(*(uint32_u *)&g_14ab4918c, *(uint32_u *)&g_14ab49310, v80, v78)));
        *(float_u *)local_198 = v81;
        v87 = (uint64_t)&local_d8;
    } else {
        *(uint32_u *)local_198 = 0x3f800000;
        local_e8 = 0;
        v87 = (uint64_t)&local_e8;
        v86 = 0;
        v84 = 0;
    }
    v88 = sub_1454f5170(a2, v86, v84, v87, *(uint64_u *)local_198);
    v89 = *(ptr_u *)&local_174[4];
    if ((a2->f0x7c_8 & 0x40) != 0) {
        sub_1451d1eb0(a2, sub_1455bf3b0(v1->f0xa0_32, v89));
        a2->f0x374_f32 = f32_max_x86(0.01f, v1->f0xb0_f32);
        sub_1455bf410(a2, (float)(int32_t)(uint32_t)v1->f0x11f_8 * 0.003921569f * *(float_u *)&g_146b524f0);
        a2->f0x380_32 = *(uint32_u *)&g_14ab4912c;
        v88 = sub_144e552d0(v1->f0x120_8);
        a2->f0x37c_32 = v88;
        if (*(uint8_t *)&g_148d59c28 != 0) {
            v90 = f32_max_x86(0.01f, a2->f0x374_f32);
            a2->f0x3c4_f32 = v90;
            v88 = insert128(0x3c23d70a, as_u32(v90), 0, 32);
        } else if ((*(uint8_t *)&g_148d59c29 & 1) != 0) {
            v91 = f32_max_x86(0.01f, a2->f0x374_f32);
            a2->f0x3c4_f32 = v91;
            v88 = insert128(0x3c23d70a, as_u32(v91), 0, 32);
        } else if ((uint8_t)sub_144eab9d0() != 0) {
            v92 = f32_max_x86(0.01f, a2->f0x374_f32);
            a2->f0x3c4_f32 = v92;
            v88 = insert128(0x3c23d70a, as_u32(v92), 0, 32);
        }
    }
    v93 = v89 == NULL;
    if (!v93) {
        v94 = v89->f0xa4_32;
        if ((~v94 & 0x7ffe) == 0) {
            sub_144e9d8c0(v89, v89->f0xe8_64, a2, v1);
        } else if ((v89->f0xf8_8 & 1) == 0) {
            *(uint128_t *)&a2->f0x310_32 = v_eq32x4(v88, v88);
            sub_144e9d8c0(v89, v89->f0xe8_64, a2, v1);
        } else {
            v95 = (v94 >> 1) & 0x3fff;
            v96 = (uint32_t)1 << ((uint8_t)(v94 >> 1) & 7);
            v97 = v95 >> 3;
            if (((uint8_t)v94 & 1) != 0) {
                v98 = *(ptr_u *)&g_1498e6408;
            } else {
                v98 = *(ptr_u *)&g_1498e6400;
            }
            if ((v96 & *(uint8_t *)(v98->f0x28_64 + v97)) == 0) {
                v99 = NULL;
            } else {
                v100 = v95 * v98->f0x8_32 + v98->f0x0_64;
                if (v100 == 0) {
                    v99 = NULL;
                } else {
                    v99 = *(ptr_u *)(v100 + 32);
                }
            }
            sub_144dee550(&local_148, v99);
            __unknown("unlifted vcvtph2ps mem=read",   &local_148,   &v101,   &v102);
            v103 = v_fcmp_uge32x4(v_shuffle32x4(v102, v102, 0, 0, 5, 5), v_shuffle32x4(v102, v102, 2, 2, 7, 7));
            v104 = v_fcmp_uge32x4(v_shuffle32x4(v101, v101, 0, 0, 5, 5), v_shuffle32x4(v101, v101, 2, 2, 7, 7));
            if (((v104 | v103) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v102 = v_fmax_x86_32x4(v_fmin_x86_32x4(v102, insert128(v101, 0x7f8000007f800000, 64, 64)), v_shuffle32x4(v101, u128(0xff800000ff800000, 0xff800000ff800000), 4, 5, 2, 3));
            } else {
                v105 = (uint8_t)movemask32x4(v104) != 0;
                v106 = movemask32x4(v103);
                v107 = v106 != 0;
                if (__builtin_expect(!!(v106 != 0), 1)) {
                    v102 = v101;
                }
                if ((v107 & v105) != 0) {
                    *(uint128_t *)&a2->f0x310_32 = v_eq32x4(v102, v102);
                    sub_144e9d8c0(v89, v89->f0xe8_64, a2, v1);
                    goto L_b67;
                }
            }
            v108 = v_fmuladd32x4(v102, u128(0xbf0000003f000000, 0xbf0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v109 = v_sitof32x4(insert128((uint128_t)*(uint32_u *)&g_1499fecf8, *(uint32_u *)&g_1499fecfc, 32, 32));
            a2->f0x310_32 = f32_to_i32_trunc(as_f32((uint32_t)v108) * as_f32((uint32_t)v109));
            a2->f0x314_32 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v108, v108, 3, 3, 7, 7)) * as_f32((uint32_t)v_shuffle32x4(v109, v109, 1, 1, 3, 3)));
            a2->f0x318_64 = v_smax32x4(v_ftosi_rtz32x4(v_fmul32x4(v_fsub32x4(v_shuffle32x4(v108, v108, 2, 1, 6, 7), v_shuffle32x4(v108, v108, 0, 3, 6, 7)), v109)), u128(0x100000001, 0x100000001));
            sub_144e9d8c0(v89, v89->f0xe8_64, a2, v1);
        }
    }
L_b67:
    sub_145551f40(a2, v1->f0xf4_32, v1->f0xf8_32);
    sub_144f88700(v1, v89, a2, v62);
    __unknown("unlifted vcvtph2ps mem=read",   v1,   &v110);
    a2->f0x6c_64 = v110;
    a2->f0x2c4_32 = v1->f0xc4_32;
    a2->f0x2c8_32 = v1->f0xe4_32;
    if (a2->f0x84_32 == 4) {
        sub_144e50cb0(a2, *(uint32_u *)v1->f0x50_64);
    }
    a2->f0x358_64 = v1->f0x100_64;
    a2->f0x360_8 = v1->f0x118_8;
    v111 = sub_1455bf420(*(uint32_u *)&g_146b520b8, v68);
    sub_1435a5e20(a2, v1->f0x119_8, v1->f0x11a_8, v111);
    a2->f0x362_8 = v1->f0x11b_8;
    a2->f0x363_8 = v1->f0x11c_8;
    sub_144e8a2d0(a2);
    if (__builtin_expect(!!(!v93), 1)) {
        v112 = *(uint32_u *)&g_1488cd7e0;
        if (v112 != 0) {
            v113 = v112 - 1;
            v114 = (((uint64_t)v89 >> 33) ^ (uint64_t)v89) * 0xff51afd7ed558ccd;
            v116 = ((v114 >> 33) ^ v114) * 0xc4ceb9fe1a85ec53;
            v115 = *(ptr_u *)&g_1488cd7e8;
            v117 = (v116 >> 33) ^ v116;
            v118 = (uint8_t)v117 & 0x7f;
            v119 = v117 >> 7;
            for (;;) {
                v120 = v119 & v113;
                v121 = v115 + (uint64_t)v120 * 1040;
                v122 = *(uint128_t *)v121;
                v123 = movemask8x16(v_eq8x16(v122, v_shuffle8x16(v118, v118, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v123 != 0) {
                    v124 = v121 + 16;
                    v125 = (uint16_t)v123;
                    do {
                        v126 = ctz32(v125);
                        if (*(uint64_u *)(v124 + (v126 << 6)) != (uint64_t)v89) goto continue_140228759;
                        v127 = (v120 << 4) | v126;
                        if (v127 == -1) goto break_b80;
                        v128 = ((v126 & 0xf) << 6) + ((uint64_t)v115 + (uint64_t)(v127 >> 4) * 1040);
                        *(uint128_t *)((void *)a2 + 144) = *(uint128_t *)(v128 + 32);
                        *(uint128_t *)((void *)a2 + 160) = *(uint128_t *)(v128 + 48);
                        v129 = (void *)(v128 + 64);
                        goto L_b81;
                    continue_140228759:
                        v130 = (v125 - 1) & v125;
                        v125 = v130;
                    } while (v125 != 0);
                }
                if (movemask8x16(v_select8x16(v122, v_neg8x16(v122), v122) & v_ne8x16(v122, 0)) != 0) break;
                v119 = v120 + 1;
            }
        }
    }
break_b80:
    v131 = *(uint128_t *)((void *)a2 + 32);
    *(uint128_t *)((void *)a2 + 144) = *(uint128_t *)a2;
    *(uint128_t *)((void *)a2 + 160) = v131;
    v129 = (void *)a2 + 48;
L_b81:
    *(uint128_t *)((void *)a2 + 176) = *(uint128_t *)v129;
    sub_144e3af50(local_174);
    return;
}

int32_t sub_140228860(struct s_140228860_0 *a1, uint128_t a2)
{
    int32_t v1, v2, v9, v13, v20;
    uint32_t v3, v24;
    v256_t v4, v5, v6, v8, v12, v16, v17, v18, v19, v23;
    uint64_t v7, v10, v11, v14, v15, v21, v22;

    v1 = *(uint32_u *)&g_1488cd814;
    if (__builtin_expect(!!(v1 > 383), 0)) {
        if (*(uint8_t *)&g_1489599d8 == 1) {
            sub_1435c89b0(g_148958dd4, g_148958dd4 + ((int64_t)v1 << 3), (int64_t)v1);
            *(uint8_t *)&g_1489599d8 = 0;
        }
        v2 = (uint32_t)sub_1435c8ff0(a2);
        if (v2 == -1) {
            v3 = 0xffffffff;
        } else {
            v4 = *(v256_u *)a1;
            v5 = *(v256_u *)((void *)a1 + 32);
            v6 = *(v256_u *)((void *)a1 + 64);
            v7 = *(uint64_u *)&g_146b52050 + (int64_t)v2 * 976;
            *(v256_u *)(v7 + 76) = *(v256_u *)((void *)a1 + 76);
            *(v256_u *)(v7 + 64) = v6;
            *(v256_u *)(v7 + 32) = v5;
            *(v256_u *)v7 = v4;
            *(uint64_u *)(v7 + 108) = a1->f0x6c_64;
            *(uint128_u *)(v7 + 116) = *(uint128_u *)((void *)a1 + 116);
            *(uint32_u *)(v7 + 132) = a1->f0x84_32;
            memcpy(v7 + 144, (void *)a1 + 144, 320);
            *(uint128_t *)(v7 + 464) = *(uint128_t *)((void *)a1 + 464);
            *(uint128_t *)(v7 + 480) = *(uint128_t *)((void *)a1 + 480);
            v8 = *(v256_u *)((void *)a1 + 496);
            *(v256_u *)(v7 + 512) = *(v256_u *)((void *)a1 + 512);
            *(v256_u *)(v7 + 496) = v8;
            if (v7 != (uint64_t)a1) {
                v9 = a1->f0x280_32;
                *(uint32_u *)(v7 + 640) = v9;
                if (v9 != 0) {
                    v10 = (int64_t)v9 << 2;
                    v11 = 0;
                    do {
                        *(uint32_u *)(v7 + v11 + 544) = *(uint32_u *)((void *)a1 + v11 + 544);
                        v11 = v11 + 4;
                    } while (v10 != v11);
                }
            }
            v12 = *(v256_u *)((void *)a1 + 644);
            *(v256_u *)(v7 + 672) = *(v256_u *)((void *)a1 + 672);
            *(v256_u *)(v7 + 644) = v12;
            sub_144e9e0a0(v7 + 704, (void *)a1 + 704);
            memcpy(v7 + 708, (void *)a1 + 708, 264);
            v3 = v2;
        }
    } else {
        v13 = *(uint32_u *)&g_1489599d4;
        v14 = *(uint64_u *)&g_146b52050 + (int64_t)v1 * 976;
        *(uint32_u *)&g_1489599d4 = v13 + 1;
        v15 = (int64_t)v13 << 3;
        *(uint32_u *)(g_148958dd4 + v15) = v1;
        *(uint32_u *)(g_148958dd8 + v15) = a2;
        v16 = *(v256_u *)a1;
        v17 = *(v256_u *)((void *)a1 + 32);
        v18 = *(v256_u *)((void *)a1 + 76);
        *(v256_u *)(v14 + 64) = *(v256_u *)((void *)a1 + 64);
        *(v256_u *)v14 = v16;
        *(v256_u *)(v14 + 32) = v17;
        *(v256_u *)(v14 + 76) = v18;
        *(uint64_u *)(v14 + 108) = a1->f0x6c_64;
        *(uint128_u *)(v14 + 116) = *(uint128_u *)((void *)a1 + 116);
        *(uint32_u *)(v14 + 132) = a1->f0x84_32;
        memcpy(v14 + 144, (void *)a1 + 144, 320);
        *(uint128_t *)(v14 + 464) = *(uint128_t *)((void *)a1 + 464);
        *(uint128_t *)(v14 + 480) = *(uint128_t *)((void *)a1 + 480);
        v19 = *(v256_u *)((void *)a1 + 496);
        *(v256_u *)(v14 + 512) = *(v256_u *)((void *)a1 + 512);
        *(v256_u *)(v14 + 496) = v19;
        if (v14 != (uint64_t)a1) {
            v20 = a1->f0x280_32;
            *(uint32_u *)(v14 + 640) = v20;
            if (v20 != 0) {
                v21 = (int64_t)v20 << 2;
                v22 = 0;
                do {
                    *(uint32_u *)(v14 + v22 + 544) = *(uint32_u *)((void *)a1 + v22 + 544);
                    v22 = v22 + 4;
                } while (v21 != v22);
            }
        }
        v23 = *(v256_u *)((void *)a1 + 644);
        *(v256_u *)(v14 + 672) = *(v256_u *)((void *)a1 + 672);
        *(v256_u *)(v14 + 644) = v23;
        sub_144e9e0a0(v14 + 704, (void *)a1 + 704);
        memcpy(v14 + 708, (void *)a1 + 708, 264);
        v24 = *(uint32_u *)&g_1488cd814;
        *(uint32_u *)&g_1488cd814 = v24 + 1;
        v3 = v24;
    }
    return v3;
}

int8_t sub_140228bc0(struct s_140228bc0_0 *a1)
{
    uint128_t v1, v2, v3, v5;
    void *v4;
    uint8_t v6;
    uint128_t local_d8;
    uint8_t local_c8[192];

    v1 = *(uint128_t *)a1;
    v2 = a1->f0xc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    *(uint128_t *)local_c8 = v_fmuladd32x4(v3, u128(0x3f59c444, 0xbf06964f00000000), v1);
    *(uint128_t *)&local_c8[16] = v_fmuladd32x4(v3, u128(0x3f59c4443f06964f, 0x3f59c444), v1);
    *(uint128_t *)&local_c8[32] = v_fmuladd32x4(v3, u128(0x3f59c444bf06964f, 0x3f59c444), v1);
    *(uint128_t *)&local_c8[48] = v_fmuladd32x4(v3, u128(0xbf59c444bf06964f, 0xbf59c444), v1);
    *(uint128_t *)&local_c8[64] = v_fmuladd32x4(v3, u128(0xbf59c4443f06964f, 0xbf59c444), v1);
    *(uint128_t *)&local_c8[80] = v_fmuladd32x4(v3, u128(0xbf06964f00000000, 0x3f59c444bf06964f), v1);
    *(uint128_t *)&local_c8[96] = v_fmuladd32x4(v3, u128(0x3f06964f00000000, 0x3f59c4443f06964f), v1);
    *(uint128_t *)&local_c8[112] = v_fmuladd32x4(v3, u128(0x3f06964f00000000, 0xbf59c4443f06964f), v1);
    *(uint128_t *)&local_c8[128] = v_fmuladd32x4(v3, u128(0xbf06964f00000000, 0xbf59c444bf06964f), v1);
    *(uint128_t *)&local_c8[144] = v_fmuladd32x4(v3, u128(0xbf59c444, 0xbf06964f00000000), v1);
    *(uint128_t *)&local_c8[160] = v_fmuladd32x4(v3, u128(0xbf59c444, 0x3f06964f00000000), v1);
    *(uint128_t *)&local_c8[176] = v_fmuladd32x4(v3, u128(0x3f59c444, 0x3f06964f00000000), v1);
    v4 = (void *)sub_144dd4320(0);
    v5 = *(uint32_u *)&g_1483bb67c;
    local_d8 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v6 = (uint8_t)sub_140227740(&g_1483bb610, &local_d8, v4, local_c8, &g_146ade860, 12, 60) ^ 1;
    return v6;
}

int8_t sub_140228d10(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v52;
    uint128_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v25, v26,
        v28, v29, v30, v31, v39, v40;
    uint32_t v7, v12, v32, v45, v51;
    v256_t v21, v22, v23, v24, v33, v34, v35, v36, v37, v42, v43, v44, v46, v47, v48, v49, v50;
    void *v27, *v38;
    uint32_t v41;
    uint8_t local_4f8[32];
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint8_t local_478[192];
    uint8_t local_3b8[768];

    local_4a8 = *(uint128_t *)a5;
    local_4b8 = *(uint128_t *)a4;
    local_4c8 = *(uint128_t *)a3;
    local_4d8 = *(uint128_t *)a1;
    v1 = sub_140037650(&local_4d8, local_3b8, local_478, &local_4c8, &local_4b8, &local_4a8, &local_488, &local_498);
    v2 = local_498;
    v3 = local_488;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fsub32x4(v2, v3), u128(0x4000000040000000, 0x4000000040000000))) & 3) == 0), 0)) {
        v4 = v_fround_rtz32x4(v_fmul32x4(v3, u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v5 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v_fadd32x4(v4, v4), v_fround_rup32x4(v2), 0, 4, 1, 5), 0), u128(0x4210000042100000, 0x4280000042800000));
        v6 = v_ftosi_rtz32x4(v5);
        v7 = (uint32_t)(v6 >> 96) - (uint32_t)(v6 >> 64);
        if (__builtin_expect(!!((int32_t)(uint32_t)(v6 >> 96) <= (int32_t)(uint32_t)(v6 >> 64)), 1)) {
            v8 = 0;
            v9 = 0;
        } else {
            v10 = v_shuffle32x4(v3, v3, 2, 2, 6, 6);
            v11 = rcpps(v10);
            v12 = (uint32_t)(v6 >> 32) - (uint32_t)v6;
            v13 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11);
            v14 = v_fmul32x4(v_fround_rtz32x4(v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmin_x86_32x4(v_fmax_x86_32x4(v3, 0), u128(0x4210000042100000, 0x4210000042800000)), u128(0xbe800000be800000, 0xbe800000be800000))), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v15 = v_fmul32x4(v_fround_rup32x4(v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmin_x86_32x4(v_fmax_x86_32x4(v2, 0), u128(0x4210000042100000, 0x4210000042800000)), u128(0x3e8000003e800000, 0x3e8000003e800000))), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v16 = v_fmul32x4(v_fadd32x4(v15, v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v17 = v_fmul32x4(v_fsub32x4(v15, v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v18 = (uint32_t)v5;
            v19 = (uint32_t)v16;
            v20 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), u128(0x3f00000000000000, 0x3f00000000000000)), v_shuffle32x4(v19, v19, 0, 0, 0, 0));
            v21 = zext256_32((uint32_t)v17);
            v22 = v_shuffle32x8(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0);
            v23 = zext256_64((uint64_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3));
            v24 = v_shuffle64x4(v23, v23, 0, 0, 0, 0);
            *(v256_u *)local_4f8 = concat256_128(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20), v20);
            v25 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), u128(0x3f0000003f000000, 0x0)), v_shuffle32x4(v16, v16, 1, 1, 5, 5));
            v26 = v25;
            v27 = a2 + ((int64_t)(int32_t)v6 << 4) + ((int64_t)(int32_t)((uint32_t)(v6 >> 64) << 6) << 4);
            v28 = 0;
            v29 = 0;
            v30 = 0;
            v31 = 0;
            v32 = 0;
            do {
                if (v12 >= 1) {
                    v33 = *(v256_u *)local_4f8;
                    v34 = concat256_128(v26, v25);
                    v35 = v_fcmp_ole32x8(and256(v34, v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff)), v24);
                    v36 = and256(v35, v22);
                    v37 = and256(v_fcmp_ole32x8(and256(v_fadd32x8(v34, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)), v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff)), v24), v22);
                    v38 = v27;
                    v39 = trunc128_256(v33);
                    v40 = extract128_256(v33, 128);
                    v41 = 0;
                    for (;;) {
                        v42 = concat256_128(v40, v39);
                        v43 = and256(v42, v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v44 = v_fadd32x8(v42, v256(0x4000000040000000, 0x4000000040000000, 0x4000000040000000, 0x4000000040000000));
                        v45 = v41 + 2;
                        v46 = concat256_128(v13, v13);
                        v47 = or256(concat256_128(v29, v28), and256(v_fcmp_ole32x8(v43, v37), v_fcmp_olt32x8(*(v256_t *)(v38 + 1024), v46)));
                        v48 = or256(concat256_128(v31, v30), and256(v_fcmp_ole32x8(v43, v36), and256(v35, v_fcmp_olt32x8(*(v256_t *)v38, v46))));
                        if (v45 < v12) {
                            v38 = v38 + 32;
                            v39 = trunc128_256(v44);
                            v40 = extract128_256(v44, 128);
                            v41 = v45;
                            v28 = trunc128_256(v47);
                            v29 = extract128_256(v47, 128);
                            v30 = trunc128_256(v48);
                            v31 = extract128_256(v48, 128);
                        } else {
                            v30 = trunc128_256(v48);
                            v31 = extract128_256(v48, 128);
                            v28 = trunc128_256(v47);
                            v29 = extract128_256(v47, 128);
                            break;
                        }
                    }
                }
                v49 = or256(concat256_128(v31, v30), concat256_128(v29, v28));
                if (ne1_256(and256(v_fcmp_une32x8(v49, *(v256_u *)&g_145f437e0), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
                    v8 = extract128_256(v49, 128);
                    v9 = trunc128_256(v49);
                    return ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | (uint8_t)((v8 | v9) != 0);
                }
                v50 = v_fadd32x8(v256(0x4000000040000000, 0x4000000040000000, 0x4000000040000000, 0x4000000040000000), concat256_128(v26, v25));
                v51 = v32 + 2;
                v25 = trunc128_256(v50);
                v26 = extract128_256(v50, 128);
                v27 = v27 + 2048;
                v32 = v51;
            } while (v32 < v7);
            v8 = trunc128_256(v49);
            v9 = extract128_256(v49, 128);
        }
        return ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | (uint8_t)((v8 | v9) != 0);
    }
    v52 = sub_1451f4110(a2, local_3b8, local_478, (uint32_t)v1);
    return v52;
}
