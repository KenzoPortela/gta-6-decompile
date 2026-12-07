#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a15e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/network/network_14190f070.h"
#include "americas/src/sub_story/game/audio/audio_1443c7bf0.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_145806770.h"
#include "americas/src/sub_story/game/frontend/frontend_145806860.h"

void class_1465f7200::vf7(struct s_141a15e40_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 == 1609), 1)) {
        if (__builtin_expect(!!(a2->f0x14_16 < 0x4e20), 0)) {
            sub_141a15e90(this, 1, ((struct s_141a15f40_1 *)(((char *)((void *)a2)) + 12))); return;
        }
        sub_145806770(this, 1); return;
    }
    if (v1 != 1607) {
        return;
    }
    if (a2->f0x14_16 == 0) {
        sub_145806770(this, 0); return;
    }
    sub_141a15e90(this, 0, ((struct s_141a15f40_1 *)(((char *)((void *)a2)) + 12))); return;
}

int8_t sub_141a15e90(struct class_1465f7200 *a1, uint32_t a2, struct s_141a15f40_1 *a3)
{
    int8_t v1, v2;
    uint64_t v3;
    struct s_141a15e90_32 *v4;
    struct s_141a15f80_0 *v5;
    uint32_t v6;

    v1 = a1->f0x10_8;
    v2 = v1;
    if (v1 == 0) {
        return v2;
    }
    v3 = 0;
    v4 = ((struct s_140001550_33 *)(((char *)((void *)a1)) + 2080));
    do {
        if (!((*(uint64_u *)(((char *)((void *)a1)) + (v3 >> 6 << 3) + 8) >> (v3 & 0x3f)) & 1)) goto continue_b8;
        v5 = (struct s_141a15f80_0 *)sub_14190f130(v4, a2);
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            v5 = (struct s_141a15f80_0 *)sub_144f97130(80);
            if (v5 != NULL) {
                sub_141a15f80(v5);
            }
            v6 = v4->f0x4_32;
            v4->f0x4_32 = v6 + 1;
            *(ptr_u *)(((char *)((void *)v4)) + ((uint64_t)v6 << 3) + 8) = v5;
        }
        sub_141a15f40(v5, a3);
        v2 = a1->f0x10_8;
    continue_b8:
        v3 = v3 + 1;
        v4 = ((struct s_140001550_33 *)(((char *)((void *)v4)) + 24));
    } while (v3 < v2);
    return v2;
}

void sub_141a15f40(struct s_141a16030_0 *a1, struct s_141a15f40_1 *a2)
{
    int32_t v1, v2;

    v1 = a2->f0x0_32;
    if (__builtin_expect(!!(v1 < 4), 0)) {
        sub_141a15fc0(a1, a2); return;
    }
    v2 = v1 - 4;
    if (v2 > 13) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0: case 1: case 2: case 3:
        ((void (*)(FD_ANYARGS))sub_145806860)(a1, a2, 236); return;
    case 4: case 5: case 6:
        ((void (*)(FD_ANYARGS))sub_1443c7d20)(a1, a2, 236); return;
    case 7:
        break;
    case 8: case 9: case 10: case 11:
        ((void (*)(FD_ANYARGS))sub_1443c7d80)(a1, a2, 236); return;
    case 12: case 13:
        ((void (*)(FD_ANYARGS))sub_141a15fc0)(a1, a2, 236); return;
    default:
        __unreachable();
    }
    return;
}

struct s_141a15f80_0 *sub_141a15f80(struct s_141a15f80_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_32 = 0x3f800000;
    a1->f0x34_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 36) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0x43fa0000469c4000;
    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0x3f8000003f35068d;
    a1->f0x48_16 = 256;
    a1->f0x4a_8 = 1;
    return a1;
}

void sub_141a15fc0(struct s_141a16030_0 *a1, struct s_141a15fc0_1 *a2)
{
    uint128_t xmm0;
    uint64_t v1;

    v1 = sub_141a16000(a2->f0x0_32);
    sub_141a16030(a1, (uint32_t)v1);
    sub_141a16060(a1, insert128(xmm0, as_u32((float)(int32_t)(uint32_t)a2->f0x8_16), 0, 32));
    sub_141a16090(a1, a2->f0x4_32); return;
}

int32_t sub_141a16000(uint32_t a1)
{
    return sub_141a16010(a1);
}

int32_t sub_141a16010(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 1;
    if (v1 > 16) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_1465fa518 + ((uint64_t)v1 << 2));
    }
    return v2;
}

void sub_141a16030(struct s_141a16030_0 *a1, int32_t a2)
{
    if (a2 <= 17) {
        if (a1->f0x34_32 != (uint32_t)a2) {
            a1->f0x34_32 = a2;
            a1->f0x48_8 = (uint8_t)sub_144dcc7a0((uint32_t)a2);
            a1->f0x4a_8 = 1;
        }
    }
    return;
}

void sub_141a16060(struct s_141a16060_0 *a1, uint128_t a2)
{
    float v1, v2;

    v1 = a1->f0x38_f32;
    v2 = as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x469c4000, as_u32(f32_min_x86(20000.0f, as_f32((uint32_t)a2))), 0, 32)));
    if (v1 != v2) {
        a1->f0x38_f32 = v2;
        a1->f0x4a_8 = 1;
    }
    return;
}

void sub_141a16090(struct s_141a16090_0 *a1, uint128_t a2)
{
    float v1, v3, v4;
    uint128_t v2;
    bool v5;

    v1 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < -48.0f), 0, 32), u128(0xc24c0a3dc24c0a3d, 0xc24c0a3dc24c0a3d), insert128(0x41c00000, as_u32(f32_min_x86(24.0f, as_f32((uint32_t)a2)) + -3.01f), 0, 32)));
    v2 = exp2f(v1 * 0.1660964f);
    v3 = a1->f0x40_f32;
    v4 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1 + 99.0f) & v2));
    v5 = f32_unordered(v3, v4);
    if (__builtin_expect(!!(f32_lessgreater(v3, v4) || v5), 0)) {
        a1->f0x40_f32 = v4;
        a1->f0x4a_8 = 1;
    }
    return;
}
