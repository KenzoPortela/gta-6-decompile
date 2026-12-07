#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1840.h"
#include "americas/src/sub_story/game/script/script_140194570.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf60.h"
#include "americas/src/sub_story/game/audio/audio_14512f280.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14026bca0(void *a1, struct s_14026bca0_1 *a2, struct s_14026bca0_2 *a3)
{
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a3, 15))(a3)   != 0), 0)) {
        sub_14026bfe0(a1, *(uint32_u *)(a2->f0x28_64 + 64));
        if (sub_overflow_s32(0, *(uint32_u *)a1)) {
            return 0;
        }
    }
    return sub_14512ff40(a1, a2, ((struct s_1400ca9a0_35 *)(a3)), 0);
}

int8_t class_1463d7e20::vf15()
{
    return (this->f0x1cc_32 != 0) & (this->f0x1c8_32 != 0);
}

void *sub_14026bd20(struct s_14026bd20_0 *a1, void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint32_u *)a2 = a1->f0x1b8_32;
    return a2;
}

void *sub_14026bd70(struct s_14026bd70_0 *a1, void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint32_u *)a2 = a1->f0x1c0_32;
    return a2;
}

void *class_1463d8060__vf14(struct class_1463d8060 *self, void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint32_u *)a2 = self->f0x1c4_32;
    return a2;
}

__regs_t sub_14026be10(void *a1, struct s_14026be10_1 *a2, struct s_14026be10_2 *a3)
{
    uint64_t v1, v3, v4, v5, v6;
    uint128_t v2;

    v1 = ((int32_t (*)(FD_ANYARGS))sub_145130000)(a3, a2->f0x28_64,   &v2);
    sub_144ebc090(a1, (uint32_t)v1);
    if (sub_overflow_s32(0, *(uint32_u *)a1)) {
        return __regs(  0,   v2);
    }
    if (a2->f0x4_32 != 1) {
        return __tailcall(sub_14026c140(a1));
    }
    v3 = sub_14512f800(1, a2->f0x8_32, 0, 0, ((uint64_t)(a3)));
    ((uint64_t (*)(FD_ANYARGS))sub_144ebc090)(a1, (uint32_t)v3,   &v4);
    if (!sub_overflow_s32(0, *(uint32_u *)a1)) {
        v5 = sub_144ebc0b0(a3->f0x28_32);
        sub_144ebc090(a1, (uint32_t)v5);
        v6 = sub_14512fa80(((struct s_14026bba0_0 *)(a3)), a2);
        return __tailcall(sub_144ebc090(a1, (uint32_t)v6));
    }
    return __regs(  v4,   v2);
}

uint64_t sub_14026bec0(void *a1, struct s_14026bec0_1 *a2, struct s_14512ff40_2 *a3)
{
    uint64_t v1;

    v1 = sub_145130000(((struct s_14026bca0_2 *)(a3)), ((struct s_14026bca0_32 *)(a2->f0x28_64)));
    sub_144ebc090(a1, (uint32_t)v1);
    if (__builtin_expect(!!(sub_overflow_s32(0, *(uint32_u *)a1)), 0)) {
        return 0;
    }
    return sub_14512ff40(a1, a2, a3, 0);
}

void *sub_14026bf10(struct s_14026bf10_0 *a1, void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint32_u *)a2 = a1->f0x1bc_32;
    return a2;
}

uint64_t sub_14026bf60(void *a1, struct s_14026bf60_1 *a2, struct s_14026bf60_2 *a3)
{
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a3, 15))(a3)   != 0), 0)) {
        sub_14026bfe0(a1, *(uint32_u *)(a2->f0x28_64 + 64));
        if (sub_overflow_s32(0, *(uint32_u *)a1)) {
            return 0;
        }
    }
    sub_14512ff40(a1, a2, ((struct s_1400ca9a0_35 *)(a3)), 0);
    return sub_145130560(a1, ((void *)(a2->f0x28_64)), ((struct s_1415c3230_33 *)(a3)));
}

int8_t sub_14026bfd0(struct s_14026bfd0_0 *a1)
{
    return a1->f0x1bc_32 == 2;
}

