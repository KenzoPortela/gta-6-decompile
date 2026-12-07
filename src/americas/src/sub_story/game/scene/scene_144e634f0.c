#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/audio/audio_1400482b0.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/streaming/streaming_140c3e250.h"
#include "americas/src/sub_story/game/renderer/renderer_14142ca90.h"
#include "americas/src/sub_story/game/peds/peds_143c93a30.h"
#include "americas/src/sub_story/game/peds/peds_143c93aa0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_144e634f0(struct s_144e634f0_0 *a1)
{
    uint64_t v1;
    void *v2, *v3, *v8;
    struct s_144e634f0_32 *v4;
    struct s_144e634f0_33 *v5;
    struct s_144e40a00_0 *v6;
    uint32_t v7;
    uint128_t v9, v10;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if ((*(uint8_t *)(v1 + 232) & 1) != 0) {
        return;
    }
    v2 = (void *)a1 + 1536;
    *(uint128_t *)v2 = 0;
    v3 = (void *)a1 + 1504;
    *(uint128_t *)v3 = 0;
    v4 = (struct s_144e634f0_32 *)sub_144e63d10(*(uint32_u *)(v1 + 156));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_144e40a00(v4, &local_58);
        *(uint128_t *)v2 = local_58;
        v5 = (struct s_144e634f0_33 *)sub_1450021b0(v4->f0x688_64);
        if (v5 != NULL) {
            if (((uint32_t)28 >> (v5->f0x30_32 & 0x1f)) & 1) {
                v6 = (struct s_144e40a00_0 *)((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(v5->f0x9c_32, 28);
                if (v6 == NULL) {
                    local_58 = 0;
                } else {
                    sub_144e40a00(v6, &local_58);
                }
                *(uint128_t *)v3 = local_58;
            }
        }
    }
    a1->f0x620_32 = 0;
    sub_144e636d0(a1);
    v7 = *(uint32_u *)&g_14abbef4c;
    v8 = (void *)a1 + 1216;
    ((__regs_t (*)(FD_ANYARGS))sub_144e638b0)(a1,   &v9);
    ((void (*)(FD_ANYARGS))sub_144e63650)(v8, v9, v7,   &v10);
    a1->f0x620_32 = v10;
    local_48 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_48, &local_58);
    *(uint128_t *)((void *)a1 + 1520) = local_58;
    sub_144e63a40(a1);
    return;
}

void sub_144e63650(struct s_144e63650_0 *a1, uint128_t a2, float a3)
{
    uint8_t v1;
    float v2, v3, v5;
    uint128_t v4;

    v1 = a1->f0x18_8;
    if ((v1 & 1) == 0) {
        return;
    }
    if ((v1 & 2) != 0) {
        a1->f0x10_32 = a2;
        a1->f0x18_8 = v1 & 0xfd;
        return;
    }
    v3 = a1->f0x10_f32;
    v2 = a3 * 1000.0f;
    v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2) - v3), insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), f32_fma(a1->f0x0_f32, v2, v3))), 0, 32), insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2), f32_fma(-v2, a1->f0x4_f32, v3))), 0, 32));
    if ((v1 & 4) != 0) {
        v5 = a1->f0xc_f32;
        v4 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < v5), 0, 32), (uint128_t)as_u32(v5), (uint128_t)as_u32(f32_min_x86(a1->f0x8_f32, as_f32((uint32_t)v4))));
    }
    a1->f0x10_32 = v4;
    return;
}

