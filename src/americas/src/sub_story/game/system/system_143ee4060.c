#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ee4060.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140063770.h"
#include "americas/src/sub_story/game/network/network_1400f9df0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/network/network_14025d4e0.h"
#include "americas/src/sub_story/game/peds/peds_140433210.h"
#include "americas/src/sub_story/game/audio/audio_140d6a0d0.h"
#include "americas/src/sub_story/game/text/text_14109a270.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a79da0.h"
#include "americas/src/sub_story/game/physics/physics_144a7c9d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffbe80.h"
#include "americas/src/sub_story/game/task/ai_145251660.h"
#include "americas/src/sub_story/game/network/network_145537b00.h"

int8_t sub_143ee4060(struct s_143ee4060_0 *a1, uint64_t a2)
{
    struct s_143ee4060_32 *v1;
    void *v2;
    uint64_t v3, v4;

    v1 = (struct s_143ee4060_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x0_64;
        v3 = sub_1401cfe60(v2, v1->f0x30_32, a2 >> 32, a2);
        if (v3 != 0) {
            v4 = *(uint16_u *)(v2 + (uint64_t)((uint32_t)((v3 - (uint64_t)v2) >> 2) * 0xaaaaaaab) * 12 + 10);
            return *(uint32_u *)(a1->f0x0_64 + (v4 << 2)) != -1;
        }
    }
    return 0;
}

uint64_t sub_143ee40c0(struct s_143ee40c0_0 *a1, uint64_t a2)
{
    uint128_t xmm0;
    struct s_143ee40c0_32 *v1;
    void *v2, *v3, *v4;
    uint64_t v5;
    uint8_t v6;

    v1 = (struct s_143ee40c0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = (void *)v1->f0x0_64;
    v1 = (struct s_143ee40c0_32 *)sub_1401cfe60(v2, v1->f0x30_32, a2 >> 32, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v3 = (void *)a1->f0x0_64;
    v4 = v2 + (uint64_t)((uint32_t)(((uint64_t)v1 - (uint64_t)v2) >> 2) * 0xaaaaaaab) * 12;
    v5 = *(uint16_u *)(v4 + 10);
    v6 = *(uint8_t *)(v4 + 8);
    if (v6 == 3) {
        *(uint64_u *)(v3 + (v5 << 2)) = 0xffffffffffffffff;
        v1 = (struct s_143ee40c0_32 *)v3;
    } else if (v6 != 4) {
        *(uint128_t *)(v3 + (v5 << 2)) = v_eq32x4(xmm0, xmm0);
        v1 = (struct s_143ee40c0_32 *)v3;
    } else {
        *(uint32_u *)(v3 + (v5 << 2)) = 0xffffffff;
        v1 = (struct s_143ee40c0_32 *)v3;
    }
    return (uint64_t)v1;
}

void sub_143ee4140(void *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint32_t local_c;

    local_c = 0;
    sub_140005d30(a1, a2, a3, (uint32_t)(a4 >> 32), (uint32_t)a4, &local_c);
    return;
}

int8_t sub_143ee4180(void *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    return sub_1400f9df0(a1, a2, a3, (uint32_t)(a4 >> 32), (uint32_t)a4, a5);
}

void sub_143ee41b0(void *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    *(uint64_u *)a4 = 0;
    sub_140063770(a1, a2, a3, (uint32_t)(v1 >> 32), (uint32_t)v1, a4);
    return;
}

int8_t sub_143ee41e0(void *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a5;
    return sub_14025d4e0(a1, a2, a3, (uint32_t)(a4 >> 32), (uint32_t)a4, &local_18);
}

void sub_143ee4220(void *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    *(uint128_t *)a4 = 0;
    sub_1401cfec0(a1, a2, a3, (uint32_t)(v1 >> 32), (uint32_t)v1, a4);
    return;
}

uint64_t sub_143ee4260(void *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a5;
    return sub_144a7c9d0(a1, a2, a3, (uint32_t)(a4 >> 32), (uint32_t)a4, &local_18);
}

void sub_143ee42a0(void *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    *(uint64_u *)a4 = 0;
    *(uint64_u *)(a4 + 8) = 0x3f80000000000000;
    sub_1401cfec0(a1, a2, a3, (uint32_t)(v1 >> 32), (uint32_t)v1, a4);
    return;
}

void sub_143ee42e0(struct s_144ffbe80_0 *a1, uint64_t a2, struct s_144ffbe80_2 *a3, uint128_t a4)
{
    sub_144ffbe80(a1, a4, a3); return;
}

void sub_143ee42f0(struct s_144ffbe80_0 *a1, uint64_t a2, struct s_144ffbe80_2 *a3, uint128_t a4)
{
    sub_144a79da0(a1, a4, a3); return;
}

void sub_143ee4300(struct s_145251660_0 *a1, uint64_t a2, struct s_145251660_2 *a3, uint128_t a4)
{
    sub_145251660(a1, a4, a3); return;
}

void sub_143ee4310(struct s_145537b00_0 *a1, uint64_t a2, struct s_145537b00_1 *a3)
{
    sub_145537b00(a1, a3); return;
}

void sub_143ee4320(struct s_143ee4320_0 *a1, uint64_t a2)
{
    struct s_143ee4320_32 *v1;
    uint32_t v2;

    v1 = (struct s_143ee4320_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        a1->f0x8_64 = a2;
        return;
    }
    if (a1->f0x10_8 == 1) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
        a1->f0x10_8 = 0;
    }
    a1->f0x8_64 = a2;
    return;
}

void sub_143ee4370(void *a1)
{
    uint32_t v1, v2;
    uint64_t local_8;

    v1 = *(uint32_u *)&g_149930754;
    local_8 = (uint64_t)a1;
    sub_141a682b0(&g_1498fa550, 0xfd484c2db8f16c00, 0x7ec44aa, &local_8, 1, 32, 8, 0x8000000000000101, v1);
    v2 = *(uint32_u *)&g_1498fa56c;
    *(uint8_t *)&g_1498fa5bc = *(uint8_t *)&g_1498fa5bc | 0x80;
    *(uint32_u *)&g_149930754 = v2;
    return;
}

int8_t sub_143ee43f0(void *a1)
{
    struct s_143ee43f0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143ee43f0_33 *v3;
    struct s_143ee43f0_34 *v6;
    struct s_143ee43f0_35 *v7;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee43f0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143ee43f0_33 *)local_8;
            v1 = *(ptr_u *)a1;
        }
    }
    v6 = (struct s_143ee43f0_34 *)v3->f0x10_64;
    v7 = (struct s_143ee43f0_35 *)v6->f0x8_64;
    return sub_143ee4180(v6->f0x0_64, v7->f0x0_64, v7->f0x30_32, v1->f0x8_64, v1->f0x10_32);
}

