#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141585ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_1404e1a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/audio/audio_140739650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/peds/peds_1407f32f0.h"
#include "americas/src/sub_story/game/network/network_140863610.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/system/system_140b1f100.h"
#include "americas/src/sub_story/game/audio/audio_141167c60.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416b90.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/task/ai_1417388f0.h"
#include "americas/src/sub_story/game/scene/scene_1418281b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/vfx/vfx_1438be180.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"

int32_t class_146516590::vf28()
{
    struct s_141585ba0_32 *v1;

    v1 = (struct s_141585ba0_32 *)this->f0x10_64;
    sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
    sub_1451ba480(((struct class_1463ca1c0 *)(this)), 2);
    sub_1404e1a70(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32, 2);
    sub_141585d50(this);
    sub_141585d10(((void *)(sub_144da10f0(v1->f0x9c_32))), 2, 0xffffffff);
    sub_141586040(((struct s_1400016d0_33 *)(this->f0x10_64)));
    sub_141586190(this);
    sub_141585ef0(this);
    sub_141585c30(((struct s_1400016d0_33 *)(this->f0x10_64)));
    sub_141585ce0(this);
    return 0;
}

void sub_141585c30(struct s_141585c40_0 *a1)
{
    sub_141585c40(a1); return;
}

int8_t sub_141585c40(struct s_141585c40_0 *a1)
{
    uint32_t v1, v3;
    struct s_140863610_0 *v2;
    uint64_t v4;
    int64_t v5;
    uint8_t local_18;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140863610_0 *)sub_1450bcca0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (uint32_t)sub_144e23940(v1);
    if (v3 < 3) {
        return 0;
    }
    if (__builtin_expect(!!(v3 == 4), 1)) {
        local_18 = 1;
        v4 = 0xe1642d7;
    } else {
        if (v3 != 3) {
            local_18 = 1;
            v4 = 0x89d0343a;
            v5 = 54;
            sub_140863610(v2, v4, v5, 0x8ab01550, local_18);
            return 1;
        }
        if ((uint8_t)sub_144f988f0(v1) != 0) {
            local_18 = 1;
            v4 = 0xc59c8840;
        } else {
            local_18 = 1;
            v4 = 0x6f4c55a2;
        }
    }
    v5 = 53;
    sub_140863610(v2, v4, v5, 0x8ab01550, local_18);
    return 1;
}

void sub_141585ce0(struct class_146516590 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_141585dc0(a1) != 0), 0)) {
        if ((uint8_t)sub_1438be6d0(a1) == 0) {
            sub_1438be820(a1); return;
        }
    }
    return;
}

int32_t sub_141585d10(void *a1, uint8_t a2, uint32_t a3)
{
    void *v1, *v2, *v3;
    struct s_141585d10_33 *v4;

    v1 = ((char *)(a1)) + 28;
    *(uint8_t *)v1 = *(uint8_t *)v1 | a2;
    v2 = ((char *)(a1)) + 34;
    *(uint8_t *)v2 = *(uint8_t *)v2 | a2;
    v3 = ((char *)(a1)) + 46;
    *(uint8_t *)v3 = *(uint8_t *)v3 | a2;
    v4 = ((struct s_141585d10_33 *)(*(ptr_u *)(*(uint64_u *)&g_1493f35d8 + 1088)));
    if (a3 != 338) {
        return sub_14020ced0(((struct class_1461fd800 *)(v4->f0x18_64)), a1);
    }
    return sub_14020ced0(((struct class_1461fd800 *)(v4->f0x20_64)), a1);
}

void sub_141585d50(struct class_146516590 *a1)
{
    struct s_141585d50_32 *v1;
    uint64_t v2;

    v1 = (struct s_141585d50_32 *)a1->f0x10_64;
    if (v1 != NULL && a1->f0x300_32 == 1) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (__builtin_expect(!!(v2 != 0), 0)) {
            sub_140437e10(((struct s_140437e10_0 *)(sub_144e6e9f0(((void *)(v2))))), 0x50da8da8, 0);
            sub_1438be680(a1, 2);
            a1->f0x2f0_32 = *(uint32_u *)&g_14abbef40;
            return;
        }
    }
    return;
}

