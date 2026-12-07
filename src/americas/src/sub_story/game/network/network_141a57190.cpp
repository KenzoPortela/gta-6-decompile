#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a57190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb80.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/system/system_140180980.h"
#include "americas/src/sub_story/game/peds/peds_1401a7370.h"
#include "americas/src/sub_story/game/text/text_1401a7390.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_140375780.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b590.h"
#include "americas/src/sub_story/game/physics/physics_1407cbaa0.h"
#include "americas/src/sub_story/game/system/system_1407ecf10.h"
#include "americas/src/sub_story/game/audio/audio_1409b3700.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6dda0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ae40.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/system/system_140c57640.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/camera/camera_140f60f10.h"
#include "americas/src/sub_story/game/peds/peds_14114d4c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/network/network_141a5ca90.h"
#include "americas/src/sub_story/game/renderer/renderer_143d2e420.h"
#include "americas/src/sub_story/game/physics/physics_143d6a670.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/scene/scene_1452ae150.h"
#include "americas/src/sub_story/game/network/network_145812550.h"

void sub_141a57190(struct class_1461f7650 *a1, void *a2, float a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21;
    void *v3, *v20;
    struct s_141a57190_32 *v22;
    uint32_t v23;
    struct s_141a57190_34 *v24;
    uint128_t local_88;

    v1 = a5;
    if (6.2831855f >= a3 && a3 >= -3.1415927f) {
        v2 = (uint128_t)as_u32(a3);
        v3 = ((char *)((void *)a1)) + 96;
        v4 = v_shuffle32x4(*(uint128_t *)v3, 0x3f800000, -1, -1, 4, 3);
        v5 = (uint128_t)as_u32(a3 * 0.63661975f);
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
        v9 = v_sitof32x4(v8);
        v10 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v2, v2, 0, 0, 0, 0)));
        v11 = v_fmul32x4(v10, v10);
        v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
        v13 = v8 & u128(0x100000001, 0x100000001);
        v14 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v15 = v_select32x4(v_eq32x4(v13, 0), v12, v14);
        v16 = v_select32x4(v_sub32x4(0, v13), v12, v14);
        v17 = v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
        v18 = v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
        v19 = v_shuffle32x4(v_shuffle32x4(0, v18, 4, 1, 2, 3), v17, 0, 4, 1, 5);
        *(uint128_t *)(((char *)((void *)a1)) + 64) = v19;
        v20 = ((char *)((void *)a1)) + 80;
        v21 = v_shuffle32x4(v_shuffle32x4(v17 ^ u128(0x8000000080000000, 0x8000000080000000), v18, 0, 4, -1, -1), *(uint128_u *)v20, 0, 1, 2, 7);
        *(uint128_t *)v20 = v21;
        *(uint128_t *)v3 = v4;
        a1->vt->vf52(a1, v21, v19, v18);
    }
    local_88 = *(uint128_t *)a2;
    a1->vt->vf47(a1, &local_88, 1, 1, v1);
    if (a4 != 0) {
        sub_14128acf0(((struct class_1462064c0 *)(sub_144e29d40(a1->f0x9c_32))), 1);
    }
    sub_141a57590(((struct s_1400016d0_33 *)(a1)));
    v22 = (struct s_141a57190_32 *)a1->f0x38_64;
    if (v22 != NULL && v22->f0x10_32 != 0) {
        v23 = a1->f0x9c_32;
        if ((uint8_t)sub_144dd11b0(v23) == 0 && v22->f0x156_8 == 2) {
            sub_1415a7a10(*(uint64_u *)(sub_1450bb780(v23) + 8), ((struct s_140003c30_33 *)(&g_14ab440c8)));
        }
    }
    v24 = (struct s_141a57190_34 *)sub_144ed8740(a1->f0x9c_32);
    if (v24 == NULL) {
        return;
    }
    if ((uint8_t)sub_144ffea40(v24->f0x54_32) != 0 || (v24->f0x5c_8 & 8) != 0) {
        sub_140a9ae40(((struct s_1400016d0_33 *)(a1)), 1, 1, 0);
    }
    return;
}

