#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/antiAliasType.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/3rdparty/scaleform/setTextFormat.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc8300.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

void class_1461b6690::vf7()
{
    if (this->f0x3c_8 != 1) {
        return;
    }
    if ((int32_t)this->f0x58_32 >= 0) {
        this->f0x60_f32 = this->f0x60_f32 - *(float_u *)&g_14a943794;
    }
    sub_14233e330(this);
    sub_14233e390(((struct s_140669d40_32 *)(this->f0x30_64))); return;
}

uint64_t class_1461b6690::vf8(struct class_1463178b0 *a2)
{
    uint64_t v1;
    uint8_t local_1c[4];

    sub_140591570(local_1c);
    v1 = a2->vt->vf0(a2, local_1c);
    if ((uint8_t)v1 != 0) {
        v1 = sub_14233e470(this, ((struct s_14052fd40_0 *)(a2->f0x10_64)));
    }
    return v1;
}

void class_1461b6690::vf12()
{
    if (this->f0x41_8 == 1) {
        sub_14233e300(this); return;
    }
    return;
}

void class_1461b6690::vf13()
{
    struct class_1461b6690 *self = this;
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    ((void (*)(FD_ANYARGS))sub_14233e240)(self->f0x48_32,   &v1);
    self->f0x64_32 = v1;
    ((void (*)(FD_ANYARGS))sub_14233e240)(self->f0x4c_32,   &v2);
    self->f0x68_32 = v2;
    ((void (*)(FD_ANYARGS))sub_14233e240)(self->f0x44_32,   &v3);
    self->f0x70_32 = v3;
    ((void (*)(FD_ANYARGS))sub_14233e240)(self->f0x50_32,   &v4);
    self->f0x74_32 = v4;
    ((void (*)(FD_ANYARGS))sub_14233e240)(self->f0x54_32,   &v5);
    self->f0x78_32 = v5;
    v6 = self->f0x70_32;
    v7 = v_shuffle32x4(*(uint128_u *)&self->f0x74_32, v5, 0, 4, 2, 3);
    self->f0x7c_64 = (uint64_t)v_fcmp_uge32x4(v_fmax_x86_32x4(v7 ^ u128(0x8000000080000000, 0x8000000080000000), v7), u128(0x358637bd358637bd, 0x358637bd358637bd)) & (uint64_t)v_fdiv32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v7);
    sub_14233e290(self);
    sub_141601be0(((struct class_1461b4570 *)(self))); return;
}

void sub_14233e240(uint32_t a1)
{
    if (a1 != 0) {
        sub_144ec8b40();
        (void)(sub_140591f60(((struct s_1455aabc0_0 *)(sub_141cc8300())), a1) == 0);
    }
    return;
}

void sub_14233e290(struct s_14233e290_0 *a1)
{
    float v1, v2, v3, v4, v5, v6, v8, v9, v10;
    uint32_t v7;

    v1 = a1->f0x70_f32;
    v2 = a1->f0x74_f32;
    v3 = a1->f0x78_f32;
    v4 = a1->f0x6c_f32;
    v5 = v3 + v2;
    v6 = v1 * 0.5f * v5;
    if (v4 >= v6) {
        v7 = as_u32(v2);
        v8 = v5 + (v4 - v6) / v1;
    } else {
        v9 = f32_sqrt(v4 / v6);
        v10 = v9 * v2;
        v3 = v9 * v3;
        v7 = as_u32(v10);
        v8 = v10 + v3;
    }
    a1->f0x88_32 = v7;
    a1->f0x8c_f32 = v3;
    a1->f0x84_f32 = v8;
    return;
}

uint64_t sub_14233e300(struct s_14233e300_0 *a1)
{
    a1->f0x58_32 = 0xffffffff;
    a1->f0x60_32 = 0;
    sub_14233e330(a1);
    return sub_14233e390(((struct s_140669d40_32 *)(a1->f0x30_64)));
}

void sub_14233e330(struct s_14233e330_0 *a1)
{
    float v1;

    if (0.0f >= a1->f0x60_f32) {
        if ((uint8_t)sub_14233e3b0(a1) != 0) {
            sub_14233e3e0(a1);
            v1 = a1->f0x5c_f32;
            if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1)) {
                sub_14233e3e0(a1); return;
            }
        }
    }
    return;
}