void sub_14026bfe0(void *a1, int32_t a2)
{
    if (a2 < 1) {
        sub_14026c140(a1); return;
    }
    return;
}

__regs_t sub_14026bff0(void *a1, struct s_14026bff0_1 *a2, struct s_14026bff0_2 *a3, struct s_14026bff0_3 *a4)
{
    uint8_t v1;
    uint64_t v2, v4, v5, v6, v7;
    uint128_t v3;

    if (__builtin_expect(!!(*(uint8_t *)(a2->f0x28_64 + 497) == 1 && a2->f0x4_32 != 1), 0)) {
        sub_14026c140(a1);
    }
    v1 = a2->f0x2_8;
    if (a4 != NULL) {
        if ((uint8_t)sub_145130670(a4->f0x3c_32, 4096) != 0) goto L_b8;
        if ((uint8_t)sub_145130790(a3->f0x40_32, a4->f0x30_32) != 0) goto L_b8;
    }
    if (v1 == 0 && a2->f0x4_32 != 1) {
        return __tailcall(sub_14026c140(a1));
    }
L_b8:
    v2 = ((int32_t (*)(FD_ANYARGS))sub_145130000)(a3, a2->f0x28_64,   &v3);
    ((uint64_t (*)(FD_ANYARGS))sub_144ebc090)(a1, (uint32_t)v2,   &v4);
    if (sub_overflow_s32(0, (uint32_t)v2)) {
        return __regs(  v4,   v3);
    }
    v5 = sub_14512f800(1, a2->f0x8_32, 0, 0, ((uint64_t)(a3)));
    ((uint64_t (*)(FD_ANYARGS))sub_144ebc090)(a1, (uint32_t)v5,   &v4);
    if (sub_overflow_s32(0, (uint32_t)v5)) {
        return __regs(  v4,   v3);
    }
    v6 = sub_144ebc0b0(a3->f0x28_32);
    sub_144ebc090(a1, (uint32_t)v6);
    v7 = ((int32_t (*)(FD_ANYARGS))sub_14512fa80)(a3, a2,   &v3);
    ((uint64_t (*)(FD_ANYARGS))sub_144ebc090)(a1, (uint32_t)v7,   &v4);
    if (a2->f0x2_8 == 1) {
        ((uint64_t (*)(FD_ANYARGS))sub_144ebc090)(a1, 500,   &v4);
    }
    if (a3->f0x1c4_8 == 1) {
        if (*(uint32_u *)(a2->f0x28_64 + 392) != 256) {
            return __tailcall(sub_14026c140(a1));
        }
        return __tailcall(sub_144ebc090(a1, 500));
    }
    return __regs(  v4,   v3);
}

void sub_14026c140(void *a1)
{
    *(uint32_u *)a1 = 0x80000000;
    return;
}

int32_t sub_14026c150(struct s_14026c150_0 *a1, struct s_14026c150_1 *a2)
{
    uint128_t v1, v6, v7, v8, v9, v10, v11;
    int32_t v2, v4, v5;
    struct s_14026c150_32 *v3;
    uint64_t v12;

    if (__builtin_expect(!!(a2->f0x1f0_8 != 0), 0)) {
        return 10;
    }
    ((void (*)(FD_ANYARGS))sub_14026c2d0)(a2,   &v1);
    v2 = a1->f0x1b8_8;
    v4 = a2->f0x188_32 != 4096 ? v2 : (a2->f0x1b0_8 != 0 ? v2 : 1);
    v3 = (struct s_14026c150_32 *)a2->f0x0_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        v5 = 0;
    } else {
        v6 = *(uint128_t *)(((char *)((void *)v3)) + 96);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
        if (0.0f > as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2))) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v3->f0x20_64 + 612)) == 0) {
                v5 = 0;
            } else {
                v5 = (uint8_t)sub_144ead8e0(v3, 0);
            }
        } else {
            v5 = 0;
        }
    }
    if ((v5 | v4) != 0) {
        if (!(a2->f0x5c_f32 >= as_f32((uint32_t)v1))) {
            return 0xfffff448;
        }
        if (a2->f0x1ef_8 != 1) {
            return 10;
        }
        v12 = 88;
    } else {
        if (!(a2->f0x48_f32 >= as_f32((uint32_t)v1))) {
            if (!(a2->f0x50_f32 >= as_f32((uint32_t)v1))) {
                return 0xfffff448;
            }
        }
        if (a2->f0x1ef_8 == 0) {
            return 10;
        }
        v12 = 76;
    }
    return ((uint8_t)(v_fcmp_olt32x4((uint128_t)*(uint32_u *)(a2->f0x20_64 + 120), 0) ^ v_fcmp_olt32x4((uint128_t)*(uint32_u *)(((char *)((void *)a2)) + v12), 0)) & 1) != 0 ? (uint32_t)10 : 0xfffff448;
}