struct s_140ac0b10_32 *class_1461f7650::vf47(void *a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    v256_t v2;
    uint32_t v3, v5;
    struct s_14506de90_0 *v4;
    struct s_141a57520_0 *v6;
    struct s_14114d590_0 *v7;
    struct s_141a57430_16 *v8;
    uint8_t local_78[80];
    uint128_t local_28;

    v1 = a5;
    *(uint8_t *)local_78 = a3;
    *(uint8_t *)&local_78[1] = a4;
    *(uint8_t *)&local_78[2] = v1;
    v2 = *(v256_u *)(((char *)((void *)this)) + 96);
    *(v256_u *)&local_78[16] = *(v256_u *)(((char *)((void *)this)) + 64);
    *(v256_u *)&local_78[48] = v2;
    local_28 = *(uint128_t *)a2;
    ((struct class_1462e6510 *)((struct class_1462e6510 *)this))->vf47(&local_28, a3, a4, v1);
    v3 = this->f0x9c_32;
    v4 = (struct s_14506de90_0 *)sub_144db7a10(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        sub_14506de90(v4, ((struct s_140132610_33 *)(local_78)));
        v5 = this->f0x9c_32;
    }
    if (v1 != 0) {
        v6 = (struct s_141a57520_0 *)sub_140a6dda0(v5);
        if (v6 != NULL) {
            sub_141a57510(v6);
            v5 = this->f0x9c_32;
        }
        v7 = (struct s_14114d590_0 *)sub_144e24670(v5);
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            sub_14114d590(v7, 1);
            v5 = this->f0x9c_32;
        }
    }
    v8 = (struct s_141a57430_16 *)sub_14515d910(v5);
    if (v8 != NULL) {
        v8->f0x180_8 = 0;
    }
    return v8;
}

void sub_141a57510(struct s_141a57520_0 *a1)
{
    sub_141a57520(a1, 7); return;
}

void sub_141a57520(struct s_141a57520_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_141a57520_32 *v2;
    uint128_t local_28;

    if (__builtin_expect(!!(a1->f0x5e0_32 != 0), 0)) {
        sub_140c57640(a1, a2);
    }
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (struct s_141a57520_32 *)sub_1407ecf10(*(uint32_u *)(v1 + 156));
    v2->f0x0_8 = 0;
    v2->f0x7_8 = 0;
    v2->f0xc_32 = 0;
    a1->f0x6f4_32 = (a1->f0x6f4_32 & 0xffffffe7) | 8;
    local_28 = *(uint128_t *)(v1 + 112);
    sub_1409b3700(&local_28);
    return;
}

void sub_141a57590(struct s_141a57590_0 *a1)
{
    uint32_t v1, v3;
    struct s_141a57590_32 *v2;
    uint64_t v4, v5, v14;
    struct s_141a57590_33 *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13;
    uint8_t local_58[64];

    v1 = a1->f0x9c_32;
    v2 = (struct s_141a57590_32 *)sub_14515d910(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_1401a7390(v2, 0);
        sub_1401a7370(v2->f0x94_32, ((void *)(v2->f0x98_64)));
        v3 = a1->f0x9c_32;
    }
    v4 = ((uint64_t)(sub_145056860(v3)));
    if (v4 != 0) {
        sub_141a576e0(((struct s_1402c61c0_0 *)(v4 + 16)));
        v3 = a1->f0x9c_32;
    }
    v5 = ((uint64_t)(sub_144db7a10(v3)));
    if (v5 != 0) {
        sub_1407cc4a0(((struct s_1407cc4a0_0 *)(v5 + 784)));
    }
    v6 = (struct s_141a57590_33 *)a1->f0x38_64;
    if (v6 != NULL && v6->f0x156_8 == 1) {
        v7 = *(uint128_t *)(((char *)((void *)v6)) + 128);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
        v10 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v6)) + 96), 4, 5, 6, 3);
        v11 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v6)) + 112), 4, 5, 6, 3);
        *(uint128_t *)local_58 = *(uint128_t *)(((char *)((void *)v6)) + 80);
        v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v13 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), v9));
        v14 = v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
        *(uint128_t *)&local_58[48] = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), ((uint128_t)v14 << 64) | v14, 0, 1, 2, 4);
        *(uint128_t *)&local_58[16] = v10;
        *(uint128_t *)&local_58[32] = v11;
        sub_140375780(v6, ((struct s_140066da0_32 *)(local_58)));
    }
    sub_141a5ca90(a1);
    sub_141a57770(a1);
    return;
}

void sub_141a576e0(struct s_141a576e0_0 *a1)
{
    uint32_t v1;

    sub_141a57750(((struct s_141a57750_0 *)(((char *)((void *)a1)) + 80)));
    a1->f0x84_32 = 0;
    a1->f0x70_32 = 0;
    a1->f0xec_32 = 0;
    a1->f0xb4_32 = 0;
    v1 = a1->f0xe8_32;
    a1->f0xc4_32 = v1;
    a1->f0xc8_32 = 0;
    a1->f0xcc_32 = v1;
    a1->f0xf0_8 = 0;
    a1->f0xf2_8 = 0;
    a1->f0xa0_32 = 0;
    a1->f0xac_64 = 0;
    return;
}

