#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a88ca0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/stats/stats_1404e24f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e60b0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/animation/animation_141db4810.h"
#include "americas/src/sub_story/game/peds/peds_141ddd7e0.h"
#include "americas/src/sub_story/game/task/ai_1420730c0.h"
#include "americas/src/sub_story/game/network/network_1420ac250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"

void sub_143a88ca0(struct s_143a88ca0_0 *a1)
{
    sub_143a88cc0(((struct s_143a88cc0_0 *)(a1)));
    a1->f0x0_32 = 1;
    return;
}

void sub_143a88cc0(struct s_143a88cc0_0 *a1)
{
    void *v1;
    uint128_t v2;
    struct class_1465260a8 *v3, *v5;
    struct class_1463249b0 *v4;
    struct class_1463249b0 *v6;
    v256_t v7;
    uint128_t local_98;
    uint8_t local_88[48];
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(ptr_u *)&g_14ab56e38;
    *(uint64_u *)&local_88[24] = 0xffffffffffff;
    *(uint32_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[16] = 0;
    if (v1 == NULL) {
        local_98 = 0;
    } else {
        local_48 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_48, &local_98);
    }
    *(uint128_t *)local_88 = local_98;
    *(uint32_u *)&local_88[16] = 0x3f800000;
    v2 = *(uint128_t *)local_88;
    local_98 = v_fadd32x4(v2, u128(0x80000000c0a00000, 0x8000000080000000));
    local_58 = v_fadd32x4(v2, u128(0x40a00000, 0x0));
    v3 = (struct class_1465260a8 *)a1->f0x30_64;
    if (v3 == NULL) {
        v4 = (struct class_1463249b0 *)sub_144f97130(64);
        if (v4 != NULL) {
            ((struct class_1463249b0 *)(v4))->ctor_2(&local_98, &local_58, 10.0f);
        }
        v5 = (struct class_1465260a8 *)sub_144f97130(56);
        if (v5 != NULL) {
            ((struct class_1465260a8 *)(v5))->ctor(v4);
        }
        a1->f0x30_64 = (uint64_t)v5;
    } else {
        v6 = (struct class_1463249b0 *)v3->f0x8_64;
        v6->vt->vf5(v6, local_88);
        ((struct class_1465260a8 *)(v3))->sub_143a88eb0(v6);
        v2 = *(uint128_t *)local_88;
    }
    a1->f0x1c0_32 = 1;
    v7 = *(v256_u *)&local_88[16];
    *(v256_u *)(((char *)((void *)a1)) + 64) = *(v256_u *)local_88;
    *(v256_u *)(((char *)((void *)a1)) + 80) = v7;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = v_fadd32x4(v2, u128(0xc1200000c0a00000, 0xc1200000c1200000));
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v_fadd32x4(v2, u128(0x4120000040a00000, 0x4120000041200000));
    return;
}