__regs_t sub_144e636d0(struct s_144e636d0_0 *a1)
{
    uint128_t xmm0;
    void *v1;
    struct s_14142cd10_0 *v2;
    uint128_t v3, v4;

    v1 = (void *)a1 + 1216;
    sub_144ef0d70(v1, 1.0f, 1.0f);
    v2 = (struct s_14142cd10_0 *)sub_144d9f7c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    if ((uint8_t)sub_144e637a0(v2, 1) != 0) {
        v3 = 0x3ac49ba6;
        v4 = v3;
        return __tailcall(sub_144ef0d70(v1, v3, v4));
    }
    if ((uint8_t)sub_144e637b0(v2, 1) != 0) {
        v3 = 0x3ac49ba6;
        v4 = v3;
        return __tailcall(sub_144ef0d70(v1, v3, v4));
    }
    if ((uint8_t)sub_144e63790(v2, 1) != 0) {
        v3 = 0x3ba3d70a;
        v4 = 0x3f800000;
        return __tailcall(sub_144ef0d70(v1, v3, v4));
    }
    v2 = (struct s_14142cd10_0 *)((int8_t (*)(FD_ANYARGS))sub_144eea720)(v2, 1, 0,   &xmm0);
    if ((uint8_t)(uint64_t)v2 != 0) {
        v3 = 0x3f800000;
        v4 = v3;
        return __tailcall(sub_144ef0d70(v1, v3, v4));
    }
    return __regs(  (uint64_t)v2,   xmm0);
}

uint64_t sub_144e63790(struct s_14142cd10_0 *a1, uint8_t a2)
{
    return sub_144e637c0(a1, a2);
}

uint64_t sub_144e637a0(struct s_143c93a30_0 *a1, uint8_t a2)
{
    return sub_144e63810(a1, a2);
}

uint64_t sub_144e637b0(struct s_143c93aa0_0 *a1, uint8_t a2)
{
    return sub_144e63860(a1, a2);
}

uint64_t sub_144e637c0(struct s_14142cd10_0 *a1, uint64_t a2)
{
    struct s_144e637c0_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!((uint8_t)a2 == 0), 0)) {
        v1 = (struct s_144e637c0_32 *)sub_144edcaf0(a1);
        a2 = (uint32_t)a2;
    } else {
        v1 = (void *)a1 + 5264;
    }
    v2 = v1->f0xc_32;
    if (__builtin_expect(!!(v2 == 5), 0)) {
        return sub_14142cd10(a1, a2);
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 == 3);
}

uint64_t sub_144e63810(struct s_143c93a30_0 *a1, uint64_t a2)
{
    struct s_144e63810_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!((uint8_t)a2 == 0), 0)) {
        v1 = (struct s_144e63810_32 *)sub_144edcaf0(a1);
        a2 = (uint32_t)a2;
    } else {
        v1 = (void *)a1 + 5264;
    }
    v2 = v1->f0xc_32;
    if (__builtin_expect(!!(v2 == 5), 0)) {
        return sub_143c93a30(a1, a2);
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 == 1);
}

uint64_t sub_144e63860(struct s_143c93aa0_0 *a1, uint64_t a2)
{
    struct s_144e63860_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!((uint8_t)a2 == 0), 0)) {
        v1 = (struct s_144e63860_32 *)sub_144edcaf0(a1);
        a2 = (uint32_t)a2;
    } else {
        v1 = (void *)a1 + 5264;
    }
    v2 = v1->f0xc_32;
    if (__builtin_expect(!!(v2 == 5), 0)) {
        return sub_143c93aa0(a1, a2);
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 == 2);
}