void *sub_143ee4490(struct s_143ee4490_0 *a1)
{
    struct s_143ee4490_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143ee4490_33 *v3;
    struct s_143ee4490_34 *v6;
    struct s_143ee4490_35 *v7;
    uint128_t v8;
    void *v9;
    uint64_t local_10;

    v1 = (struct s_143ee4490_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee4490_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143ee4490_33 *)local_10;
            v1 = (struct s_143ee4490_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_143ee4490_34 *)v3->f0x10_64;
    v7 = (struct s_143ee4490_35 *)v6->f0x8_64;
    ((void (*)(FD_ANYARGS))sub_143ee4140)(v6->f0x0_64, v7->f0x0_64, v7->f0x30_32, v1->f0x8_64,   &v8);
    *(uint64_u *)a1->f0x8_64 = 0;
    v9 = (void *)a1->f0x8_64;
    *(uint32_u *)v9 = v8;
    return v9;
}

int8_t sub_143ee4540(struct s_143ee4540_0 *a1)
{
    struct s_143ee4540_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143ee4540_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143ee4540_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee4540_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ee4540_32 *)a1->f0x0_64;
            v3 = (struct s_143ee4540_33 *)local_10;
        }
    }
    v6 = sub_143ee4060(v3->f0x10_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

uint64_t sub_143ee45d0(void *a1)
{
    struct s_143ee45d0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143ee45d0_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee45d0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_143ee45d0_33 *)local_8;
        }
    }
    return sub_143ee40c0(v3->f0x10_64, v1->f0x8_64);
}

void *sub_143ee4650(struct s_143ee4650_0 *a1)
{
    struct s_143ee4650_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143ee4650_33 *v3;
    struct s_143ee4650_34 *v6;
    struct s_143ee4650_35 *v7;
    void *v8;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_143ee4650_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee4650_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143ee4650_33 *)local_20;
            v1 = (struct s_143ee4650_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_143ee4650_34 *)v3->f0x10_64;
    v7 = (struct s_143ee4650_35 *)v6->f0x8_64;
    sub_143ee41b0(v6->f0x0_64, v7->f0x0_64, v7->f0x30_32, &local_18, v1->f0x8_64);
    v8 = (void *)a1->f0x8_64;
    *(uint64_u *)v8 = local_18;
    return v8;
}

void *sub_143ee4700(struct s_143ee4700_0 *a1)
{
    struct s_143ee4700_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143ee4700_33 *v3;
    struct s_143ee4700_34 *v6;
    struct s_143ee4700_35 *v7;
    void *v8;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_143ee4700_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee4700_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143ee4700_33 *)local_30;
            v1 = (struct s_143ee4700_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_143ee4700_34 *)v3->f0x10_64;
    v7 = (struct s_143ee4700_35 *)v6->f0x8_64;
    sub_143ee4220(v6->f0x0_64, v7->f0x0_64, v7->f0x30_32, &local_28, v1->f0x8_64);
    v8 = (void *)a1->f0x8_64;
    *(uint128_u *)v8 = local_28;
    return v8;
}