int8_t sub_143a88e30(struct s_143a88e30_0 *a1, struct s_143a88e30_1 *a2, struct s_143a88e30_2 *a3, struct s_143a88e30_3 *a4)
{
    if (a1->f0x0_f32 > a4->f0x0_f32) {
        return 0;
    }
    if (a1->f0x4_f32 > a4->f0x4_f32) {
        return 0;
    }
    if (a1->f0x8_f32 > a4->f0x8_f32) {
        return 0;
    }
    if (!(a3->f0x0_f32 > a2->f0x0_f32)) {
        if (!(a3->f0x4_f32 > a2->f0x4_f32)) {
            if (__builtin_expect(!!(!(a3->f0x8_f32 > a2->f0x8_f32)), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

struct class_1465260a8 *class_1465260a8::ctor(struct class_1463249b0 *a2)
{
    this->vt = ((struct class_1465260a8_vtbl *)((void *)&g_1465260a8));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->sub_143a88eb0(a2);
    return this;
}

void class_1465260a8::sub_143a88eb0(struct class_1463249b0 *a2)
{
    uint16_t v1, v11;
    void *v2, *v5, *v12, *v20, *v26;
    uint64_t v3, v4, v18, v19, v25;
    float v6, v7, v13, v14;
    uint128_t v8, v9, v10, v21, v22, v23, v24;
    bool v15;
    uint8_t v16, v17;
    uint8_t local_e9;
    uint8_t local_e8[32];
    uint8_t local_c8[12];

    this->f0x8_64 = (uint64_t)a2;
    this->f0x30_8 = 1;
    this->f0x18_16 = 0;
    a2->vt->vf20(a2, ((char *)((void *)this)) + 16);
    this->f0x28_16 = 0;
    v1 = this->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x10_64;
    v3 = (uint32_t)v1 << 3;
    *(uint64_u *)&local_e8[24] = v3;
    *(ptr_u *)&local_e8[16] = v2;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        VCALL(v5, 9)(v5, local_c8, local_e8);
        v6 = *(float_u *)&local_e8[8];
        v7 = *(float_u *)&local_c8[8];
        v8 = *(uint64_u *)local_c8;
        v9 = *(uint32_u *)local_e8;
        v10 = *(uint32_u *)&local_e8[4];
        v11 = this->f0x28_16;
        v12 = (void *)this->f0x20_64;
        v13 = f32_round_ceil(v7);
        v14 = f32_round_ceil(v6);
        v15 = v13 > v7;
        v16 = v6 > v14;
        if (v11 != this->f0x2a_16) {
            v17 = v16;
            v18 = v11;
            goto continue_b6;
        }
        local_e9 = v16;
        v19 = (uint64_t)v11 << 2;
        v20 = (void *)sub_144d9c140(2, (v19 + 64) * 3);
        memcpy(v20, v12, v19 + ((uint64_t)v11 << 3));
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        v17 = local_e9;
        this->f0x2a_16 = v11 + 16;
        this->f0x20_64 = (uint64_t)v20;
        v18 = this->f0x28_16;
        v12 = v20;
        v3 = *(uint64_u *)&local_e8[24];
        v2 = *(ptr_u *)&local_e8[16];
    continue_b6:
        v4 = v4 + 8;
        v21 = v_shuffle32x4(v_shuffle32x4(v8, v9, 0, 4, 1, 5), v10, 0, 1, 2, 4);
        this->f0x28_16 = v18 + 1;
        v22 = pshufb(v_ftosi_rtz32x4(v_fround_rup32x4(v_shuffle32x4(v_shuffle32x4(v8, v9, 0, 1, 4, 3), v10, 0, 1, 2, 4))), 0xd0c050409080100);
        v23 = v_sitof32x4(v_sext16to32x4((uint64_t)v22));
        v24 = v_fcmp_olt32x4(v21, v23);
        v25 = v_truncsats32to16x4(v_fcmp_olt32x4(v23, v21));
        v26 = ((char *)(v12)) + (uint64_t)(uint16_t)v18 * 12;
        *(uint64_u *)v26 = v_add16x8(v_shuffle16x8(v_shuffle32x4(v24, v24, 0, 2, 6, 7), (((uint128_t)v25 << 64) | v25) & u128(0x1000100010001, 0x1000100010001), 0, 9, 2, 11, 4, 5, 6, 7), v22);
        *(uint16_u *)(((char *)(v26)) + 8) = f32_to_i32_trunc(v13) - v15;
        *(uint16_u *)(((char *)(v26)) + 10) = v17 + f32_to_i32_trunc(v14);
    } while (v3 != v4);
    return;
}

void sub_143a89100(void *a1)
{
    uint8_t local_40[48];

    ((struct class_14659fed0 *)((struct class_14659fed0 *)local_40))->ctor(0);
    ((struct class_14659ef10 *)(local_40))->sub_1420730c0(a1);
    return;
}

struct class_1465260a8 *class_1465260a8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

int8_t class_1465260a8::vf1(struct s_14001b8c0_0 *a2)
{
    uint16_t v1, v7;
    int16_t v2, v3, v4;
    uint64_t v5, v6, v8, v10;
    void *v9;

    v1 = this->f0x28_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = f32_to_i32_trunc(f32_round_ceil(a2->f0x0_f32));
    v3 = f32_to_i32_trunc(f32_round_ceil(a2->f0x4_f32));
    v4 = f32_to_i32_trunc(f32_round_ceil(a2->f0x8_f32));
    v5 = 10;
    v6 = 0;
    v7 = v1;
    do {
        v8 = this->f0x20_64 + v5;
        if (*(int16_u *)(v8 - 10) > v2) goto continue_b10;
        if (*(int16_u *)(v8 - 6) > v3) goto continue_b10;
        if (*(int16_u *)(v8 - 2) > v4 || *(int16_u *)(v8 - 8) <= v2 || *(int16_u *)(v8 - 4) <= v3 || *(int16_u *)v8 <= v4) goto continue_b10;
        v9 = *(ptr_u *)(this->f0x10_64 + (v6 << 3));
        v10 = VCALL(v9, 8)(v9);
        if ((uint8_t)v10 != 0) {
            return 1;
        }
        v7 = this->f0x28_16;
    continue_b10:
        v6 = v6 + 1;
        v5 = v5 + 12;
    } while (v6 < v7);
    return 0;
}

void class_1465260a8::dtor()
{
    struct class_1463249b0 *v1;
    uint64_t v2, v3;

    this->vt = ((struct class_1465260a8_vtbl *)((void *)&g_1465260a8));
    if (this->f0x30_8 == 1) {
        v1 = (struct class_1463249b0 *)this->f0x8_64;
        if (v1 != NULL) {
            v1->vt->vf3(v1, 1);
        }
    }
    if (this->f0x2a_16 != 0) {
        v2 = this->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x1a_16 != 0) {
        v3 = this->f0x10_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

int8_t sub_143a89290(uint32_t a1)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(*(uint32_u *)&g_149237d70 != a1 && *(uint32_u *)&g_149237d74 != a1), 0)) {
        v1 = *(uint32_u *)&g_149237d78 == a1;
    }
    return v1;
}

int8_t sub_143a892b0(struct s_143a892b0_0 *a1)
{
    void *v1, *v3;
    uint32_t v2;
    uint128_t v4, v5;
    uint8_t v6;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint32_u *)v1;
    if (v2 == *(uint32_u *)&g_149237d70 || v2 == *(uint32_u *)&g_149237d74 || v2 == *(uint32_u *)&g_149237d78) {
        v3 = *(ptr_u *)&g_14ab56e38;
        local_38 = *(uint128_t *)(((char *)(v3)) + 112);
        sub_144dc3790(&local_38, &local_28);
        v4 = *(uint128_t *)(((char *)(v1)) + 80);
        v5 = local_28;
        v6 = 1;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xbf800000bf800000, 0xbf800000bf800000)), v5) & v_fcmp_ole32x4(v5, v_fadd32x4(v4, u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) != 0) {
            return v6;
        }
    } else {
        v6 = v2;
    }
    return a1->f0x18_f32 >= 2.0f;
}

void sub_143a89350(uint32_t a1, struct s_143a88ca0_0 *a2)
{
    if (*(uint32_u *)&g_149237d70 == a1) {
        sub_143a88ca0(a2); return;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_149237d74 == a1 || *(uint32_u *)&g_149237d78 == a1), 1)) {
        sub_143a88cc0(((struct s_143a88cc0_0 *)(a2))); return;
    }
    return;
}