__regs_t sub_144e638b0(struct s_144e638b0_0 *a1)
{
    struct s_144e638b0_32 *rax;
    uint64_t v1, v9;
    uint128_t v2, v3, v4, v5, v6, v10, v11, v12, v13, v14;
    float v7, v15, v16;
    bool v8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        rax = (struct s_144e638b0_32 *)sub_144e63d10(*(uint32_u *)(v1 + 156));
        v3 = v_fsub32x4(*(uint128_t *)((void *)a1 + 1536), *(uint128_u *)((void *)a1 + 1504));
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32(rsqrtss((uint32_t)v6));
        v2 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v6)), 0, 32) & insert128(v6, as_u32(f32_fma(f32_fma(-0.5f, v7 * v7 * as_f32((uint32_t)v6), 0.5f), v7, v7) * as_f32((uint32_t)v6)), 0, 32);
        v8 = f32_unordered(as_f32((uint32_t)v2), 0.0f);
        if (f32_lessgreater(as_f32((uint32_t)v2), 0.0f) || v8) {
            return __regs(  (uint64_t)rax,   v2);
        }
        sub_144da3570(local_78);
        v9 = sub_144da3550(*(uint64_u *)&local_78[8]);
        if (__builtin_expect(!!((uint8_t)v9 != 0 || (rax != NULL && (rax->f0x234_32 >> 25) & 1)), 0)) {
            v10 = *(uint128_t *)((void *)a1 + 1520);
            v11 = *(uint32_u *)&g_14abbef54;
            local_98 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_98, &local_88);
            v12 = v_fmul32x4(v_fsub32x4(local_88, v10), v_shuffle32x4(v11, v11, 0, 0, 0, 0));
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            v16 = as_f32(rsqrtss(as_u32(v15)));
            v2 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32);
            rax = (struct s_144e638b0_32 *)v9;
        } else {
            rax = (struct s_144e638b0_32 *)v9;
        }
    }
    return __regs(  (uint64_t)rax,   v2);
}

void sub_144e63a40(struct s_144e63a40_0 *a1)
{
    v256_t v1, v6, v11, v14;
    uint128_t v2, v4, v5, v7, v9, v10, v12, v15;
    void *v3, *v8, *v13, *v16;
    uint128_t local_98;
    uint8_t local_88[64];

    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_88 = 0x3f800000;
    *(uint32_u *)&local_88[20] = 0x3f800000;
    *(uint32_u *)&local_88[40] = 0x3f800000;
    local_98 = 0;
    sub_144e63d80(a1, 0, local_88, &local_98, 0);
    v1 = *(v256_u *)local_88;
    *(v256_u *)((void *)a1 + 272) = *(v256_u *)&local_88[32];
    *(v256_u *)((void *)a1 + 240) = v1;
    *(uint128_t *)((void *)a1 + 320) = local_98;
    v2 = *(uint128_t *)&local_88[48];
    v3 = (void *)a1 + 304;
    *(uint128_t *)v3 = v2;
    v4 = *(uint128_t *)&local_88[16];
    if ((uint8_t)sub_144e63cc0(a1->f0x8_64) != 0) {
        v5 = u128(0x3e0000003e000000, 0x3e0000003e000000);
    } else {
        v5 = u128(0x3e8000003e800000, 0x3e8000003e800000);
    }
    *(uint128_t *)v3 = v_fmuladd32x4(v_fneg32x4(v5), v4, v2);
    sub_144e63d80(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, local_88, &local_98, 0);
    v6 = *(v256_u *)local_88;
    *(v256_u *)((void *)a1 + 416) = *(v256_u *)&local_88[32];
    *(v256_u *)((void *)a1 + 384) = v6;
    *(uint128_t *)((void *)a1 + 464) = local_98;
    v7 = *(uint128_t *)&local_88[48];
    v8 = (void *)a1 + 448;
    *(uint128_t *)v8 = v7;
    v9 = *(uint128_t *)&local_88[16];
    if ((uint8_t)sub_144e63cc0(a1->f0x8_64) != 0) {
        v10 = u128(0x3e0000003e000000, 0x3e0000003e000000);
    } else {
        v10 = u128(0x3e8000003e800000, 0x3e8000003e800000);
    }
    *(uint128_t *)v8 = v_fmuladd32x4(v_fneg32x4(v10), v9, v7);
    sub_144e63d80(a1, (__clobbered_rdx & 0xffffffffffffff00) | 2, local_88, &local_98, 0);
    v11 = *(v256_u *)local_88;
    *(v256_u *)((void *)a1 + 560) = *(v256_u *)&local_88[32];
    *(v256_u *)((void *)a1 + 528) = v11;
    *(uint128_t *)((void *)a1 + 608) = local_98;
    v12 = *(uint128_t *)&local_88[48];
    v13 = (void *)a1 + 592;
    *(uint128_t *)v13 = v12;
    if ((uint8_t)sub_144e63cc0(a1->f0x8_64) != 0) {
        *(uint128_t *)v13 = v_fmuladd32x4(u128(0xbe000000be000000, 0xbe000000be000000), *(uint128_u *)&local_88[16], v12);
    }
    sub_144e63d80(a1, (__clobbered_rdx & 0xffffffffffffff00) | 3, local_88, &local_98, 0);
    v14 = *(v256_u *)local_88;
    *(v256_u *)((void *)a1 + 704) = *(v256_u *)&local_88[32];
    *(v256_u *)((void *)a1 + 672) = v14;
    *(uint128_t *)((void *)a1 + 752) = local_98;
    v15 = *(uint128_t *)&local_88[48];
    v16 = (void *)a1 + 736;
    *(uint128_t *)v16 = v15;
    if ((uint8_t)sub_144e63cc0(a1->f0x8_64) != 0) {
        *(uint128_t *)v16 = v_fmuladd32x4(u128(0xbe000000be000000, 0xbe000000be000000), *(uint128_u *)&local_88[16], v15);
    }
    return;
}

