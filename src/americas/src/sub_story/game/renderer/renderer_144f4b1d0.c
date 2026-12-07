#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b1d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140070090.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc280.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144eceda0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b1b0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b4630.h"

int32_t sub_144f4b1d0(struct s_1400bc280_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    v1 = a2;
    for (;;) {
        sub_144f4b210(a1, v1, a3);
        v2 = sub_144f4b390(a1, (uint16_t)a2);
        if ((uint8_t)v2 != 0) break;
        v1 = (uint32_t)a2;
        a3 = (__clobbered_r8 & 0xffffffffffff0000) | 0xffff;
    }
    return v2;
}

void sub_144f4b210(struct s_1400bc280_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;
    int16_t v2;

    if ((uint16_t)a3 == 0xffff) {
    L_b2:
        v1 = sub_144f4b260(a1, a2);
        if ((uint16_t)v1 == 0xffff) {
            return;
        }
        v2 = v1;
    } else {
        v2 = a3;
    }
    sub_144f4b2e0(a1, a2);
    sub_1400bc280(a1, v2);
    goto L_b2;
}

int32_t sub_144f4b260(struct s_144f4b260_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v3, *v4, *v7;
    uint32_t v5, v6, v8, v9, v10;

    v1 = (void *)a1->f0x3918_64;
    v2 = (void *)a1 + ((a2 & 0x1f) << 5) + 32;
    sub_140004b40(v2);
    v3 = v1 + ((uint32_t)(uint16_t)a2 << 5);
    v4 = v3 + 12;
    v5 = *(uint32_u *)v4;
    if (v5 == 0) {
        v6 = ((uint64_t)a2 & 0xffffffffffff0000) | 0xffff;
    } else {
        v7 = v3 + 16;
        v8 = *(uint32_u *)v7;
        v9 = *(uint32_u *)(v3 + 8);
        v6 = *(uint16_u *)(*(uint64_u *)(v3 + 24) + ((uint64_t)v8 << 1));
        v10 = v8 + 1;
        *(uint32_u *)v7 = v10 - (v10 >= v9 ? v9 : 0);
        *(uint32_u *)v4 = v5 - 1;
    }
    sub_144d9dab0(v2);
    return v6;
}

void sub_144f4b2e0(struct s_144f4b2e0_0 *a1, uint32_t a2)
{
    int32_t v1, v3, v7, v8, v11;
    uint64_t v2, v4, v5;
    uint8_t v6, v10;
    bool v9;

    v1 = *(uint8_t *)(a1->f0x428_64 + (uint64_t)(uint16_t)a2 * 2000 + 1990);
    v2 = a1->f0x3918_64 + ((uint32_t)(uint16_t)a2 << 5);
    v3 = *(uint32_u *)v2;
    if (v3 >= v1) {
        return;
    }
    v4 = (uint32_t)v3;
    do {
        v5 = sub_144f4b260(a1, a2);
        if ((uint16_t)v5 == 0xffff) break;
        v6 = 0;
        do {
            v7 = v4 + 1;
            v8 = atomic_cas32(v2, (uint32_t)v4, (uint32_t)v7);
            v9 = (uint32_t)v4 == (uint32_t)v8;
            v10 = v9 | v6;
            v6 = v10;
            v11 = v9 ? (uint32_t)v7 : (uint32_t)(v9 ? (uint64_t)(uint32_t)v4 : (uint64_t)(uint32_t)v8);
            v4 = (uint32_t)v11;
        } while (!v9 && v11 < v1);
        if ((v10 & 1) == 0) {
            sub_144ecf260(a1, a2, (uint16_t)v5);
        } else {
            sub_144f4b500(a1, (uint16_t)a2, (uint16_t)v5);
        }
        v4 = (uint32_t)v11;
    } while (v11 < v1);
    return;
}

int32_t sub_144f4b390(struct s_144f4b390_0 *a1, uint16_t a2)
{
    uint64_t v1, v2, v4, v5;
    uint32_t v3, v6;

    v1 = (uint32_t)a2 << 5;
    v2 = a1->f0x3918_64 + v1;
    v3 = atomic_add32(v2, 0xffffffff);
    if (v3 != 1) {
        v4 = a2;
        return (v4 & 0xffffffffffffff00) | 1;
    }
    sub_144f4b4a0(a1, 0);
    *(uint32_u *)(a1->f0x3918_64 + v1) = 0xffffffe0;
    if (__builtin_expect(!!((uint8_t)sub_144f4b450(a1, a2) != 0), 0)) {
        v5 = a1->f0x3918_64 + v1;
        v6 = atomic_cas32(v5, 0xffffffe0, 1);
        if (v6 == -32) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144f4b420(a1, a2, 0) == 0), 1)) {
        return 0;
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | 1;
}

int8_t sub_144f4b420(struct s_144f4b420_0 *a1, uint16_t a2, struct s_1402b5780_2 *a3)
{
    uint64_t rax;
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0x3954_32, 0xffffffff);
    if (__builtin_expect(!!(v1 == 1), 0)) {
        rax = sub_1400bc5a0(a1, a2, a3);
        if ((uint8_t)rax == 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_144f4b450(struct s_144f4b450_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    v1 = a1->f0x3918_64;
    v2 = (void *)a1 + ((a2 & 0x1f) << 5) + 32;
    sub_140004b40(v2);
    v3 = (v1 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(v1 + ((uint32_t)(uint16_t)a2 << 5) + 12) != 0);
    sub_144d9dab0(v2);
    return v3;
}

void sub_144f4b4a0(struct s_144f4b4a0_0 *a1, struct s_1402b5780_2 *a2)
{
    struct s_144f4b4a0_32 *v1;
    int32_t v2;
    uint32_t v3, v4;

    v1 = (struct s_144f4b4a0_32 *)a1->f0x3960_64;
    v2 = v1->f0x866_16;
    if (__builtin_expect(!!((int32_t)(v1->f0x862_16 - (uint32_t)v1->f0x860_16 + v2) % v2 != 0), 0)) {
        v3 = atomic_cas32((uint64_t)&a1->f0x39a0_32, 0, 1);
        if (-v3 == 0) {
            v4 = atomic_add32((uint64_t)&a1->f0x3954_32, 1);
            sub_1400bc770(a1->f0x3960_64, a2); return;
        }
    }
    return;
}

void sub_144f4b500(void *a1, uint16_t a2, uint16_t a3)
{
    struct s_145560970_0 *v1;
    uint8_t local_5c[4];
    uint8_t local_58[12];
    uint8_t local_48[32];
    uint8_t local_28[40];

    v1 = *(ptr_u *)&g_14a210cb0;
    *(uint128_t *)local_28 = 0;
    *(uint32_u *)&local_28[24] = 4;
    *(uint64_u *)&local_28[32] = 0;
    *(uint32_u *)&local_28[8] = 4;
    *(ptr_u *)local_58 = a1;
    *(uint64_u *)&local_28[16] = 0x500000010;
    *(uint16_u *)&local_58[8] = a2;
    *(uint16_u *)&local_58[10] = a3;
    *(ptr_u *)local_48 = local_58;
    *(ptr_u *)&local_48[8] = (void *)sub_144f4b1b0;
    *(ptr_u *)&local_48[16] = (void *)sub_1455b4630;
    *(ptr_u *)&local_48[24] = (void *)sub_144e89130;
    sub_1400548c0(v1, local_5c, local_48, local_28);
    return;
}