void *sub_143ee47b0(struct s_143ee47b0_0 *a1)
{
    struct s_143ee47b0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143ee47b0_33 *v3;
    struct s_143ee47b0_34 *v6;
    struct s_143ee47b0_35 *v7;
    void *v8;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_143ee47b0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee47b0_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143ee47b0_33 *)local_30;
            v1 = (struct s_143ee47b0_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_143ee47b0_34 *)v3->f0x10_64;
    v7 = (struct s_143ee47b0_35 *)v6->f0x8_64;
    sub_143ee42a0(v6->f0x0_64, v7->f0x0_64, v7->f0x30_32, &local_28, v1->f0x8_64);
    v8 = (void *)a1->f0x8_64;
    *(uint128_u *)v8 = local_28;
    return v8;
}

int8_t sub_143ee4860(void *a1)
{
    struct s_143ee4860_32 *v1;
    uint64_t v2, v4, v5, v7;
    struct s_143ee4860_33 *v3;
    struct s_143ee4860_34 *v6;
    void *v8, *v10;
    struct s_143ee4860_35 *v9;
    uint32_t v11;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee4860_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143ee4860_33 *)local_20;
            v1 = *(ptr_u *)a1;
        }
    }
    v6 = (struct s_143ee4860_34 *)v3->f0x10_64;
    v7 = v1->f0x8_64;
    v8 = (void *)v6->f0x0_64;
    v9 = (struct s_143ee4860_35 *)v6->f0x8_64;
    v10 = (void *)v9->f0x0_64;
    v11 = v9->f0x30_32;
    local_18 = v1->f0x10_64;
    return sub_143ee41e0(v8, v10, v11, v7, &local_18);
}

uint64_t sub_143ee4900(void *a1)
{
    struct s_143ee4900_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143ee4900_33 *v3;
    struct s_143ee4900_34 *v6;
    struct s_143ee4900_35 *v7;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee4900_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_143ee4900_33 *)local_20;
        }
    }
    local_18 = *(uint128_u *)((void *)v1 + 16);
    v6 = (struct s_143ee4900_34 *)v3->f0x10_64;
    v7 = (struct s_143ee4900_35 *)v6->f0x8_64;
    return sub_143ee4260(v6->f0x0_64, v7->f0x0_64, v7->f0x30_32, v1->f0x8_64, &local_18);
}

uint64_t sub_143ee49b0(void *a1)
{
    struct s_143ee49b0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143ee49b0_33 *v3;
    struct s_143ee49b0_34 *v6;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee49b0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_143ee49b0_33 *)local_8;
        }
    }
    v6 = (struct s_143ee49b0_34 *)v1->f0x8_64;
    return sub_1404332a0(v3->f0x10_64, v6->f0x0_64, v6->f0x10_64);
}

void sub_143ee4a40(void *a1)
{
    struct s_143ee4a40_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143ee4a40_33 *v3;
    struct s_143ee4a40_34 *v6;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee4a40_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_143ee4a40_33 *)local_8;
        }
    }
    v6 = (struct s_143ee4a40_34 *)v1->f0x8_64;
    sub_143ee42e0(v3->f0x10_64, v6->f0x0_64, v6->f0x10_64, v1->f0x10_32);
    return;
}

void sub_143ee4ad0(void *a1)
{
    struct s_143ee4ad0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143ee4ad0_33 *v3;
    struct s_143ee4ad0_34 *v6;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee4ad0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_143ee4ad0_33 *)local_8;
        }
    }
    v6 = (struct s_143ee4ad0_34 *)v1->f0x8_64;
    sub_143ee42f0(v3->f0x10_64, v6->f0x0_64, v6->f0x10_64, v1->f0x10_32);
    return;
}

void sub_143ee4b60(void *a1)
{
    struct s_143ee4b60_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143ee4b60_33 *v3;
    struct s_143ee4b60_34 *v6;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee4b60_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_143ee4b60_33 *)local_8;
        }
    }
    v6 = (struct s_143ee4b60_34 *)v1->f0x8_64;
    sub_143ee4300(v3->f0x10_64, v6->f0x0_64, v6->f0x10_64, v1->f0x10_32);
    return;
}

void sub_143ee4bf0(void *a1)
{
    struct s_143ee4bf0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143ee4bf0_33 *v3;
    struct s_143ee4bf0_34 *v6;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee4bf0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_143ee4bf0_33 *)local_8;
        }
    }
    v6 = (struct s_143ee4bf0_34 *)v1->f0x8_64;
    sub_143ee4310(v3->f0x10_64, v6->f0x0_64, v6->f0x10_64);
    return;
}