int8_t sub_144e63cc0(uint64_t a1)
{
    uint64_t v1;
    struct s_144e63cc0_32 *v2;
    uint8_t v3;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = (struct s_144e63cc0_32 *)sub_144e63cf0(*(uint64_u *)(v1 + 32), *(uint32_u *)(v1 + 156));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = v2->f0xc_8 == 4;
    }
    return v3;
}

uint64_t sub_144e63cf0(struct s_144e63d60_0 *a1, uint32_t a2)
{
    return sub_144e63d60(a1, sub_144e63d10(a2));
}

uint64_t sub_144e63d10(uint32_t a1)
{
    uint16_t v1;
    struct s_144e63d10_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 50) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return v1 * v2->f0x328_64 + v2->f0x320_64;
        }
    }
    return 0;
}

void *sub_144e63d60(struct s_144e63d60_0 *a1, struct s_144e63d60_1 *a2)
{
    if (a2 == NULL) {
        return sub_140048260(a1->f0x22c_32);
    }
    return (void *)a2->f0x928_64;
}

void sub_144e63d80(struct s_144e63d80_0 *a1, uint32_t a2, struct s_144e63d80_2 *a3, void *a4, uint8_t a5)
{
    uint64_t v1, v3, v50;
    uint8_t v2;
    uint32_t v4;
    void *v5, *v10, *v27, *v29, *v30;
    struct s_144e63d80_32 *v6;
    struct s_140047dc0_0 *v7;
    uint128_t v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v28, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v48, v49;
    float v36, v46, v47;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[64];

    v1 = a1->f0x8_64;
    v2 = a5;
    v3 = sub_144e63cc0(v1);
    sub_1400482b0(&local_dc, (uint8_t)a2, (uint8_t)v3, v2);
    v4 = local_dc;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        *(uint64_u *)a3 = 0x3f800000;
        *(uint64_u *)((void *)a3 + 8) = 0;
        *(uint64_u *)&a3->f0x10_32 = 0x3f80000000000000;
        *(uint64_u *)((void *)a3 + 24) = 0;
        *(uint64_u *)&a3->f0x20_32 = 0;
        *(uint64_u *)((void *)a3 + 40) = 0x3f800000;
        *(uint128_t *)((void *)a3 + 48) = 0;
        *(uint128_t *)a4 = 0;
    } else {
        v5 = (void *)(v1 & 0xfffffffffffffff0);
        v6 = (struct s_144e63d80_32 *)class_1462e6510__vf21((struct class_1462e6510 *)v5);
        v7 = (struct s_140047dc0_0 *)v6->f0x18_64;
        if (__builtin_expect(!!((uint8_t)sub_140047dc0(v7, v4, &local_e0) == 0), 0)) {
            if (__builtin_expect(!!(a5 == 0), 1)) {
                sub_144e63d80(a1, a2, a3, a4, 1);
                return;
            }
            v8 = 0;
        } else {
            sub_144ec0a70(v6, local_e0, a3);
            v9 = (uint128_t)as_u32(*(float_u *)(v6->f0x8_64 + 28) + 1.0f);
            v10 = (void *)a3 + 48;
            v11 = v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)v10);
            *(uint128_t *)v10 = v11;
            v12 = *(uint128_t *)(v5 + 112);
            v13 = *(uint128_t *)(v5 + 64);
            v14 = *(uint128_t *)(v5 + 80);
            v15 = a3->f0x4_32;
            v16 = *(uint128_t *)(v5 + 96);
            v17 = a3->f0x8_32;
            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v19 = a3->f0x0_32;
            v20 = a3->f0x10_32;
            v21 = a3->f0x14_32;
            v22 = a3->f0x20_32;
            v23 = a3->f0x18_32;
            v24 = a3->f0x24_32;
            v25 = a3->f0x28_32;
            v26 = (uint32_t)v11;
            *(uint128_t *)a3 = v_fmuladd32x4(v16, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
            *(uint128_t *)&a3->f0x10_32 = v_fmuladd32x4(v16, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
            *(uint128_t *)&a3->f0x20_32 = v_fmuladd32x4(v16, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v13)));
            v8 = v_fmuladd32x4(v16, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmuladd32x4(v13, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v12))));
        }
        v27 = (void *)a3 + 48;
        v28 = *(uint32_u *)&g_14abbef54;
        *(uint128_t *)v27 = v8;
        v29 = (void *)a1 + ((uint32_t)(uint8_t)a2 << 4);
        v30 = v29 + 128;
        v31 = v_fmul32x4(v_fsub32x4(v8, *(uint128_u *)v30), v_shuffle32x4(v28, v28, 0, 0, 0, 0));
        *(uint128_t *)a4 = v31;
        v32 = v_fsub32x4(v31, *(uint128_u *)((void *)a1 + 1504));
        *(uint128_t *)a4 = v32;
        *(uint128_t *)v30 = v8;
        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = as_f32(rsqrtss((uint32_t)v35));
        *(uint128_t *)(v29 + 16) = v_shuffle32x4(*(uint128_t *)v27, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v35)), 0, 32) & insert128(v35, as_u32(f32_fma(f32_fma(-0.5f, v36 * v36 * as_f32((uint32_t)v35), 0.5f), v36, v36) * as_f32((uint32_t)v35)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0, 1, 2, 4);
        if (((uint8_t)a2 & 0xfe) == 2) {
            if ((uint8_t)sub_140047dc0(v7, (uint8_t)a2 == 2 ? (uint32_t)0x8a010d97 : 0xd9922f36, &local_e4) == 0) {
                v37 = 0;
            } else {
                sub_144ec0a70(v6, local_e4, local_d8);
                v38 = *(uint128_t *)(v5 + 112);
                v39 = (uint128_t)as_u32(*(float_u *)(v6->f0x8_64 + 28) + 1.0f);
                v40 = v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)&local_d8[48]);
                v41 = (uint32_t)v40;
                v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v37 = v_fmuladd32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), *(uint128_u *)(v5 + 96), v_fmuladd32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), *(uint128_u *)(v5 + 80), v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)(v5 + 64), v_fmuladd32x4(v_shuffle64x2(v42, v42, 1, 3), 0x4200000042000000, v38))));
            }
            v43 = v_fsub32x4(v37, *(uint128_u *)v27);
            v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
            v47 = as_f32(rsqrtss(as_u32(v46)));
            v48 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)&a3->f0x20_32, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = (uint64_t)!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v46) & as_u32(f32_fma(f32_fma(v47 * v47 * v46, -0.5f, 0.5f), v47, v47) * v46) & 0x7fffffff) >= 0.06f) << 1;
            *(uint32_u *)((void *)a1 + ((uint64_t)(uint8_t)((uint8_t)a2 - 2) << 2) + 816) = !(as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= 0.8f) ? (uint32_t)v50 : (uint32_t)(v50 + 1);
        }
    }
    return;
}