void sub_14026c2d0(struct s_14026c2d0_0 *a1)
{
    struct s_14026c2d0_32 *v1;

    v1 = (struct s_14026c2d0_32 *)a1->f0x1d8_64;
    sub_14026c320(*(uint32_u *)(a1->f0x0_64 + 156), a1->f0x188_32, *(uint32_u *)(a1->f0x1e0_64 + 232), v1->f0xe0_32, v1->f0xe4_32);
    return;
}

void sub_14026c320(uint32_t a1, uint32_t a2, float a3, float a4, uint32_t a5)
{
    uint64_t v1;
    uint32_t local_1c;

    local_1c = as_u32(a4);
    if (a2 == 4096) {
        local_1c = a5;
    } else if (a2 == 8192) {
        local_1c = as_u32(a3);
    }
    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        sub_14027f120(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x14ec5578d, &local_1c);
    }
    return;
}

void *sub_14026c3a0(void *a1, uint64_t a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3, v4;
    uint32_t local_18;
    uint32_t local_14;

    if (__builtin_expect(!!((uint32_t)a2 > 5), 0)) {
        return NULL;
    }
    v1 = (uint32_t)a2;
    switch (v1) {
    case 0:
        v2 = a1;
        break;
    case 1:
        v2 = ((char *)(a1)) + 48;
        break;
    case 2:
        v2 = ((char *)(a1)) + 96;
        break;
    case 3:
        v2 = ((char *)(a1)) + 144;
        break;
    case 4:
        v2 = ((char *)(a1)) + 192;
        break;
    case 5:
        v2 = ((char *)(a1)) + 240;
        break;
    default:
        __unreachable();
    }
    if (__builtin_expect(!!(*(uint64_u *)(((char *)(v2)) + 40) != 0), 1)) {
        return v2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = v1;
    }
    v3 = ((uint32_t)(*(uint64_u *)(((char *)(a1)) + 232) != 0) << 4) | (uint32_t)((*(uint64_u *)(((char *)(a1)) + 40) != 0) + ((uint64_t)(*(uint64_u *)(((char *)(a1)) + 88) != 0) << 1) + ((uint64_t)(*(uint64_u *)(((char *)(a1)) + 136) != 0) << 2) + ((uint64_t)(*(uint64_u *)(((char *)(a1)) + 184) != 0) << 3));
    local_18 = v3;
    if (v3 == 0) {
        return NULL;
    }
    local_14 = a2;
    sub_144ebc390(&local_18, a2, &local_14);
    v4 = local_14;
    if (v4 == 2) {
        return ((char *)(a1)) + 96;
    }
    if (v4 > 5) {
        return NULL;
    }
    switch ((uint64_t)v4) {
    case 0:
        return a1;
    case 1:
        return ((char *)(a1)) + 48;
    case 2:
        break;
    case 3:
        return ((char *)(a1)) + 144;
    case 4:
        return ((char *)(a1)) + 192;
    case 5:
        return ((char *)(a1)) + 240;
    default:
        __unreachable();
    }
    return NULL;
}

uint64_t sub_14026c510(void *a1, struct s_14026c510_1 *a2, struct s_14026c510_2 *a3)
{
    if ((~a3->f0x1d8_32 & *(uint32_u *)(*(uint64_u *)(a2->f0x28_64 + 32) + 880)) == 0) {
        return sub_14026bca0(a1, a2, a3);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14026c140)(a1)));
}
