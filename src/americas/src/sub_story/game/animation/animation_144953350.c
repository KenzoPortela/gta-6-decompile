#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144953350.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/camera/camera_140137c80.h"
#include "americas/src/sub_story/game/peds/peds_140217e10.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/audio/audio_1404de1f0.h"
#include "americas/src/sub_story/game/audio/audio_140500330.h"
#include "americas/src/sub_story/game/audio/audio_1408787c0.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/peds/peds_1414af170.h"
#include "americas/src/sub_story/game/task/ai_1419d0f60.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/scene/scene_141da60a0.h"
#include "americas/src/sub_story/game/task/ai_142cfbd10.h"
#include "americas/src/sub_story/game/system/system_14435beb0.h"
#include "americas/src/sub_story/game/system/system_14435bf80.h"
#include "americas/src/sub_story/game/system/system_144788ae0.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_144ed4a70.h"
#include "americas/src/sub_story/game/task/ai_1450e4750.h"
#include "americas/src/sub_story/game/animation/animation_1459bf990.h"

int32_t sub_144953350(void)
{
    uint64_t v1;

    sub_1449533a0();
    sub_1449533b0();
    sub_1449533c0();
    v1 = *(uint64_u *)&g_149febac8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149febac8 = 0;
    *(uint16_u *)&g_149febad0 = 0;
    *(uint16_u *)&g_149febad8 = 0;
    return 0;
}

void sub_1449533a0(void)
{
    sub_1449533f0(); return;
}

void sub_1449533b0(void)
{
    sub_1449533e0(); return;
}

void sub_1449533c0(void)
{
    sub_1449533d0(); return;
}

void sub_1449533d0(void)
{
    sub_1459c0810(&g_149fec590, 0); return;
}

void sub_1449533e0(void)
{
    sub_1459c0d40(0); return;
}

void sub_1449533f0(void)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4, v6;
    struct s_1449533f0_32 *v7, *v8;

    v1 = *(uint32_u *)&g_149fed100;
    v2 = *(uint32_u *)&g_149fed108;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        *(uint32_u *)&g_149fed108 = 0;
        return;
    }
    v3 = *(ptr_u *)&g_149fed0f8;
    v4 = 0;
    v5 = v2;
    do {
        v6 = v4 << 3;
        v7 = *(ptr_u *)(v3 + v6);
        if (v7 == NULL) goto continue_b5;
        do {
            v8 = (struct s_1449533f0_32 *)v7->f0x10_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 24);
            v5 = v5 - 1;
            v7 = v8;
        } while (v7 != NULL);
        v3 = *(ptr_u *)&g_149fed0f8;
    continue_b5:
        *(uint64_u *)(v3 + v6) = 0;
        v4 = v4 + 1;
    } while (v4 < v1 && v5 != 0);
    *(uint32_u *)&g_149fed108 = 0;
    return;
}

void sub_144953470(struct s_144953470_0 *a1, struct s_1404c2f90_0 *a2)
{
    a1->f0x28_64 = (uint64_t)a2;
    a1->f0x38_64 = 0;
    a1->f0x60_16 = 255;
    a1->f0x50_32 = 0;
    *(uint128_u *)((void *)a1 + 64) = 0;
    sub_1404de1f0(a1);
    sub_1404c2f90(a2, a1);
    VCALL(a1, 1)(a1); return;
}

void sub_1449534c0(struct s_1449534c0_0 *a1)
{
    VCALL(a1, 3)(a1);
    sub_140500330(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)); return;
}

void sub_1449534f0(struct s_1449534f0_0 *a1, uint64_t a2)
{
    uint8_t local_28[24];

    sub_1450e4df0(local_28, 8, 0, a2);
    VCALL(a1, 17)(a1, (uint32_t)(int8_t)a1->f0x60_8, local_28, a2);
    return;
}

void sub_144953530(struct s_144953530_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    struct s_144953530_32 *v1;
    uint32_t v2, v4;
    int64_t v3, v5, v7, v8, v9, v11, v12;
    bool v6, v10, v13;
    uint64_t local_60;
    uint8_t local_48[32];

    v1 = (struct s_144953530_32 *)VCALL(a1, 16)(a1);
    if ((uint8_t)sub_1450e49a0(a1->f0x20_64, a1->f0x28_64) != 0) {
        return;
    }
    sub_1449536a0(local_48, v1->f0x18_16, v1->f0x5c_32, a2, a3, a4);
    v2 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
    v3 = a1->f0x8_64;
    v4 = v2;
    while (v4 != 0) {
        if (__builtin_expect(!!(v3 < 4294967296), 0)) {
            pause();
            v3 = a1->f0x8_64;
        } else {
            v5 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v3, (uint64_t)(v3 + -4294967296));
            v6 = v3 == v5;
            v7 = v6 ? v3 : v5;
            if (v3 == v7) goto L_b13;
            v3 = v7;
        }
        v4 = v4 - 1;
    }
    v8 = a1->f0x8_64;
    local_60 = v8;
    for (;;) {
        if (__builtin_expect(!!(v8 > 4294967295), 0)) {
            v9 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
            v10 = v8 == v9;
            v8 = v10 ? v8 : v9;
            if (local_60 == (uint64_t)v8) break;
            local_60 = v8;
        } else {
            if ((uint8_t)sub_140006180((void *)a1 + 8, 1, &local_60) != 0) break;
            v8 = local_60;
        }
    }
L_b13:
    sub_1450e4df0(&local_60, 4, local_48, 0);
    VCALL(a1, 17)(a1, (uint32_t)(int8_t)a1->f0x60_8, &local_60, 0);
    v11 = a1->f0x8_64;
    local_60 = v11;
    for (;;) {
        if (v11 < 0) {
            if ((uint8_t)sub_1400062d0((void *)a1 + 8, 1, &local_60) != 0) break;
            v11 = local_60;
        } else {
            v12 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v11, (uint64_t)(v11 + 4294967296));
            v13 = v11 == v12;
            v11 = v13 ? v11 : v12;
            if (local_60 == (uint64_t)v11) break;
            local_60 = v11;
        }
    }
    return;
}

struct s_1449536a0_0 *sub_1449536a0(struct s_1449536a0_0 *a1, uint16_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1;

    v1 = ((uint128_t)a6 << 64) | a5;
    a1->f0x0_32 = (uint32_t)sub_144ed4b00(a2, a3);
    a1->f0x8_64 = a4;
    *(uint128_u *)((void *)a1 + 16) = v1;
    return a1;
}

void sub_1449536e0(struct s_1449536e0_0 *a1)
{
    a1->f0x54_32 = 4;
    a1->f0x58_64 = 0x3f40000000000000;
    return;
}

void sub_144953700(struct s_144953700_0 *a1, uint64_t a2, uint32_t a3)
{
    struct class_1463ce850 *v1;

    v1 = *(ptr_u *)&g_14a9b1b48;
    v1->vt->vf28(v1, a2, *(uint64_u *)(a1->f0x8_64 + 1776), a3); return;
}

uint64_t sub_144953730(void *a1, uint16_t a2, uint32_t a3)
{
    return sub_1414af170(a1, a2, a3);
}

int32_t sub_144953740(void)
{
    sub_14435bf00();
    return sub_144953350();
}