void sub_141a57750(struct s_141a57750_0 *a1)
{
    a1->f0x1d_8 = 0;
    a1->f0x14_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 4) = 0;
    return;
}

__regs_t sub_141a57770(struct s_141a57770_0 *a1)
{
    uint128_t xmm0;
    uint32_t v1, v3;
    struct s_141a57770_32 *v2;
    struct s_141a57770_33 *v4;
    struct s_141a57960_0 *v5;
    struct class_1462a87e0 *v6;
    struct s_143d6a670_0 *v7;
    uint64_t v8;
    struct s_140271460_0 *v9;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141a57770_32 *)sub_144fe39f0(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        ((void (*)(FD_ANYARGS))sub_145812550)(v2->f0x78_64,   &xmm0);
        v3 = a1->f0x9c_32;
    } else {
        v3 = v1;
    }
    v4 = (struct s_141a57770_33 *)sub_144ec34b0(v3);
    if (v4 != NULL) {
        ((void (*)(FD_ANYARGS))sub_141a57860)(v4->f0x8_64,   &xmm0);
        v3 = a1->f0x9c_32;
    }
    v5 = (struct s_141a57960_0 *)sub_144e24670(v3);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        ((void (*)(FD_ANYARGS))sub_141a57960)(v5,   &xmm0);
        v3 = a1->f0x9c_32;
    }
    v6 = (struct class_1462a87e0 *)sub_145056860(v3);
    if (v6 != NULL) {
        ((struct class_1462a87e0 *)(v6))->vf100();
        v3 = a1->f0x9c_32;
    }
    v7 = (struct s_143d6a670_0 *)sub_144f80af0(v3);
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_143d6a670)(v7,   &xmm0);
        v3 = a1->f0x9c_32;
    }
    v8 = ((uint64_t)(sub_141a578a0(v3)));
    if (v8 != 0) {
        ((void (*)(FD_ANYARGS))sub_144f1bb60)(v8 + 16,   &xmm0);
        v3 = a1->f0x9c_32;
    }
    v9 = (struct s_140271460_0 *)sub_144da0df0(v3);
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        return __regs(  (uint64_t)v9,   xmm0);
    }
    return __tailcall(sub_140271460(v9, 0));
}

void sub_141a57860(uint64_t a1)
{
    sub_141a57870(((struct s_1400016d0_33 *)(a1 & 0xfffffffffffffff0)), 0); return;
}

void sub_141a57870(struct s_14004b3f0_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_14158b360(a1, 3);
    }
    sub_14004b3f0(a1, 0, 0); return;
}

void *sub_141a578a0(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf408 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

uint64_t sub_141a57910(struct class_1466c1a00 *a1, uint64_t a2)
{
    uint64_t rax;
    void *v1, *v5;
    uint8_t v2, v3;
    uint64_t v4;

    v1 = (void *)a1->f0x20_64;
    v2 = a1->f0x68_32 == 0;
    v3 = (v1 == NULL) | v2;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (rax & 0xffffffffffffff00) | v2;
    } else {
        v4 = VCALL(v1, 48)(v1, v3);
        if ((uint8_t)v4 != 0) {
            v5 = (void *)a1->f0x20_64;
            return VCALL(v5, 135)(v5);
        }
    }
    return v4;
}

void sub_141a57960(struct s_141a57960_0 *a1)
{
    struct s_141a57960_32 *v1;
    struct s_141a57960_33 *v2;
    void *v3;
    uint32_t v4, v6;
    struct s_141a57960_34 *v5;
    uint32_t local_3c;
    uint8_t local_38[32];

    sub_1402fe3a0(((char *)((void *)a1)) + 7428);
    v1 = (struct s_141a57960_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_141a57960_33 *)sub_144e24640(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((v2->f0x7c0_8 & 2) == 0) {
            v3 = NULL;
        } else {
            v3 = (void *)v2->f0x780_64;
        }
        sub_14038b5b0(v3);
        sub_140e51440(((struct s_14000e2a0_36 *)(((char *)((void *)v2)) + 1616)));
        v1 = (struct s_141a57960_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    }
    if (v1 == NULL) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v6 = (uint32_t)(((uint64_t)v1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    local_3c = v4;
    *(ptr_u *)local_38 = &local_3c;
    *(ptr_u *)&local_38[8] = (void *)sub_143d2e420;
    *(ptr_u *)&local_38[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_38)));
    return;
}