int8_t sub_141585dc0(struct class_146516590 *a1)
{
    struct s_141585dc0_32 *v1;
    uint32_t v2, v5, v8, v9;
    struct s_141585dc0_33 *v3;
    struct s_141585dc0_34 *v4;
    uint64_t v6, v12;
    struct s_141585dc0_35 *v7;
    void *v10, *v11;

    v1 = (struct s_141585dc0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144f988f0(v2) != 0 || (a1->f0x2f8_8 & 8) == 0) {
    L_b5:
        return 0;
    }
    v3 = (struct s_141585dc0_33 *)sub_144db7b80(v2);
    if (__builtin_expect(!!(v3 != NULL && (v3->f0x18_8 & 1) != 0), 1)) {
        return 0;
    }
    v4 = (struct s_141585dc0_34 *)sub_144ef6110(v2);
    if (v4 == NULL) {
        return 0;
    }
    if (sub_144f81f90(v4->f0x128_32) == 0) {
        return 0;
    }
    v5 = a1->f0x2b0_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        return 0;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
    if (v7 == NULL) {
        return 0;
    }
    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
    if (((v8 >> 17) & 0x3ff) != v5 >> 22) {
        return 0;
    }
    v9 = v7->f0x30_32;
    if ((v8 & v9) != v9) {
        return 0;
    }
    v10 = (void *)v7->f0x0_64;
    if (v10 == NULL) {
        return 0;
    }
    v11 = ((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32;
    if (*(uint8_t *)(((char *)(v11)) + 48) != 3) {
        return 0;
    }
    if ((uint8_t)sub_1407f32f0(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38))) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1418281b0(*(uint32_u *)(((char *)(v11)) + 156), v1) != 0) {
        v12 = sub_145009180(v1->f0x9c_32);
        if (v12 != 0) {
            v12 = sub_1452ec100(((void *)(v12)), 1);
            if ((uint8_t)v12 != 0) goto L_b5;
        }
        return 1;
    }
    return 0;
}

void sub_141585ef0(struct class_146516590 *a1)
{
    struct s_141585ef0_32 *v1;
    uint64_t v2;
    bool v3;
    struct s_140066b50_0 *v4;
    uint32_t v5, v8;
    struct s_141585ef0_34 *v6;
    struct s_141585ef0_35 *v7;
    uint8_t v9;
    uint64_t local_38;

    v1 = (struct s_141585ef0_32 *)a1->f0x10_64;
    v2 = sub_144e6ea40(v1->f0x9c_32);
    v3 = v2 == 0;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = NULL;
    } else {
        v4 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v2)));
        if ((uint8_t)sub_140066b50(v4, 0x5b5deaed) != 0) {
            return;
        }
    }
    if ((a1->f0x2f8_8 & 0xa) != 0) {
        return;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
        return;
    }
    v5 = v1->f0x9c_32;
    v6 = (struct s_141585ef0_34 *)sub_144d9f7c0(v5);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_141585ef0_35 *)sub_144db7b80(v5);
    if (v3) {
        v8 = v5;
        v9 = 0;
    } else {
        v9 = (uint8_t)sub_140066b50(v4, 0x8f39024a);
        v8 = v1->f0x9c_32;
    }
    sub_141328020(&local_38, v8);
    if (v9 == 0 && v7 != NULL && local_38 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1401781c0(v7->f0x14_32) != 0), 0)) {
            if ((uint8_t)sub_144f14c70(v6->f0x14_32, 2) == 0) {
                return;
            }
            sub_1409c4a90(v6, 0, 0); return;
        }
    }
    if ((uint8_t)sub_144f14c70(v6->f0x14_32, 2) != 0) {
        return;
    }
    sub_141586030(v6, 1, 0); return;
}

uint64_t sub_141586030(struct s_140a00f00_0 *a1, uint32_t a2, uint32_t a3)
{
    return ((uint64_t)(sub_140a00f00(a1, 2, a2, a3)).reg[0]);
}

