#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1423906c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/camera/camera_14093cdc0.h"
#include "americas/src/sub_story/game/peds/peds_141434990.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/control/control_14224c010.h"
#include "americas/src/sub_story/game/audio/audio_14225baf0.h"
#include "americas/src/sub_story/game/task/ai_14235b920.h"
#include "americas/src/sub_story/game/streaming/streaming_14235b9d0.h"
#include "americas/src/sub_story/game/control/control_142379480.h"
#include "americas/src/sub_story/game/network/network_1432402b0.h"
#include "americas/src/sub_story/game/stats/stats_143d9a150.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6500.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6510.h"

void sub_1423906c0(struct s_1423906c0_0 *a1)
{
    struct s_1423906c0_32 *v1, *v2;
    bool v3;
    void *v4;
    struct s_1423906c0_33 *v5;
    struct s_1423906c0_34 *v6;
    struct s_1423906c0_35 *v7, *v8;
    struct s_1423906c0_36 *v9, *v10;
    struct s_1423906c0_37 *v11;

    sub_1423907d0(((struct s_1423907d0_0 *)(a1)));
    v1 = (struct s_1423906c0_32 *)a1->f0x288_64;
    if (v1 == NULL) {
        ((struct class_1463158c0 *)((struct class_1463158c0 *)((uint64_t)a1 + 304)))->dtor();
        ((struct class_1463158c0 *)((struct class_1463158c0 *)a1))->dtor(); return;
    }
    v2 = (struct s_1423906c0_32 *)atomic_cas64((uint64_t)&a1->f0x288_64, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if ((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
        ((struct class_1463158c0 *)((struct class_1463158c0 *)((uint64_t)a1 + 304)))->dtor();
        ((struct class_1463158c0 *)((struct class_1463158c0 *)a1))->dtor(); return;
    }
    v4 = ((char *)((void *)a1)) + 616;
    v5 = (struct s_1423906c0_33 *)v1->f0x18_64;
    for (; v5 != NULL; v5 = ((struct s_1423906c0_33 *)(v5->f0x0_64))) {
        v6 = (struct s_1423906c0_34 *)v5->f0x8_64;
        if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
            v5->f0x8_64 = v6->f0x10_64;
            v5->f0x28_8 = v5->f0x28_8 & 0xfe;
        }
    }
    v7 = (struct s_1423906c0_35 *)v1->f0x0_64;
    if (v7 == v4) {
        v1->f0x0_64 = v7->f0x10_64;
        a1->f0x278_64 = 0;
        v8 = (struct s_1423906c0_35 *)v1->f0x0_64;
        if (v8 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v8->f0x18_64 = 0;
        }
    } else {
        v9 = (struct s_1423906c0_36 *)v1->f0x8_64;
        if (v9 == v4) {
            v1->f0x8_64 = v9->f0x18_64;
            a1->f0x280_64 = 0;
            v10 = (struct s_1423906c0_36 *)v1->f0x8_64;
            if (v10 != NULL) {
                v10->f0x10_64 = 0;
            }
        } else {
            v11 = (struct s_1423906c0_37 *)a1->f0x278_64;
            *(ptr_u *)(a1->f0x280_64 + 16) = v11;
            v11->f0x18_64 = a1->f0x280_64;
            *(uint128_u *)&a1->f0x278_64 = 0;
        }
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    ((struct class_1463158c0 *)((struct class_1463158c0 *)((uint64_t)a1 + 304)))->dtor();
    ((struct class_1463158c0 *)((struct class_1463158c0 *)a1))->dtor(); return;
}

void sub_1423907d0(struct s_1423907d0_0 *a1)
{
    void *v1;

    sub_14050efc0(a1);
    sub_142390830(((struct s_14020ed70_0 *)(a1)));
    if (__builtin_expect(!!(a1->f0x270_64 != 0), 0)) {
        v1 = ((char *)((void *)a1)) + 616;
        sub_144ec8b40();
        sub_142209460(((struct s_142209460_0 *)(sub_1458a6500())), 20, ((struct s_142209460_2 *)(v1)));
        *(uint128_u *)v1 = 0;
    }
    return;
}

void sub_142390830(struct s_142390830_0 *a1)
{
    VCALL(&a1->f0x130_64, 18)(((char *)((void *)a1)) + 304); return;
}

void sub_142390850(struct s_142390850_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x270_64 == 0), 0)) {
        a1->f0x270_64 = 0;
        sub_142390960(a1, ((char *)((void *)a1)) + 624);
        a1->f0x268_64 = (uint64_t)a1;
        sub_144ec8b40();
        sub_1458a6510(sub_1458a6500(), 20, ((struct s_1458a6510_2 *)(((char *)((void *)a1)) + 616)));
    }
    sub_142390970(((struct class_1463158c0 *)(a1))); return;
}

