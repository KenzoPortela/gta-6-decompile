#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a27680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1401037d0.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/scene/scene_1403283c0.h"
#include "americas/src/sub_story/game/scene/scene_1406f6b30.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/renderer/renderer_141765c40.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/network/network_144da4db0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144faa610.h"
#include "americas/src/sub_story/game/task/ai_144faa640.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fab240.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453883b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141a27680(struct s_141a276b0_0 *a1, struct s_14300af80_0 *a2, struct s_144faa920_1 *a3, struct s_141a276b0_3 *a4, uint64_t a5, uint32_t a6)
{
    sub_141a276b0(a1, a2, a3, a4, a6, a5);
    return;
}

void sub_141a276b0(struct s_141a276b0_0 *a1, struct s_14300af80_0 *a2, struct s_144faa920_1 *a3, struct s_141a276b0_3 *a4, uint32_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    float v1, v51;
    struct s_144e91330_0 *v2;
    struct s_141a276b0_32 *v3;
    struct s_141a276b0_33 *v4;
    uint16_t v5;
    uint64_t v6, v7, v8, v18, v19;
    uint128_t v9, v10, v11, v12, v13, v14, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    uint32_t v15, v16;
    struct s_141a276b0_34 *v17;
    struct s_141a276b0_35 *v20;
    uint8_t local_308[64];
    uint128_t local_128;
    uint8_t local_118[60];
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
    local_58 = xmm14;
    local_68 = xmm13;
    local_78 = xmm12;
    local_88 = xmm11;
    local_98 = xmm10;
    local_a8 = xmm9;
    local_b8 = xmm8;
    local_c8 = xmm7;
    local_d8 = xmm6;
    v1 = as_f32(a5);
    v2 = (struct s_144e91330_0 *)a6;
    v3 = (struct s_141a276b0_32 *)sub_144e91330(v2);
    if (v3 != NULL) {
        v4 = (struct s_141a276b0_33 *)v3->f0x18_64;
        if (v4 != NULL) {
            v5 = v4->f0x6c_16;
            v6 = (uint64_t)((int64_t)(int32_t)sub_1406f6b30(v5, v5) + 15) & 0xfffffffffffffff0;
            __chkstk();
            v7 = (uint64_t)local_308 - v6;
            sub_141a27c90(local_308, v4, v7);
            *(float_u *)(v7 - 8) = v1;
            *(ptr_u *)(v7 - 16) = v2;
            v8 = sub_141a27bc0(local_118, a2, local_308, a4, __unset(stack_28), __unset(stack_30));
            sub_141a27b80(local_308);
            if ((uint8_t)v8 != 0) goto L_b3;
            return;
        }
    }
    if ((uint8_t)sub_141a27bc0(local_118, a2, 0, a4, v2, v1) == 0) {
        return;
    }
L_b3:
    v9 = *(uint128_t *)local_118;
    v10 = *(uint128_t *)&local_118[16];
    v11 = *(uint128_t *)&local_118[32];
    v12 = *(uint32_u *)&local_118[48];
    v13 = *(uint32_u *)&local_118[52];
    v14 = *(uint32_u *)&local_118[56];
    v15 = a4->f0x10_32;
    if (v15 != -1) {
        sub_144fab240(local_308, a3, a4->f0x8_64, v15);
        v16 = *(uint32_u *)local_308;
        v17 = *(ptr_u *)&g_14abbf348;
        v18 = v16 >> 16;
        v19 = v17->f0x28_64 + ((uint32_t)(uint16_t)v16 << 4);
        if (*(uint16_u *)(v19 + 8) == (uint16_t)(v16 >> 16)) {
            v20 = *(ptr_u *)v19;
            if (v20 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 22))(v20, v17, v18)   != 0) {
                    sub_141765c40(v20, *(uint64_u *)local_308);
                }
            }
        }
    }
    local_128 = 0;
    *(uint64_u *)local_308 = 0x3f800000;
    *(uint64_u *)&local_308[8] = 0;
    *(uint64_u *)&local_308[16] = 0x3f80000000000000;
    *(uint64_u *)&local_308[24] = 0;
    *(uint64_u *)&local_308[32] = 0;
    *(uint64_u *)&local_308[40] = 0x3f800000;
    *(uint128_t *)&local_308[48] = 0;
    if ((uint8_t)sub_141a27d60(local_308, a3, a4, &local_128) == 0) {
        return;
    }
    v21 = v_shuffle32x4(v9, v11, 0, 4, 1, 5);
    v22 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
    v23 = *(uint128_t *)local_308;
    v24 = v_shuffle32x4(v_shuffle32x4(v9, v11, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v25 = *(uint128_t *)&local_308[16];
    v26 = *(uint128_t *)&local_308[32];
    v27 = v_shuffle32x4(v21, v22, 0, 4, 1, 5);
    v28 = v_shuffle32x4(v21, v22, 2, 6, 3, 7);
    v29 = *(uint128_t *)&local_308[48];
    v30 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v25, v_shuffle32x4(v26, v25, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v28, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v12, v12, 0, 0, 0, 0))))));
    v31 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v32 = (uint32_t)v30;
    v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34);
    v37 = rcpps(v36);
    v38 = v_select32x4(v_fcmp_oeq32x4(v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37));
    v39 = v_fmul32x4(v27, v38);
    v40 = v_fmul32x4(v28, v38);
    v41 = v_fmul32x4(v24, v38);
    v42 = (uint32_t)v39;
    v43 = (uint32_t)v40;
    *(uint128_t *)a1 = v_fmuladd32x4(v26, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v23)));
    v44 = (uint32_t)v41;
    v45 = v_fmuladd32x4(v26, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmuladd32x4(v23, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v29)));
    v46 = v_shuffle32x4(v45, v29, 0, 1, 2, 7);
    v47 = v_fadd32x4(v36, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v48 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)((void *)a1 + 16) = v_shuffle32x4(v_fmuladd32x4(v26, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v23))), v47, 0, 1, 2, 4);
    *(uint128_t *)((void *)a1 + 32) = v_shuffle32x4(v_fmuladd32x4(v26, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v23))), v47, 0, 1, 2, 6);
    v49 = v_fround_rtz32x4(v_fmul32x4(v46, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v48, v48)));
    v50 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v49));
    v51 = v1 + -1.0f;
    *(uint128_t *)((void *)a1 + 48) = v_shuffle32x4(v_shuffle32x4(v45, v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v29), 0, 1, 2, 7);
    a1->f0x1c_f32 = v51;
    a1->f0x2c_f32 = v51;
    return;
}