void sub_141586040(struct s_141586040_0 *a1)
{
    struct s_141586040_33 *v1;
    struct s_141738a00_1 *v2;
    uint64_t v3;
    uint32_t v4, v9;
    struct s_141586040_34 *v5;
    struct s_141586040_35 *v6;
    struct s_140651480_0 *v7;
    struct s_140651480_0 *v8;
    uint8_t local_38[4];
    uint8_t local_34[12];

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        return;
    }
    v1 = (struct s_141586040_33 *)sub_144db7b80(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0x10_32 >= 0) {
        return;
    }
    v2 = (struct s_141738a00_1 *)sub_1438be9b0();
    v3 = sub_141738a00(a1, v2);
    v4 = a1->f0x9c_32;
    v5 = (struct s_141586040_34 *)sub_1450da490(v4);
    if (v5 == NULL || (v5->f0x12_8 & 0x20) == 0) {
        if ((uint32_t)v3 != 1) {
            return;
        }
        v6 = (struct s_141586040_35 *)sub_144db7b80(v4);
        if (v6 == NULL) {
            v7 = ((struct class_1465a8b10 *)(*(ptr_u *)&g_14ab56e30));
            *(uint8_t *)local_34 = 1;
            *(uint64_u *)&local_34[4] = 0x5ffffffff;
            sub_141738b50(v7, local_38, a1, v2, ((uint64_t)(local_34)));
        } else {
            v8 = ((struct class_1465a8b10 *)(*(ptr_u *)&g_14ab56e30));
            v9 = v6->f0x14_32;
            *(uint8_t *)local_34 = 1;
            *(uint64_u *)&local_34[4] = 0x5ffffffff;
            sub_141738b50(v8, local_38, a1, v2, ((uint64_t)(local_34)));
            if ((v9 & 0x8000800) != 0) {
                sub_142ff27a0(a1, 2, 0); return;
            }
        }
    } else {
        sub_1407393d0(((struct s_140739650_0 *)(v5)), 2, (uint32_t)v3 == 1, 1);
        v5->f0x888_64 = (uint64_t)v2;
    }
    return;
}

void sub_141586190(struct class_146516590 *a1)
{
    struct s_141586190_32 *v1;
    uint32_t v2, v4, v9, v12;
    struct s_144e409c0_0 *v3;
    uint8_t v5, v11;
    uint128_t v6, v7, v8;
    struct s_141586190_33 *v10;
    struct s_140739650_0 *v13;
    struct s_141586190_34 *v14;
    uint128_t local_38;

    v1 = (struct s_141586190_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_144e409c0_0 *)sub_144e63d10(v2);
    if (v3 == NULL) {
        v4 = v2;
        v5 = 0;
    } else {
        sub_144e409c0(v3, &local_38);
        v6 = local_38;
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v4 = v1->f0x9c_32;
        v5 = !(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))));
    }
    v9 = *(uint32_u *)&g_14abbef40 - a1->f0x2e4_32;
    v10 = (struct s_141586190_33 *)sub_144db7b80(v4);
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v11 = v10->f0x10_32 >> 31;
    }
    v12 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!((v12 | 4) == 6 || (v11 | (~v5 & (v12 == 3))) != 0 || v9 <= 499), 1)) {
        sub_1415a1570(v1, ((struct s_14003aff0_32 *)(sub_141167c60(v1))), 0, 1);
        v13 = (struct s_140739650_0 *)sub_1450da490(v1->f0x9c_32);
        if (v13 != NULL) {
            sub_1407393d0(v13, 1, 1, 1);
            a1->f0x2e4_32 = *(uint32_u *)&g_14abbef40;
        }
    } else {
        v14 = (struct s_141586190_34 *)sub_1450da490(v4);
        if (v14 != NULL) {
            sub_1407393d0(((struct s_140739650_0 *)(v14)), 1, 0, 1);
            if ((int32_t)v14->f0xa88_32 >= 2) {
                v14->f0xa88_32 = 1;
            }
        }
    }
    return;
}
