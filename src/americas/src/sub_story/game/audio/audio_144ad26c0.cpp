#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ad26c0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a97e0.h"
#include "americas/src/sub_story/game/audio/audio_14043a710.h"
#include "americas/src/sub_story/game/audio/audio_14043a730.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"
#include "americas/src/sub_story/game/audio/audio_1405e5c30.h"
#include "americas/src/sub_story/game/audio/audio_144ad2030.h"
#include "americas/src/sub_story/game/audio/audio_144ad25d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/peds/peds_14526f790.h"
#include "americas/src/sub_story/game/renderer/renderer_14526fd00.h"

uint64_t class_1466d2070::vf11(void *a2, void *a3)
{
    return sub_144ad29e0(this, a2, a3);
}

void class_1466d2070::vf13(void *a2, struct s_140004ce0_1 *a3)
{
    struct s_144ad26d0_32 *v1;
    uint32_t v2;
    uint64_t v3, v7, v9, v10, v14;
    int32_t v4, v8, v11;
    void *v5, *v6, *v12, *v13;

    v1 = (struct s_144ad26d0_32 *)sub_14043a730(((void *)(*(uint64_u *)a2)), 0);
    v2 = this->f0x10_32;
    while (v1 != NULL) {
        if (v1->f0x0_8 != 2) goto continue_b7;
        v3 = (int64_t)(int16_t)v1->f0x2_16 << 7;
        if ((uint8_t)sub_14043a710(*(uint32_u *)(g_14a932b10 + v3), v2) == 0) goto continue_b7;
        v4 = a3->f0x8_32;
        if (v4 == 0) goto continue_b7;
        v5 = (void *)(v3 + 0x14a932ac0);
        v6 = (void *)a3->f0x0_64;
        v7 = (int64_t)v4 * 176;
        do {
            sub_144ad2800(((void *)(*(uint64_u *)a2)), v6, ((struct s_14016e410_2 *)(v5)));
            v6 = ((char *)(v6)) + 176;
            v7 = v7 - 176;
        } while (v7 != 0);
    continue_b7:
        v1 = (struct s_144ad26d0_32 *)v1->f0x8_64;
    }
    v8 = *(uint32_u *)&g_14a933ac0;
    if (v8 < 1) {
        return;
    }
    v9 = 32 - (int64_t)v8;
    do {
        v10 = v9 << 7;
        if ((uint8_t)sub_14043a710(*(uint32_u *)(g_14a932b10 + v10), v2) == 0) goto continue_b14;
        v11 = a3->f0x8_32;
        if (v11 == 0) goto continue_b14;
        v12 = (void *)(v10 + 0x14a932ac0);
        v13 = (void *)a3->f0x0_64;
        v14 = (int64_t)v11 * 176;
        do {
            sub_144ad2800(((void *)(*(uint64_u *)a2)), v13, ((struct s_14016e410_2 *)(v12)));
            v13 = ((char *)(v13)) + 176;
            v14 = v14 - 176;
        } while (v14 != 0);
    continue_b14:
        v9 = v9 + 1;
    } while ((uint32_t)v9 != 32);
    return;
}

void sub_144ad2800(void *a1, void *a2, struct s_144ad2820_0 *a3)
{
    if (a3 == NULL) {
        return;
    }
    sub_144ad2820(a3, a1, a2); return;
}

void sub_144ad2820(struct s_144ad2820_0 *a1, void *a2, void *a3)
{
    void *v1, *v3;
    uint128_t v2, v4;
    uint8_t v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((char *)(a3)) + 16;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)((void *)a1)) + 16;
    local_48 = v2;
    v4 = sub_144ad28c0(((struct s_144ad28c0_0 *)(v3)), a2, &local_48);
    v5 = a1->f0x70_8;
    if ((!f32_lessgreater(as_f32((uint32_t)v4), 0.0f) & !f32_unordered(as_f32((uint32_t)v4), 0.0f) & (v5 == 0)) == 0) {
        if ((!(as_f32((uint32_t)v4) > 0.0f) | (v5 != 1)) != 0) {
            return;
        }
    }
    local_68 = v2;
    sub_144ad2910(((struct s_144ad28c0_0 *)(v3)), &local_58, a2, &local_68);
    *(uint128_t *)v1 = v_shuffle32x4(v2, local_58, 4, 5, 6, 3);
    return;
}