uint64_t sub_14233e390(struct s_14530dc70_0 *a1)
{
    return sub_14076c100(((struct s_14050c330_0 *)(sub_14530dc70(a1))), 32);
}

int8_t sub_14233e3b0(struct s_14233e3b0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x40_8;
    return (a1->f0x6c_f32 > 0.0f) & (((int32_t)a1->f0x58_32 < v1) | (v1 == 0));
}

void sub_14233e3e0(struct s_14233e3e0_0 *a1)
{
    int32_t v1, v2;
    uint128_t v3;
    float v4;

    v1 = a1->f0x58_32;
    v2 = v1 + 1;
    a1->f0x58_32 = v2;
    ((int8_t (*)(FD_ANYARGS))sub_14233e450)(a1,   &v3);
    a1->f0x5c_32 = v3;
    if ((uint8_t)sub_14233e460(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x42_8, v2, (uint8_t)v1 & 1) == 0) {
        v4 = as_f32((uint32_t)v3) + a1->f0x84_f32;
        a1->f0x5c_f32 = v4;
        v3 = insert128(v3, as_u32(v4), 0, 32);
    }
    a1->f0x60_f32 = as_f32((uint32_t)v3) + a1->f0x60_f32;
    return;
}

int8_t sub_14233e450(void *a1)
{
    return *(int32_u *)(((char *)(a1)) + 88) > 0;
}

int8_t sub_14233e460(uint8_t a1, int32_t a2, uint8_t a3)
{
    if (__builtin_expect(!!(a2 < 1), 1)) {
        return 1;
    }
    return a1 & a3;
}

int32_t sub_14233e470(struct s_14233e470_0 *a1, struct s_1405949f0_0 *a2)
{
    void *v1;
    uint32_t v2;
    uint128_t v3, v5, v7;
    uint8_t v4;
    float v6, v8, v9, v10, v11, v12;

    if ((uint8_t)sub_14233e3b0(a1) == 0) {
        v1 = (void *)"advanced";
    } else {
        v2 = a1->f0x58_32;
        if (v2 < 0) {
            v3 = 0;
            sub_1410db410(a2, ((uint64_t)("scrollH")), f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + as_f32((uint32_t)v3)), 0);
            v1 = (void *)"normal";
            return sub_1410db4c0(a2, ((uint64_t)("antiAliasType")), v1, 0);
        }
        v4 = (uint8_t)v2 & 1;
        if (__builtin_expect(!!((uint8_t)sub_14233e460(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x42_8, (uint32_t)v2, v4 == 0) != 0), 0)) {
            v3 = 0;
            sub_1410db410(a2, ((uint64_t)("scrollH")), f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + as_f32((uint32_t)v3)), 0);
            v1 = (void *)"normal";
            return sub_1410db4c0(a2, ((uint64_t)("antiAliasType")), v1, 0);
        }
        ((int8_t (*)(FD_ANYARGS))sub_14233e450)(a1,   &v5);
        v6 = a1->f0x60_f32;
        if (as_f32((uint32_t)v5) >= v6) {
            v7 = a1->f0x6c_32;
        } else {
            v8 = a1->f0x88_f32;
            v9 = a1->f0x5c_f32 - v6;
            if (__builtin_expect(!!(!(v8 > v9)), 0)) {
                v10 = a1->f0x84_f32;
                if (!(v9 > v10 - a1->f0x8c_f32)) {
                    v7 = (uint128_t)as_u32(f32_fma(v8, -0.5f, v9) * a1->f0x70_f32);
                } else {
                    v11 = v10 - v9;
                    v7 = (uint128_t)as_u32(f32_fma(a1->f0x80_f32, v11 * v11 * -0.5f, a1->f0x6c_f32));
                }
            } else {
                v7 = (uint128_t)as_u32(v9 * v9 * 0.5f * a1->f0x7c_f32);
            }
        }
        v12 = a1->f0x6c_f32;
        if (v4 == 0) {
            v7 = (uint128_t)as_u32(v12 - as_f32((uint32_t)v7));
        }
        v3 = ~insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(v12, as_f32((uint32_t)v7)));
        sub_1410db410(a2, ((uint64_t)("scrollH")), f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + as_f32((uint32_t)v3)), 0);
        v1 = (void *)"normal";
    }
    return sub_1410db4c0(a2, ((uint64_t)("antiAliasType")), v1, 0);
}