void sub_141a27b80(struct s_140993d40_0 *a1)
{
    sub_141a27ba0(a1);
    sub_140993d40(a1); return;
}

void sub_141a27ba0(struct s_141a27ba0_0 *a1)
{
    a1->f0x0_64 = 0;
    *(uint128_u *)((void *)a1 + 408) = 0;
    sub_140993e30(a1); return;
}

int8_t sub_141a27bc0(void *a1, struct s_14300af80_0 *a2, uint64_t a3, struct s_141a27bc0_3 *a4, uint64_t a5, uint32_t a6)
{
    uint64_t rax;
    int32_t v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t v4;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(a1 + 8) = 0;
    *(uint64_u *)(a1 + 16) = 0x3f80000000000000;
    *(uint64_u *)(a1 + 24) = 0;
    *(uint64_u *)(a1 + 32) = 0;
    *(uint64_u *)(a1 + 40) = 0x3f800000;
    *(uint128_t *)(a1 + 48) = 0;
    if (a3 != 0) {
        v1 = a4->f0x14_32;
        if (v1 > -1) {
            v2 = a6;
            v3 = a5;
            local_28 = 0;
            rax = sub_14300cd70(a2, a3, (uint32_t)v1, a1, v3, v2, &local_28);
            if ((uint8_t)rax == 0) {
                return 0;
            }
        } else {
            rax = (uint32_t)v1;
        }
    }
    v4 = *(uint128_t *)((void *)a4 + 80);
    local_48 = *(uint128_t *)((void *)a4 + 64);
    local_38 = v4;
    sub_144faa760(a1, &local_38, &local_48);
    return 1;
}

struct s_141a27c90_0 *sub_141a27c90(struct s_141a27c90_0 *a1, struct s_141a27c90_1 *a2, uint64_t a3)
{
    uint32_t v1, v3, v5, v6;
    uint64_t v2;
    struct s_141a27c90_32 *v4;
    uint8_t local_21;

    sub_140328550(a1);
    v1 = a1->f0x14_32;
    a1->f0x14_32 = v1 + 1;
    v2 = (uint64_t)a1 + ((uint64_t)v1 << 3) + 24;
    *(uint64_u *)v2 = 0;
    v3 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    v4 = *(ptr_u *)v2;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 0)(v4, 1);
        }
    }
    *(ptr_u *)v2 = a2;
    *(uint128_u *)((void *)a1 + 408) = 0;
    v6 = a2->f0x6c_16;
    a1->f0x1d4_32 = v6;
    a1->f0x1d8_32 = v6;
    a1->f0x1d0_32 = v6;
    a1->f0x0_64 = a3;
    a1->f0x1b8_64 = a2->f0x60_32;
    a1->f0x1c8_64 = a2->f0x68_32;
    a1->f0x1de_8 = 0;
    local_21 = 0;
    sub_1453883b0(a1, &local_21, 0);
    sub_1412f6b30(a1);
    sub_144da4db0(a1);
    return a1;
}

int8_t sub_141a27d60(void *a1, struct s_144faa920_1 *a2, struct s_141a27d60_2 *a3, void *a4)
{
    uint128_t v1, v2, v8;
    uint32_t v3, v9;
    int16_t v4;
    uint64_t v5;
    struct s_144faa610_0 *v6;
    struct s_1401037d0_1 *v7;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)((void *)a3 + 48);
    v2 = *(uint128_t *)((void *)a3 + 32);
    v3 = a3->f0x8_32;
    v4 = a3->f0x10_32;
    if (v3 != 0) {
        v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
        if (*(uint16_u *)(v5 + 8) != (uint16_t)(v3 >> 16)) {
            v6 = NULL;
        } else {
            v6 = *(ptr_u *)v5;
        }
        v7 = (struct s_1401037d0_1 *)sub_144faa610(v6);
    } else {
        v7 = NULL;
    }
    v8 = *(uint128_t *)a4;
    v9 = v4;
    local_68 = v2;
    local_78 = v1;
    local_58 = v8;
    return sub_144faa920(a1, a2, v7, v9, &local_78, &local_68, 2, 0xbf800000, &local_58, 1);
}