uint128_t sub_144ad28c0(struct s_144ad28c0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v3;
    float v2;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    v1 = sub_14526fc50(((struct s_1400f9c40_32 *)(a1)), a2, &local_18);
    v2 = 1.0f - as_f32((uint32_t)v1) / a1->f0x34_f32;
    v3 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
    if (a1->f0x3a_8 != 0) {
        v3 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v3)), 0, 32);
    }
    return v3;
}

void sub_144ad2910(struct s_144ad2910_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint128_t local_38;

    v1 = *(uint128_t *)a4;
    if (a1->f0x38_8 != 1) {
        sub_14526fd00(((struct s_14526fd00_0 *)(a1)), &local_38, a3);
        v2 = local_38;
        v3 = v_fsub32x4(v1, v2);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = a1->f0x34_32;
        v9 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v3), v2);
    } else {
        sub_14526fd00(((struct s_14526fd00_0 *)(a1)), &local_38, a3);
        v10 = a1->f0x34_32;
        v11 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        v12 = v_fneg32x4(v11);
        v13 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v1, v_fmuladd32x4(v12, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fneg32x4(local_38))), v11), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v9 = v_fmuladd32x4(v12, v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), v1);
    }
    *(uint128_t *)a2 = v9;
    return;
}

uint64_t sub_144ad29e0(struct class_1466d2070 *a1, void *a2, void *a3)
{
    struct s_144ad29e0_32 *v1;
    uint32_t v2;
    uint64_t v3, v6, v7;
    int32_t v4;
    struct s_144ad29e0_33 *v5;

    v1 = (struct s_144ad29e0_32 *)sub_14043a730(((void *)(*(uint64_u *)a2)), 0);
    v2 = a1->f0x10_32;
    while (v1 != NULL) {
        if (v1->f0x0_8 != 2) goto continue_b5;
        v3 = (int64_t)(int16_t)v1->f0x2_16 << 7;
        if ((uint8_t)sub_14043a710(*(uint32_u *)(g_14a932b10 + v3), v2) != 0) {
            sub_144ad2800(((void *)(*(uint64_u *)a2)), a3, ((struct s_14016e410_2 *)(v3 + 0x14a932ac0)));
        }
    continue_b5:
        v1 = (struct s_144ad29e0_32 *)v1->f0x8_64;
    }
    v4 = *(uint32_u *)&g_14a933ac0;
    if (v4 < 1) {
        return v4;
    }
    v5 = ((struct s_140082520_32 *)(((char *)((void *)&g_14a933ac0)) - ((int64_t)v4 << 7)));
    v6 = 33 - (int64_t)v4;
    for (;;) {
        if ((uint8_t)sub_14043a710(v5->f0x50_32, v2) != 0) {
            sub_144ad2800(((void *)(*(uint64_u *)a2)), a3, ((struct s_14016e410_2 *)(v5)));
        }
        v7 = v6 + 1;
        if ((uint32_t)v6 != 32) {
            v5 = ((struct s_140082520_32 *)(((char *)((void *)v5)) + 128));
            v6 = v7;
        } else {
            break;
        }
    }
    return v7;
}

struct class_1466d1fd0 *sub_144ad2ac0(void)
{
    struct class_1466d1fd0 *v1;

    v1 = (struct class_1466d1fd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1466d1fd0 *)(v1))->ctor();
    }
    return v1;
}

void sub_144ad2af0(uint64_t a1, struct class_1466d1fd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466d1fd0 *)(a2))->ctor(); return;
}

struct class_1466d1fd0 *class_1466d1fd0::ctor()
{
    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d1fd0_vtbl *)((void *)&g_1466d1fd0));
    this->f0x8_64 = 0;
    sub_144ad2030(((struct class_1466d1700 *)(this)));
    return this;
}