void sub_1423908c0(struct s_142390cb0_0 *a1, struct s_1423908c0_1 *a2)
{
    struct s_1423908c0_32 *v1;
    uint32_t v2;
    uint8_t local_24[4];
    uint8_t local_20[4];
    uint8_t local_1c[4];

    sub_142390ca0(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   == 0) {
        return;
    }
    v1 = (struct s_1423908c0_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    sub_14237a0b0(local_20);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, local_20)   == 0 || v1->f0x8_32 != 0x3853c99b) {
        sub_14237a0b0(local_24);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, local_24)   != 0) {
            v2 = v1->f0x8_32;
            if (v2 <= 1) {
                sub_142390cc0(((struct s_141435150_0 *)(a1)), v2);
            }
        }
    } else {
        sub_142390cb0(a1);
    }
    return;
}

void *sub_142390960(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1423908c0;
    return a1;
}

void sub_142390970(struct s_141b19dd0_0 *a1)
{
    int32_t v1, v4, v7, v11, v14;
    uint64_t v2, v3, v5, v8, v9, v10, v12, v15;
    struct class_1461bb100 *v6;
    struct class_1461bb100 *v13;
    uint8_t local_218[32];
    uint8_t local_1f8;
    uint8_t local_1e8[212];
    uint8_t local_108[32];
    uint8_t local_e8[196];

    *(v256_u *)&local_1e8[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
    sub_142390c70(((struct s_142390c70_0 *)(local_1e8)));
    v1 = *(uint32_u *)&local_1e8[208];
    *(uint32_u *)&local_1e8[208] = v1 + 1;
    *(uint32_u *)(local_218 + ((int64_t)v1 << 2) + 64) = 0x2b2c0552;
    v2 = *(int32_u *)&local_1e8[208];
    *(ptr_u *)local_1e8 = &local_1e8[16];
    *(uint64_u *)&local_1e8[8] = v2;
    local_1f8 = 0;
    sub_14224c010(&local_1f8, ((void *)("%u")), 0);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(8, &local_1f8,   &v3);
    if ((uint32_t)v3 != 0) {
        v4 = *(uint32_u *)&local_1e8[208];
        *(uint32_u *)&local_1e8[208] = v4 + 1;
        *(uint32_u *)(local_218 + ((int64_t)v4 << 2) + 64) = v3;
        v5 = *(int32_u *)&local_1e8[208];
        *(ptr_u *)local_1e8 = &local_1e8[16];
        *(uint64_u *)&local_1e8[8] = v5;
    }
    v6 = (struct class_1461bb100 *)sub_144f97130(56);
    if (v6 != NULL) {
        v7 = *(uint32_u *)&local_1e8[208];
        *(uint32_u *)&local_108[8] = 1;
        *(ptr_u *)local_108 = (void *)&g_146318d70;
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[160] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_e8[192] = v7;
        if (v7 == 0) {
            v8 = 0;
        } else {
            memcpy(local_e8, &local_1e8[16], (int64_t)v7 << 2);
            v8 = *(int32_u *)&local_e8[192];
        }
        *(ptr_u *)&local_108[16] = local_e8;
        *(uint64_u *)&local_108[24] = v8;
        ((struct class_1461bb100 *)(v6))->ctor(((struct class_146318d70 *)(local_108)), 0);
    }
    sub_141b19dd0(a1, v6);
    if (*(uint64_u *)&local_1e8[8] != 0) {
        v9 = (int64_t)*(int32_u *)&local_1e8[208] - 1;
        *(uint32_u *)&local_1e8[208] = v9;
        *(ptr_u *)local_1e8 = &local_1e8[16];
        *(uint64_u *)&local_1e8[8] = v9;
    }
    sub_14224c010(&local_1f8, ((void *)("%u")), 1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(8, &local_1f8,   &v10);
    if ((uint32_t)v10 != 0) {
        v11 = *(uint32_u *)&local_1e8[208];
        *(uint32_u *)&local_1e8[208] = v11 + 1;
        *(uint32_u *)(local_218 + ((int64_t)v11 << 2) + 64) = v10;
        v12 = *(int32_u *)&local_1e8[208];
        *(ptr_u *)local_1e8 = &local_1e8[16];
        *(uint64_u *)&local_1e8[8] = v12;
    }
    v13 = (struct class_1461bb100 *)sub_144f97130(56);
    if (v13 != NULL) {
        v14 = *(uint32_u *)&local_1e8[208];
        *(uint32_u *)&local_108[8] = 1;
        *(ptr_u *)local_108 = (void *)&g_146318d70;
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[160] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_e8[192] = v14;
        if (v14 == 0) {
            v15 = 0;
        } else {
            memcpy(local_e8, &local_1e8[16], (int64_t)v14 << 2);
            v15 = *(int32_u *)&local_e8[192];
        }
        *(ptr_u *)&local_108[16] = local_e8;
        *(uint64_u *)&local_108[24] = v15;
        ((struct class_1461bb100 *)(v13))->ctor(((struct class_146318d70 *)(local_108)), 1);
    }
    sub_141b19dd0(a1, v13);
    return;
}

void sub_142390c70(struct s_142390c70_0 *a1)
{
    a1->f0x10_64 = 0x33adfb44ec3c5876;
    a1->f0xd0_32 = 2;
    a1->f0x0_64 = (uint64_t)&a1->f0x10_64;
    a1->f0x8_64 = 2;
    return;
}

void sub_142390ca0(void *a1)
{
    *(uint32_u *)a1 = 0xff6990d1;
    return;
}

void sub_142390cb0(struct s_142390cb0_0 *a1)
{
    a1->f0x264_8 = a1->f0x264_8 ^ 1;
    return;
}

void sub_142390cc0(struct s_142390cc0_0 *a1, uint32_t a2)
{
    if (a1->f0x260_32 != a2) {
        a1->f0x260_32 = a2;
        sub_142390830(((struct s_14020ed70_0 *)(a1)));
        sub_142390cf0(((struct s_14057eb70_70 *)(a1))); return;
    }
    return;
}

void sub_142390cf0(struct s_142390cf0_0 *a1)
{
    void *v1, *v8, *v16;
    uint32_t v2, v5, v9, v13, v17;
    uint64_t v3, v4, v6, v10, v11, v12, v14, v18;
    struct class_1461bb160 *v7;
    struct class_1461bb160 *v15;
    uint8_t local_228[32];
    uint8_t local_208;
    uint8_t local_1f8[212];
    uint8_t local_120[32];
    uint8_t local_100[196];

    v1 = (void *)sub_1432423f0(((struct s_140004b40_0 *)(*(uint64_u *)&g_14aae3b68)), a1->f0x260_8);
    if (v1 == NULL) {
        return;
    }
    *(v256_u *)&local_1f8[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_1f8 = v256(0, 0, 0, 0);
    sub_142391030(((struct s_142390c70_0 *)(local_1f8)));
    v2 = *(uint32_u *)&local_1f8[208];
    *(uint32_u *)&local_1f8[208] = v2 + 1;
    *(uint32_u *)(local_228 + ((int64_t)v2 << 2) + 64) = 0x2b2c0552;
    v3 = *(int32_u *)&local_1f8[208];
    *(ptr_u *)local_1f8 = &local_1f8[16];
    *(uint64_u *)&local_1f8[8] = v3;
    local_208 = 0;
    sub_14224c010(&local_208, ((void *)("%u")), 0);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(8, &local_208,   &v4);
    if ((uint32_t)v4 != 0) {
        v5 = *(uint32_u *)&local_1f8[208];
        *(uint32_u *)&local_1f8[208] = v5 + 1;
        *(uint32_u *)(local_228 + ((int64_t)v5 << 2) + 64) = v4;
        v6 = *(int32_u *)&local_1f8[208];
        *(ptr_u *)local_1f8 = &local_1f8[16];
        *(uint64_u *)&local_1f8[8] = v6;
    }
    v7 = (struct class_1461bb160 *)sub_144f97130(56);
    if (v7 != NULL) {
        v8 = (void *)sub_143d9a150(v1, 0);
        v9 = *(uint32_u *)&local_1f8[208];
        *(uint32_u *)&local_120[8] = 1;
        *(ptr_u *)local_120 = (void *)&g_146318d70;
        *(v256_u *)local_100 = v256(0, 0, 0, 0);
        *(v256_u *)&local_100[32] = v256(0, 0, 0, 0);
        *(v256_u *)&local_100[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_100[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_100[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_100[160] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_100[192] = v9;
        if (v9 == 0) {
            v10 = 0;
        } else {
            memcpy(local_100, &local_1f8[16], (int64_t)v9 << 2);
            v10 = *(int32_u *)&local_100[192];
        }
        *(ptr_u *)&local_120[16] = local_100;
        *(uint64_u *)&local_120[24] = v10;
        ((struct class_1461bb160 *)(v7))->ctor(((struct class_146318d70 *)(local_120)), v8);
    }
    sub_141b19dd0(((struct class_1463158c0 *)(a1)), v7);
    if (*(uint64_u *)&local_1f8[8] != 0) {
        v11 = (int64_t)*(int32_u *)&local_1f8[208] - 1;
        *(uint32_u *)&local_1f8[208] = v11;
        *(ptr_u *)local_1f8 = &local_1f8[16];
        *(uint64_u *)&local_1f8[8] = v11;
    }
    sub_14224c010(&local_208, ((void *)("%u")), 1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(8, &local_208,   &v12);
    if ((uint32_t)v12 != 0) {
        v13 = *(uint32_u *)&local_1f8[208];
        *(uint32_u *)&local_1f8[208] = v13 + 1;
        *(uint32_u *)(local_228 + ((int64_t)v13 << 2) + 64) = v12;
        v14 = *(int32_u *)&local_1f8[208];
        *(ptr_u *)local_1f8 = &local_1f8[16];
        *(uint64_u *)&local_1f8[8] = v14;
    }
    v15 = (struct class_1461bb160 *)sub_144f97130(56);
    if (v15 != NULL) {
        v16 = (void *)sub_143d9a150(v1, 1);
        v17 = *(uint32_u *)&local_1f8[208];
        *(uint32_u *)&local_120[8] = 1;
        *(ptr_u *)local_120 = (void *)&g_146318d70;
        *(v256_u *)local_100 = v256(0, 0, 0, 0);
        *(v256_u *)&local_100[32] = v256(0, 0, 0, 0);
        *(v256_u *)&local_100[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_100[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_100[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_100[160] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_100[192] = v17;
        if (v17 == 0) {
            v18 = 0;
        } else {
            memcpy(local_100, &local_1f8[16], (int64_t)v17 << 2);
            v18 = *(int32_u *)&local_100[192];
        }
        *(ptr_u *)&local_120[16] = local_100;
        *(uint64_u *)&local_120[24] = v18;
        ((struct class_1461bb160 *)(v15))->ctor(((struct class_146318d70 *)(local_120)), v16);
    }
    sub_141b19dd0(((struct class_1463158c0 *)(a1)), v15);
    return;
}

void sub_142391030(struct s_142391030_0 *a1)
{
    a1->f0x10_64 = 0x9880cf24ec3c5876;
    a1->f0xd0_32 = 2;
    a1->f0x0_64 = (uint64_t)&a1->f0x10_64;
    a1->f0x8_64 = 2;
    return;
}