struct class_1466d1fd0 *class_1466d1fd0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466d1fd0_vtbl *)((void *)&g_1466d1fd0));
    sub_144fb0750(((void *)(this->f0x8_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_1466d1fd0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dcf628));
}

uint64_t class_1466d1fd0__vf4(void)
{
    return (uint64_t)&g_146dcf628;
}

uint64_t class_1466d1fd0__vf5(void)
{
    return (uint64_t)"ptxu_ModifierCull";
}

void *class_1466d1fd0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe29823a1;
    return a2;
}

uint64_t class_1466d1fd0::vf11(struct s_144ad2bc0_1 *a2, struct s_144ad2ce0_2 *a3)
{
    return sub_144ad2e00(this, a2, a3);
}

void class_1466d1fd0::vf13(struct s_144ad2bc0_1 *a2, struct s_144ad2bc0_2 *a3)
{
    struct s_144ad2bc0_32 *v1;
    uint32_t v2;
    uint64_t v3, v7, v9, v10, v14;
    int32_t v4, v8, v11;
    void *v5, *v12;
    struct s_144ad2ce0_2 *v6, *v13;

    v1 = (struct s_144ad2bc0_32 *)sub_14043a730(((void *)(a2->f0x0_64)), 0);
    v2 = this->f0x10_32;
    while (v1 != NULL) {
        if (v1->f0x0_8 != 0) goto continue_b7;
        v3 = (int64_t)(int16_t)v1->f0x2_16 << 7;
        if ((uint8_t)sub_14043a710(*(uint32_u *)(g_14a92ead0 + v3), v2) == 0) goto continue_b7;
        v4 = a3->f0x8_32;
        if (v4 == 0) goto continue_b7;
        v5 = (void *)(v3 + 0x14a92ea80);
        v6 = (struct s_144ad2ce0_2 *)a3->f0x0_64;
        v7 = (int64_t)v4 * 176;
        do {
            sub_144ad2ce0(((void *)(a2->f0x0_64)), ((struct s_1405e5c30_2 *)(a2->f0x10_64)), v6, ((struct s_14016e410_2 *)(v5)));
            v6 = ((struct s_144ad2ce0_2 *)(((char *)((void *)v6)) + 176));
            v7 = v7 - 176;
        } while (v7 != 0);
    continue_b7:
        v1 = (struct s_144ad2bc0_32 *)v1->f0x8_64;
    }
    v8 = *(uint32_u *)&g_14a92fa80;
    if (v8 < 1) {
        return;
    }
    v9 = 32 - (int64_t)v8;
    do {
        v10 = v9 << 7;
        if ((uint8_t)sub_14043a710(*(uint32_u *)(g_14a92ead0 + v10), v2) == 0) goto continue_b14;
        v11 = a3->f0x8_32;
        if (v11 == 0) goto continue_b14;
        v12 = (void *)(v10 + 0x14a92ea80);
        v13 = (struct s_144ad2ce0_2 *)a3->f0x0_64;
        v14 = (int64_t)v11 * 176;
        do {
            sub_144ad2ce0(((void *)(a2->f0x0_64)), ((struct s_1405e5c30_2 *)(a2->f0x10_64)), v13, ((struct s_14016e410_2 *)(v12)));
            v13 = ((struct s_144ad2ce0_2 *)(((char *)((void *)v13)) + 176));
            v14 = v14 - 176;
        } while (v14 != 0);
    continue_b14:
        v9 = v9 + 1;
    } while ((uint32_t)v9 != 32);
    return;
}

void sub_144ad2ce0(void *a1, struct s_1405e5c30_2 *a2, struct s_144ad2ce0_2 *a3, struct s_144ad2d10_0 *a4)
{
    if (a4 != NULL) {
        if (((uint32_t)a3->f0x8a_16 & 0x2000) == 0) {
            sub_144ad2d10(a4, a1, a3, a2); return;
        }
    }
    return;
}

void sub_144ad2d10(struct s_144ad2d10_0 *a1, void *a2, struct s_144ad2d10_2 *a3, struct s_1405e5c30_2 *a4)
{
    uint128_t v1, v2, v5;
    uint8_t v3;
    uint16_t v4;
    uint128_t local_88;
    uint8_t local_78[69];

    v1 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    local_88 = v1;
    v2 = sub_144ad28c0(((struct s_144ad28c0_0 *)(((char *)((void *)a1)) + 16)), a2, &local_88);
    v3 = a1->f0x70_8;
    if (((as_f32((uint32_t)v2) > 0.0f) & (v3 == 0)) == 0) {
        if ((f32_lessgreater(as_f32((uint32_t)v2), 0.0f) | f32_unordered(as_f32((uint32_t)v2), 0.0f) | (v3 != 1)) != 0) {
            return;
        }
    }
    a3->f0x8a_16 = a3->f0x8a_16 | 0x2008;
    *(uint128_t *)&local_78[32] = 0;
    *(uint16_u *)&local_78[40] = 0xffff;
    v4 = a3->f0x56_16;
    *(uint8_t *)&local_78[42] = 1;
    *(uint64_u *)&local_78[32] = 0xffffffff00000000;
    *(uint128_t *)local_78 = v_shuffle32x4(v1, 0, 0, 1, 2, 7);
    __unknown("unlifted vcvtph2ps",   v4,   &v5);
    *(uint64_u *)&local_78[16] = 0;
    *(uint64_u *)&local_78[24] = 0x3f800000;
    *(uint64_u *)&local_78[48] = 0;
    *(uint64_u *)&local_78[56] = 0x3f800000;
    *(uint32_u *)&local_78[12] = 0;
    *(uint32_u *)&local_78[28] = 0;
    *(uint32_u *)&local_78[64] = v5;
    *(uint8_t *)&local_78[68] = 0;
    sub_1405e5c30(((struct s_1405e5c30_0 *)(a3)), local_78, a4);
    return;
}

uint64_t sub_144ad2e00(struct class_1466d1fd0 *a1, struct s_144ad2e00_1 *a2, struct s_144ad2ce0_2 *a3)
{
    struct s_144ad2e00_32 *v1;
    uint32_t v2;
    uint64_t v3, v6, v7;
    int32_t v4;
    struct s_144ad2e00_33 *v5;

    v1 = (struct s_144ad2e00_32 *)sub_14043a730(((void *)(a2->f0x0_64)), 0);
    v2 = a1->f0x10_32;
    while (v1 != NULL) {
        if (v1->f0x0_8 != 0) goto continue_b5;
        v3 = (int64_t)(int16_t)v1->f0x2_16 << 7;
        if ((uint8_t)sub_14043a710(*(uint32_u *)(g_14a92ead0 + v3), v2) != 0) {
            sub_144ad2ce0(((void *)(a2->f0x0_64)), ((struct s_1405e5c30_2 *)(a2->f0x10_64)), a3, ((struct s_14016e410_2 *)(v3 + 0x14a92ea80)));
        }
    continue_b5:
        v1 = (struct s_144ad2e00_32 *)v1->f0x8_64;
    }
    v4 = *(uint32_u *)&g_14a92fa80;
    if (v4 < 1) {
        return v4;
    }
    v5 = ((struct s_140082520_32 *)(((char *)((void *)&g_14a92fa80)) - ((int64_t)v4 << 7)));
    v6 = 33 - (int64_t)v4;
    for (;;) {
        if ((uint8_t)sub_14043a710(v5->f0x50_32, v2) != 0) {
            sub_144ad2ce0(((void *)(a2->f0x0_64)), ((struct s_1405e5c30_2 *)(a2->f0x10_64)), a3, ((struct s_14016e410_2 *)(v5)));
        }
        v7 = v6 + 1;
        if ((uint32_t)v6 != 32) {
            v5 = ((struct s_140082520_32 *)(((char *)((void *)v5)) + 128));
            v6 = v7;
        } else {
            break;
        }
    }
    return v7;
}
