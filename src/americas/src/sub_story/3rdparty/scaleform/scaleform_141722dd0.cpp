#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bc540.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/control/control_1402bf8d0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/text/text_140343780.h"
#include "americas/src/sub_story/game/text/text_140343840.h"
#include "americas/src/sub_story/game/network/network_14041f1d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041f4b0.h"
#include "americas/src/sub_story/game/peds/peds_14042cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_14059d3b0.h"
#include "americas/src/sub_story/game/audio/audio_14059d960.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/script/script_14080c3e0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/streaming/streaming_1408febe0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140d047b0.h"
#include "americas/src/sub_story/game/control/control_140d04910.h"
#include "americas/src/sub_story/game/control/control_140d04a30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/text/text_140d07540.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d45dd0.h"
#include "americas/src/sub_story/game/control/control_140de9360.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/audio/audio_1411db8b0.h"
#include "americas/src/sub_story/game/camera/camera_1414d7220.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141726900.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/network/network_1420a8f00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bbb10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/game/physics/physics_14518ab40.h"
#include "americas/src/sub_story/game/physics/physics_14518ae00.h"
#include "americas/src/sub_story/game/system/system_1451fa680.h"
#include "americas/src/sub_story/game/physics/physics_14525fc10.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"
#include "americas/src/sub_story/game/network/network_14552d1f0.h"
#include "americas/src/sub_story/game/network/network_14552d240.h"
#include "americas/src/sub_story/game/peds/peds_1457ba350.h"
#include "americas/src/sub_story/game/peds/peds_1457ba3e0.h"

void sub_141722dd0(void *a1, struct s_141722dd0_1 *a2)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;
    struct s_14503e5c0_0 *v5;
    struct s_141722dd0_32 *v6;
    uint8_t local_80[68];

    v1 = (void *)sub_141722f20(((void *)(a2->f0xb0_64)));
    *(uint32_u *)local_80 = 0;
    *(uint128_u *)&local_80[16] = 0;
    *(uint64_u *)&local_80[32] = 0;
    *(uint32_u *)&local_80[40] = 0x3e800000;
    *(uint64_u *)&local_80[60] = 0xffffffffffffffff;
    *(uint64_u *)&local_80[44] = 0xffffffffffffffff;
    *(uint64_u *)&local_80[52] = 0xffffffffffffffff;
    v2 = (a2->f0xcc_32 >> 3) & 1;
    sub_141723180(a1, ((struct s_141723180_1 *)(local_80)), ((void *)(a2->f0xb0_64)));
    *(uint64_u *)&local_80[8] = 16;
    v3 = *(ptr_u *)(((char *)(a1)) + 136);
    v4 = *(uint64_u *)(((char *)(a1)) + ((uint64_t)v2 << 3) + 152);
    v5 = (struct s_14503e5c0_0 *)VCALL(v3, 3)(v3, 3);
    v6 = (struct s_141722dd0_32 *)VCALL(v1, 24)(v1, local_80, 0, v5, v4);
    if (v5 != NULL) {
        sub_14503e5c0(v5);
    }
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        sub_1417230e0(((struct s_1417230e0_0 *)(a2)), 0, ((uint64_t)(sub_14552d1f0(a1, v2))));
    } else {
        if ((uint32_t)sub_14083e670(*(uint8_t *)(v6->f0x18_64 + 32)) == 2) {
            VCALL(&v6->f0x10_64, 2)(((char *)((void *)v6)) + 16, 6, *(uint64_u *)(((char *)(a1)) + 144));
        }
        sub_1417230e0(((struct s_1417230e0_0 *)(a2)), ((struct class_146568df0 *)(v6)), ((uint64_t)(sub_14552d1f0(a1, v2))));
        sub_14525fc10(v6);
    }
    return;
}

uint64_t sub_141722f20(void *a1)
{
    return sub_141722f30(a1);
}

uint64_t sub_141722f30(void *a1)
{
    return sub_141722f80(a1);
}

void *sub_141722f40(void *a1, uint32_t a2, uint64_t a3)
{
    void *v1;

    v1 = (void *)VCALL(a1, 0)(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((void *)(VCALL(v1, 2)(v1, a2, a3)));
}

uint64_t sub_141722f80(void *a1)
{
    struct s_141722f80_32 *v1;
    uint64_t v2;
    uint32_t local_c;

    sub_141723240(a1, &local_c);
    v1 = (struct s_141722f80_32 *)sub_141722fb0(local_c);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_64;
    }
    return v2;
}

uint64_t sub_141722fb0(uint32_t a1)
{
    if (__builtin_expect(!!((~a1 & 0x3fffff) == 0), 0)) {
        return 0;
    }
    return sub_14003b530(((struct class_146306520 *)(&g_14ab42f70)), a1);
}

void sub_141722fd0(struct s_141722fd0_0 *a1, int32_t a2, struct s_14503e5b0_0 *a3)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t local_20;

    if (a3 == NULL) {
        v1 = atomic_add32((uint64_t)&a1->f0x24_32, 0xffffffff);
        sub_1457ba460(((char *)((void *)a1)) + 24, (uint32_t)a2); return;
    }
    v2 = ((char *)((void *)a1)) + 24;
    sub_14503e5b0(a3);
    local_20 = (uint64_t)a3;
    sub_141723030(v2, &local_20);
    sub_14503e5c0(a3);
    v3 = atomic_add32((uint64_t)&a1->f0x24_32, 1);
    return;
}

void sub_141723030(void *a1, void *a2)
{
    struct s_141723030_32 *v1;
    struct s_141723030_33 *v2;
    int32_t v3;
    uint64_t v4, v8, v9;
    void *v5, *v7;
    struct s_141723030_34 *v6;
    uint64_t v10;
    struct s_14503e5c0_0 *v11;

    v1 = ((struct s_140003340_34 *)(*(ptr_u *)a2));
    v2 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    v3 = v1->f0x10_32;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        sub_141723770(a1, a2, (int64_t)v3); return;
    }
    v4 = v2->f0x8_64 & v3;
    v5 = ((char *)((void *)v2)) + v4 * 24;
    v6 = ((struct s_141723030_34 *)(((char *)(v5)) + 16));
    if (v6->f0x0_64 == -2 || *(uint64_u *)(((char *)(v5)) + 24) != (uint64_t)v4) {
        sub_141723770(a1, a2, (int64_t)v3); return;
    }
    v7 = ((char *)((void *)v2)) + 16;
    v8 = v4;
    v9 = v4;
    for (; v8 != v4 || *(uint32_u *)(v6->f0x10_64 + 16) != (uint32_t)v3; v6 = ((struct s_141723030_34 *)((uint64_t)v7 + v9 * 24)), v8 = *(uint64_u *)(((char *)((void *)v6)) + 8)) {
        v9 = v6->f0x0_64;
        if (v9 == -1) {
            sub_141723770(a1, a2, (int64_t)v3); return;
        }
    }
    if (v9 < 0) {
        sub_141723770(a1, a2, (int64_t)v3); return;
    }
    v10 = (uint64_t)v7 + v9 * 24 + 16;
    if (v1 != NULL) {
        sub_14503e5b0(((struct class_146568df0 *)(v1)));
    }
    v11 = ((struct class_146568df0 *)(*(ptr_u *)v10));
    if (v11 != NULL) {
        sub_14503e5c0(v11);
    }
    *(uint64_u *)v10 = *(uint64_u *)a2;
    return;
}

void sub_1417230e0(struct s_1417230e0_0 *a1, struct s_14503e5b0_0 *a2, uint64_t a3)
{
    uint64_t v1;
    struct class_14663bde0 *v2;
    struct class_14658fce8 *v3;
    struct s_14503e5b0_0 *v4;

    v1 = ((uint64_t)(sub_14059d4a0()));
    sub_1420a8f00(((char *)((void *)a1)) + 192, a2);
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v3 = (struct class_14658fce8 *)v2->vt->vf10__purecall(v2, 48, 0);
    if (v3 != NULL) {
        v4 = (struct s_14503e5b0_0 *)a1->f0xc0_64;
        v3->f0x8_32 = 1;
        v3->vt = ((struct class_14658fce8_vtbl *)((void *)&g_14658fce8));
        v3->f0x10_64 = v1;
        if (v4 != NULL) {
            sub_14503e5b0(v4);
        }
        v3->f0x18_64 = (uint64_t)v4;
        v3->f0x20_64 = a3;
        v3->f0x28_8 = 0;
    }
    a1->f0xf0_64 = (uint64_t)v3;
    return;
}

void sub_141723180(void *a1, struct s_141723180_1 *a2, void *a3)
{
    struct s_141723180_32 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4;
    uint32_t v6;
    uint8_t local_5c[44];

    v1 = (struct s_141723180_32 *)sub_141723230(a1, 0);
    v2 = v1->f0x8_32;
    v3 = v1->f0xc_32;
    v4 = v1->f0x18_64;
    *(uint64_u *)&local_5c[36] = v1->f0x48_64;
    v5 = v2 | 1;
    *(v256_u *)&local_5c[4] = *(v256_u *)(((char *)((void *)v1)) + 40);
    sub_141723220(a3, local_5c);
    v6 = *(uint32_u *)local_5c & 0x3fffff;
    a2->f0x0_32 = v5;
    a2->f0x4_32 = v3;
    a2->f0x8_64 = 8;
    a2->f0x10_64 = v4;
    a2->f0x18_64 = v6 != 4194303 ? v6 : -1;
    *(v256_u *)(((char *)((void *)a2)) + 32) = *(v256_u *)&local_5c[4];
    a2->f0x40_64 = *(uint64_u *)&local_5c[36];
    return;
}

void sub_141723220(void *a1, void *a2)
{
    sub_141723240(a1, a2); return;
}

void *sub_141723230(void *a1, uint32_t a2)
{
    return *(ptr_u *)(((char *)(a1)) + ((uint64_t)a2 << 3) + 72);
}

void sub_141723240(void *a1, void *a2)
{
    void *v1, *v5, *v7;
    uint32_t v2, v3, v4, v6, v8, v9, v10;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = ((char *)(a1)) + 4;
    sub_144f16940(v1, &local_28);
    if (__builtin_expect(!!((~local_28 & 0xfffffff) == 0), 0)) {
        v2 = *(uint32_u *)a1;
        v3 = *(uint32_u *)(*(uint64_u *)&g_14ab43000 + ((uint64_t)(v2 % *(uint32_u *)&g_14ab43008) << 2));
        if (v3 == -1) {
            v4 = 0x3fffff;
            *(uint32_u *)a2 = v4;
            return;
        }
        v5 = *(ptr_u *)&g_14ab42ff0;
        v6 = v3;
        for (;;) {
            v7 = ((char *)(v5)) + (uint64_t)v6 * 12;
            if (*(uint32_u *)v7 == v2) break;
            v8 = *(uint32_u *)(((char *)(v7)) + 8);
            if (v8 == -1) {
                v4 = 0x3fffff;
                *(uint32_u *)a2 = v4;
                return;
            }
            v6 = v8;
        }
        v9 = *(uint32_u *)(((char *)(v7)) + 4);
        if (v9 == -1) {
            v4 = 0x3fffff;
        } else {
            v4 = ((*(uint32_u *)&g_14ab42f7c & 0x3f) << 22) | (v9 & 0x3fffff);
        }
    } else {
        sub_144f16940(v1, &local_24);
        v10 = local_24;
        if (__builtin_expect(!!((~v10 & 0xfffffff) == 0), 0)) {
            v4 = 0x3fffff;
        } else {
            sub_1453c6320(&local_2c, v10);
            v4 = local_2c;
        }
    }
    *(uint32_u *)a2 = v4;
    return;
}

uint64_t class_1466366f0::vf24(uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    struct s_14503e5c0_0 *v1;
    uint64_t v2;
    void *v3, *v4;
    uint32_t v5;
    struct class_14663bde0 *v6;
    uint64_t local_30;

    sub_141723500(&local_30, ((void *)("MovieView \"")), sub_141723400(((void *)(this->vt->vf12(this)))), ((void *)(&g_14678a1d3)));
    v1 = (struct s_14503e5c0_0 *)this->vt->vf22(this, (local_30 & 0xfffffffffffffffc) + 12, a2, (*(uint32_u *)(this->f0x60_64 + 40) >> 28) & 1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = this->vt->vf23(this, v1, a3, a4, a5);
        sub_14503e5c0(v1);
    }
    v3 = (void *)(local_30 & 0xfffffffffffffffc);
    v4 = ((char *)(v3)) + 8;
    v5 = atomic_add32((uint64_t)v4, 0xffffffff);
    if (v5 == 1) {
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v3);
    }
    return v2;
}

void *sub_141723400(void *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t v3;

    v1 = strlen(a1);
    if (v1 == 0) {
        return a1;
    }
    for (;;) {
        v2 = ((char *)(a1)) + v1;
        v3 = *(uint8_t *)v2;
        if (v3 == 92 || v3 == 47) break;
        if (v1 == 1) {
            return a1;
        }
        v1 = v1 - 1;
    }
    a1 = ((char *)(v2)) + 1;
    return a1;
}

uint64_t class_1466366f0::vf22(uint64_t a2, uint64_t a3, uint32_t a4)
{
    struct s_141723440_32 *v1;
    uint64_t local_28;

    sub_1417234a0(this, &local_28);
    v1 = (struct s_141723440_32 *)local_28;
    if (v1 == NULL) {
        return 0;
    }
    sub_14503e5c0(v1);
    return VCALL(v1, 3)(v1, a2, a3, a4);
}

void sub_1417234a0(struct class_1466366f0 *a1, void *a2)
{
    struct s_14503e5b0_0 *v1;

    if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x60_64 + 24) + 64) + 208) & 8) != 0) {
        v1 = (struct s_14503e5b0_0 *)VCALL(&a1->f0x18_64, 3)(((char *)((void *)a1)) + 24, 41);
        if (v1 != NULL) {
            sub_14503e5c0(v1);
            sub_14503e5b0(v1);
            *(ptr_u *)a2 = v1;
            return;
        }
    }
    v1 = NULL;
    *(ptr_u *)a2 = v1;
    return;
}

void *sub_141723500(void *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3;
    struct s_140343840_16 *v4;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = strlen(a2);
    }
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = strlen(a3);
    }
    if (__builtin_expect(!!(a4 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = strlen(a4);
    }
    v4 = (struct s_140343840_16 *)sub_140343840(((void *)(*(uint64_u *)&g_14abcc310)), v2 + v1 + v3, 0, a2, v1, ((uint64_t)(a3)), v2);
    memcpy(((char *)((void *)v4)) + v1 + v2 + 12, a4, v3);
    *(ptr_u *)a1 = v4;
    return a1;
}

uint64_t class_1466366f0::vf23(uint64_t a2, uint8_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1417235b0_32 *v1;
    struct s_1417235b0_33 *v2;
    void *v3, *v5;
    uint64_t v4, v6;
    uint64_t local_30;

    sub_1417234a0(this, &local_30);
    v1 = (struct s_1417235b0_32 *)local_30;
    if (v1 == NULL) {
        return 0;
    }
    sub_14503e5c0(v1);
    v2 = (struct s_1417235b0_33 *)VCALL(v1, 1)(v1, a2);
    if (v2 == NULL) {
        return 0;
    }
    if (a4 != 0) {
        VCALL(&v2->f0x10_64, 2)(((char *)((void *)v2)) + 16, 3, a4);
    }
    v3 = (void *)v2->f0x18_64;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v3, 17))(v3, this)   != 0), 0)) {
        v4 = a5;
        v2->f0x20_32 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf9)(this);
        v5 = (void *)v2->f0x38_64;
        if (v5 != NULL) {
            v6 = VCALL(v2, 1)(v2);
            VCALL(v5, 6)(v5, v6);
        }
        v2->f0x5488_64 = v4;
        if (a3 != 0) {
            VCALL(v2, 22)(v2, 0.0, 0, 1);
        }
        return (uint64_t)v2;
    }
    sub_14525fc10(v2);
    return 0;
}

int8_t class_14663e450::vf17(struct class_146568df0 *a2)
{
    this->vt->vf4(this);
    this->sub_141723c20(a2);
    sub_141724a40(((struct class_146636ac0 *)(this->f0x10_64)), ((struct class_14663da30 *)(this->f0x198_64)));
    this->vt->vf40(this, this->f0x198_64);
    return 1;
}

struct class_146636ac0 *class_146634c20::vf1(struct s_1417236f0_1 *a2)
{
    void *v1;
    struct class_146636ac0 *v2;
    struct class_14663e450 *v3;

    v1 = (void *)a2->f0x10_64;
    v2 = (struct class_146636ac0 *)VCALL(v1, 10)(v1, 0x54d0, 0);
    if (v2 != NULL) {
        ((struct class_146636ac0 *)(v2))->ctor(v1);
    }
    v3 = (struct class_14663e450 *)VCALL(v1, 10)(v1, 2344, 0);
    ((struct class_14663e450 *)(v3))->ctor(a2, v2, this);
    sub_14503e5c0(((struct class_146568df0 *)(v3)));
    return v2;
}

void sub_141723770(void *a1, void *a2, uint64_t a3)
{
    struct s_141723770_32 *v1, *v38;
    uint64_t v2, v4, v5, v6, v7, v9, v11, v13, v15, v17, v20, v24, v32, v39, v40, v41, v45, v47, v48,
        v51, v53, v55, v56, v60, v65, v68;
    uint8_t v3, v8, v10, v12, v14, v16, v18, v19, v21;
    struct class_14663bde0 *v22;
    struct s_141723770_33 *v23;
    uint128_t v25, v27, v29, v31, v33, v36;
    v256_t v26, v28, v34, v35, v37;
    void *v30, *v42, *v43, *v49, *v50, *v52, *v54, *v57, *v58, *v63;
    struct s_14503e5c0_0 *v44;
    struct class_14663bde0 *v46;
    struct s_14503e5b0_0 *v59;
    struct s_14503e5b0_0 *v61, *v66, *v67;
    struct s_14503e5c0_0 *v62;
    struct s_14503e5b0_0 *v64;
    uint64_t local_88;
    uint32_t local_7c;

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 7;
        v3 = *(uint8_t *)(g_14674a6f0 + v2);
        v4 = (uint64_t)2 << (v3 & 0x3f);
    } else {
        v5 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 <= (v5 << 2) + 4) goto L_b2;
        v6 = (v5 + 1) << 1;
        if (v6 == 0) {
            sub_1445bbb10(a1);
            v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
            goto L_b2;
        }
        if (v6 < 8) {
            v4 = 8;
        } else {
            v7 = v6 - 1;
            if (__builtin_expect(!!(v6 > 0x100000000), 0)) {
                if (__builtin_expect(!!(v6 > 0x1000000000000), 1)) {
                    if (__builtin_expect(!!(v6 > 0x100000000000000), 0)) {
                        v8 = *(uint8_t *)(g_14674a6f0 + (v7 >> 56)) + 56;
                        v4 = (uint64_t)2 << (v8 & 0x3f);
                    } else {
                        v9 = v7 >> 48;
                        v10 = *(uint8_t *)(g_14674a6f0 + v9) + 48;
                        v4 = (uint64_t)2 << (v10 & 0x3f);
                    }
                } else if (v6 > 0x10000000000) {
                    v11 = v7 >> 40;
                    v12 = *(uint8_t *)(g_14674a6f0 + v11) + 40;
                    v4 = (uint64_t)2 << (v12 & 0x3f);
                } else {
                    v13 = v7 >> 32;
                    v14 = *(uint8_t *)(g_14674a6f0 + v13) + 32;
                    v4 = (uint64_t)2 << (v14 & 0x3f);
                }
            } else if (v6 > 0x10000) {
                if (__builtin_expect(!!(v6 > 0x1000000), 0)) {
                    v15 = v7 >> 24;
                    v16 = *(uint8_t *)(g_14674a6f0 + v15) + 24;
                    v4 = (uint64_t)2 << (v16 & 0x3f);
                } else {
                    v17 = v7 >> 16;
                    v18 = *(uint8_t *)(g_14674a6f0 + v17) + 16;
                    v4 = (uint64_t)2 << (v18 & 0x3f);
                }
            } else if (v6 < 257) {
                v19 = *(uint8_t *)(g_14674a6f0 + v7);
                v4 = (uint64_t)2 << (v19 & 0x3f);
            } else {
                v20 = v7 >> 8;
                v21 = *(uint8_t *)(g_14674a6f0 + v20) + 8;
                v4 = (uint64_t)2 << (v21 & 0x3f);
            }
        }
    }
    v22 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_7c = 2;
    v23 = (struct s_141723770_33 *)v22->vt->vf10__purecall(v22, v4 * 24 + 16, &local_7c);
    v24 = v4 - 1;
    local_88 = (uint64_t)v23;
    v23->f0x0_64 = 0;
    v25 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    v23->f0x8_64 = v24;
    v26 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
    v27 = trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000);
    v28 = xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v29 = u128(0x1, 0x0);
    v30 = ((char *)((void *)v23)) + 88;
    v31 = u128(0x3, 0x2);
    v32 = (v4 + 3) & 0xfffffffffffffffc;
    do {
        v33 = v_sgt64x2(v29 ^ u128(0x8000000000000000, 0x8000000000000000), v27);
        if (((uint8_t)~(uint32_t)v33 & 1) != 0) {
            *(uint64_u *)(((char *)(v30)) - 72) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(v33, v33, 2, 2, 2, 2) ^ v25) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v30)) - 48) = 0xfffffffffffffffe;
        }
        v34 = concat256_128(v31, v29);
        v35 = v_sgt64x4(xor256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
        v36 = extract64_256(v35, 128);
        if (((uint8_t)((v_shuffle64x2(v36, v36, 0, 0) ^ v25) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v30)) - 24) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v35, 128), extract128_256(v35, 128), 2, 2, 2, 2) ^ v25) >> 96) & 1) != 0) {
            *(uint64_u *)v30 = 0xfffffffffffffffe;
        }
        v37 = v_add64x4(v34, v256(0x4, 0x4, 0x4, 0x4));
        v29 = trunc128_256(v37);
        v30 = ((char *)(v30)) + 96;
        v31 = extract128_256(v37, 128);
        v32 = v32 - 4;
    } while (v32 != 0);
    v38 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v38 != NULL), 0)) {
        v39 = v38->f0x8_64;
        v40 = 32;
        v41 = 0;
        do {
            v42 = (void *)(*(uint64_u *)a1 + v40);
            v43 = ((char *)(v42)) - 16;
            if (*(uint64_u *)v43 == -2) goto continue_b44;
            sub_141723770(&local_88, v42, (int64_t)*(int32_u *)(*(uint64_u *)v42 + 16));
            v44 = ((struct class_146568df0 *)(*(ptr_u *)v42));
            if (v44 != NULL) {
                sub_14503e5c0(v44);
            }
            *(uint64_u *)v43 = 0xfffffffffffffffe;
        continue_b44:
            v41 = v41 + 1;
            v40 = v40 + 24;
        } while (v41 <= v39);
        v45 = *(uint64_u *)a1;
        if (v45 == 0) {
            v1 = (struct s_141723770_32 *)local_88;
            *(ptr_u *)a1 = v1;
        } else {
            v46 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v46->vt->vf12__purecall(v46, v45);
            v1 = (struct s_141723770_32 *)local_88;
            *(ptr_u *)a1 = v1;
        }
    } else {
        v1 = (struct s_141723770_32 *)local_88;
        *(ptr_u *)a1 = v1;
    }
L_b2:
    v47 = v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v48 = a3 & v47;
    v49 = ((char *)((void *)v1)) + v48 * 24;
    v50 = ((char *)(v49)) + 16;
    v51 = *(uint64_u *)v50;
    if (v51 != -2) {
        v52 = ((char *)((void *)v1)) + 16;
        v53 = v48;
        do {
            v53 = (v53 + 1) & v47;
            v54 = ((char *)(v52)) + v53 * 24;
        } while (*(uint64_u *)v54 != -2);
        v55 = *(uint64_u *)(((char *)(v49)) + 24);
        if (__builtin_expect(!!(v55 != v48), 0)) {
            v56 = v55;
            do {
                v57 = ((char *)(v52)) + v56 * 24;
                v56 = *(uint64_u *)v57;
            } while (v56 != v48);
            *(uint64_u *)v54 = v51;
            *(uint64_u *)(((char *)(v54)) + 8) = v55;
            v58 = ((char *)(v49)) + 32;
            v59 = ((struct class_146568df0 *)(*(ptr_u *)v58));
            if (__builtin_expect(!!(v59 == NULL), 0)) {
                v60 = 0;
            } else {
                sub_14503e5b0(v59);
                v60 = *(uint64_u *)v58;
            }
            *(uint64_u *)(((char *)(v54)) + 16) = v60;
            *(uint64_u *)v57 = v53;
            v61 = ((struct class_146568df0 *)(*(ptr_u *)a2));
            if (v61 != NULL) {
                sub_14503e5b0(v61);
            }
            v62 = ((struct class_146568df0 *)(*(ptr_u *)v58));
            v53 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v54 = v51;
            *(uint64_u *)(((char *)(v54)) + 8) = v48;
            v63 = ((char *)(v49)) + 32;
            v64 = ((struct class_146568df0 *)(*(ptr_u *)v63));
            if (__builtin_expect(!!(v64 == NULL), 0)) {
                v65 = 0;
            } else {
                sub_14503e5b0(v64);
                v65 = *(uint64_u *)v63;
            }
            *(uint64_u *)(((char *)(v54)) + 16) = v65;
            v66 = ((struct class_146568df0 *)(*(ptr_u *)a2));
            if (v66 != NULL) {
                sub_14503e5b0(v66);
            }
            v62 = ((struct class_146568df0 *)(*(ptr_u *)v63));
        }
        if (v62 != NULL) {
            sub_14503e5c0(v62);
        }
        *(uint64_u *)(((char *)(v49)) + 32) = *(uint64_u *)a2;
        *(uint64_u *)v50 = v53;
    } else {
        *(uint64_u *)v50 = 0xffffffffffffffff;
        *(uint64_u *)(((char *)(v49)) + 24) = 0;
        v67 = ((struct class_146568df0 *)(*(ptr_u *)a2));
        if (__builtin_expect(!!(v67 == NULL), 1)) {
            v68 = 0;
        } else {
            sub_14503e5b0(v67);
            v68 = *(uint64_u *)a2;
        }
        *(uint64_u *)(((char *)(v49)) + 32) = v68;
    }
    *(uint64_u *)(((char *)(v49)) + 24) = v48;
    return;
}

void class_14663e450::sub_141723c20(struct class_146568df0 *a2)
{
    void *v1;
    struct class_14663da30 *v2, *v3, *v5, *v6;
    struct s_141723c20_32 *v4;
    uint32_t v7;
    struct s_14503e5c0_0 *v8;

    v1 = *(ptr_u *)(this->f0x10_64 + 72);
    v2 = (struct class_14663da30 *)VCALL(v1, 10)(v1, 384, 0);
    ((struct class_14663da30 *)(v2))->ctor(a2, this, 0x40000);
    v3 = (struct class_14663da30 *)this->f0x198_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_145189ef0(((struct class_14663d2d0 *)(v3)));
    }
    this->f0x198_64 = (uint64_t)v2;
    ((struct class_14663d150 *)((struct class_14663d150 *)&v2->f0x130_64))->ctor(((struct class_146636050 *)(v2)));
    v2->f0x130_64 = (uint64_t)&g_14663f7b0;
    v2->f0x168_64 = (uint64_t)&g_14663f8a0;
    v2->f0x178_64 = (uint64_t)&g_14663f950;
    sub_141723e20(((struct class_14663da30 *)(this->f0x198_64)));
    v4 = (struct s_141723c20_32 *)sub_140d46c20(((struct s_140d46c20_0 *)(((char *)((void *)this)) + 200)), 0);
    v5 = (struct class_14663da30 *)this->f0x198_64;
    v4->f0x8_32 = 1;
    if (v5 != NULL) {
        v5->f0x8_32 = v5->f0x8_32 + 1;
    }
    v6 = (struct class_14663da30 *)v4->f0x10_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_145189ef0(((struct class_14663d2d0 *)(v6)));
    }
    v4->f0x10_64 = (uint64_t)v5;
    v4->f0x20_32 = 1;
    v4->f0x2c_8 = 0;
    v4->f0x24_64 = 0;
    v4->f0x30_32 = 0xff00;
    v4->f0x58_64 = 0;
    if (__builtin_expect(!!(v4->f0x18_64 != 0), 0)) {
        sub_140ea94a0(((char *)((void *)v4)) + 24);
        v4->f0x18_64 = 0;
    }
    v7 = v4->f0x38_32;
    if ((v7 & 0x1e) > 9) {
        if ((v7 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(((char *)((void *)v4)) + 56)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(((char *)((void *)v4)) + 56)));
        }
    }
    v4->f0x38_8 = v4->f0x38_8 & 0xe0;
    v8 = (struct s_14503e5c0_0 *)v4->f0x60_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_14503e5c0(v8);
    }
    v4->f0x60_64 = 0;
    return;
}

struct class_14663da30 *class_14663da30::ctor(struct class_146568df0 *a2, struct class_14663e450 *a3, uint32_t a4)
{
    struct s_141723da0_34 *v1;

    ((struct class_146635100 *)((struct class_146635100 *)this))->ctor(a2, ((uint64_t)(a3)), 0, a4);
    this->vt = ((struct class_14663da30_vtbl *)((void *)&g_14663da30));
    this->f0x18_64 = (uint64_t)&g_14663de28;
    *(uint128_u *)(((char *)((void *)this)) + 272) = 0;
    v1 = (struct s_141723da0_34 *)sub_1402bc540(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 16) + 24))));
    this->f0x120_64 = (uint64_t)v1 + 72;
    v1->f0x60_32 = v1->f0x60_32 + 1;
    this->f0x128_32 = 0;
    this->f0x6b_8 = this->f0x6b_8 | 0x20;
    this->f0x88_8 = this->f0x88_8 | 1;
    return this;
}

void sub_141723e20(struct class_14663da30 *a1)
{
    struct s_141723e20_34 *v1;
    struct s_141723e20_35 *v2;
    void *v3;
    struct s_141723e20_36 *v4, *v6;
    uint64_t v5;
    struct s_141723e20_37 *v7;
    struct s_141723e20_38 *v8, *v9;
    struct s_141723e20_39 *v10;
    uint64_t local_40;
    uint8_t local_38[16];
    uint64_t local_28;

    v1 = ((struct class_14663e450 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + 24)));
    v2 = (struct s_141723e20_35 *)v1->f0x88_64;
    v3 = ((char *)((void *)a1)) + ((uint64_t)a1->f0x6d_8 << 2);
    v4 = (struct s_141723e20_36 *)v2->f0x1c8_64;
    *(ptr_u *)(((char *)(v3)) + 40) = v4;
    v5 = VCALL(v3, 14)(v3, 0);
    v1->f0x3c8_32 = v1->f0x3c8_32 + (uint32_t)v5;
    v6 = (struct s_141723e20_36 *)v2->f0x1c8_64;
    *(ptr_u *)local_38 = ((ptr_u)("flash.display.LoaderInfo"));
    *(uint64_u *)&local_38[8] = 24;
    v7 = (struct s_141723e20_37 *)sub_1411db8b0(v2, ((struct s_140045f20_0 *)(local_38)), v6);
    local_28 = (uint64_t)v7;
    if (v7 == NULL) {
        sub_140d04a30(&local_28);
        return;
    }
    v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    v8 = ((struct s_1402bf8d0_44 *)(*(ptr_u *)(((char *)(v3)) + 16)));
    if (v8 == NULL) {
        v8 = ((struct s_1402bf8d0_44 *)(*(ptr_u *)(((char *)(v3)) + 8)));
    }
    v9 = (struct s_141723e20_38 *)(((uint8_t)(uint64_t)v8 & 1) == 0 ? (uint64_t)v8 : (uint64_t)v8 - 1);
    *(uint64_u *)local_38 = 0;
    if ((uint8_t)sub_140d04910(((struct s_1402bc1e0_32 *)(v1->f0x88_64)), local_38, v7, 0, 0) != 0 && v9 != NULL) {
        v10 = ((struct class_14663e700 *)(*(ptr_u *)local_38));
        sub_141723f80(v9, v10);
        if (v10->f0x88_64 != (uint64_t)v9) {
            v9->f0x8_32 = (v9->f0x8_32 + 1) & 0x8fffffff;
            sub_140ea94a0(((char *)((void *)v10)) + 136);
            v10->f0x88_64 = (uint64_t)v9;
        }
        local_40 = (uint64_t)v4;
        if (v4 != NULL) {
            v4->f0x8_32 = (((v4->f0x8_32 + 1) & 0x8fffffff) + 1) & 0x8fffffff;
        }
        sub_140bd6970(((char *)((void *)v10)) + 152);
        v10->f0x98_64 = (uint64_t)v4;
        sub_140bd6970(&local_40);
    }
    sub_140ead380(local_38);
    sub_140d04a30(&local_28);
    return;
}

void sub_141723f80(struct s_141723f80_0 *a1, struct s_141723f80_1 *a2)
{
    uint64_t local_18;

    local_18 = (uint64_t)a1;
    a1->f0x8_32 = (a1->f0x8_32 + 1) & 0x8fffffff;
    if (a1->f0x80_64 != (uint64_t)a2) {
        if (a2 != NULL) {
            a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140ead380(((char *)((void *)a1)) + 128);
        a1->f0x80_64 = (uint64_t)a2;
    }
    sub_140ea94a0(&local_18);
    return;
}

struct class_146637f60 *class_146634c20__vf3(uint64_t a1, uint64_t a2, struct s_141723fe0_2 *a3, uint8_t a4)
{
    uint32_t v1;
    struct class_14663bde0 *v2;
    struct class_14639cab0 *v3;
    struct class_146637f60 *v4;
    struct class_14663e178 *v5, *v6;
    struct class_146634c98 *v7, *v8;
    uint8_t local_48[40];

    *(uint64_u *)&local_48[32] = a3->f0x20_64;
    *(v256_u *)local_48 = *(v256_u *)a3;
    *(uint32_u *)local_48 = ((uint32_t)a4 << 12) | *(uint32_u *)local_48 | 2;
    *(uint64_u *)&local_48[24] = 3;
    v1 = a3->f0x34_32;
    *(uint64_u *)&local_48[16] = v1 != -1 ? v1 : 0x20000;
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v3 = (struct class_14639cab0 *)v2->vt->vf4__purecall(v2, a2, local_48);
    v4 = (struct class_146637f60 *)v3->vt->vf10(v3, 104, 0);
    if (v4 != NULL) {
        v4->f0x8_32 = 1;
        v4->vt = ((struct class_146637f60_vtbl *)((void *)&g_146637f60));
        *(uint128_u *)&v4->f0x18_64 = 0;
        v4->f0x28_64 = 0;
        v4->f0x38_32 = 0;
        v4->f0x30_64 = (uint64_t)&g_146637f70;
        *(uint128_u *)&v4->f0x48_64 = 0;
        v4->f0x58_64 = 0;
        v4->f0x60_32 = 0x3e800000;
        v4->f0x40_64 = (uint64_t)v4;
    }
    v4->f0x10_64 = (uint64_t)v3;
    v5 = (struct class_14663e178 *)v3->vt->vf10(v3, 232, 0);
    ((struct class_14663e178 *)(v5))->ctor();
    v6 = (struct class_14663e178 *)v4->f0x20_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_14503e5c0(((struct class_146568df0 *)(v6)));
    }
    v4->f0x20_64 = (uint64_t)v5;
    ((struct class_14663e178 *)(v5))->sub_1417241b0(a3->f0x30_32, a3->f0x2c_32, a3->f0x38_32, a3->f0x3c_32, a3->f0x40_32);
    v7 = (struct class_146634c98 *)v3->vt->vf10(v3, 200, 0);
    ((struct class_146634c98 *)(v7))->ctor(v3);
    v8 = (struct class_146634c98 *)v4->f0x18_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_14503e5c0(((struct class_146568df0 *)(v8)));
    }
    v4->f0x18_64 = (uint64_t)v7;
    v4->f0x48_64 = a3->f0x10_64;
    v4->f0x60_32 = a3->f0x28_32;
    v3->vt->vf5__purecall(v3, ((char *)((void *)v4)) + 48);
    ((struct class_14639cab0 *)(v3))->vf43(v4);
    return v4;
}

uint64_t class_14663bde0::vf5(uint64_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 128;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    *(uint64_u *)(this->f0xa8_64 + 584) = a2;
    return sub_14515ada0(((struct s_140004b40_0 *)(v1)));
}

void class_14663e178::sub_1417241b0(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3;

    v1 = a6;
    v2 = a5;
    this->f0xcc_32 = a2 != -1 ? a2 : 0;
    v3 = a3 != -1 ? a3 : 1000;
    this->f0xac_32 = v3;
    this->f0xc8_32 = v3;
    this->f0xd4_32 = a4 == -1 ? 5 : a4;
    this->f0xd8_32 = v2 == -1 ? 5 : v2;
    this->f0xdc_32 = v1 != -1 ? v1 : 10;
    return;
}

struct class_14663bde0 *class_14663bde0::vf4(void *a2, struct s_1417242b0_3 *a3)
{
    struct s_140004b40_0 *v1;
    struct class_14663bde0 *v2;

    v1 = (struct s_140004b40_0 *)(*(uint64_u *)&g_149e306e8 + 8);
    sub_14515adb0(v1);
    v2 = (struct class_14663bde0 *)sub_1417242b0(((void *)(*(uint64_u *)&g_149e306e8)), a2, this, a3);
    if (v2 != NULL) {
        this->f0x20_32 = this->f0x20_32 + 1;
        sub_14515ada0(v1);
        v1 = ((struct s_140004b40_0 *)(((char *)((void *)this)) + 128));
        sub_14515adb0(v1);
        v2->f0x8_64 = this->f0x70_64;
        v2->f0x10_64 = (uint64_t)this + 104;
        *(ptr_u *)(this->f0x70_64 + 16) = v2;
        this->f0x70_64 = (uint64_t)v2;
    }
    sub_14515ada0(v1);
    return (struct class_14663bde0 *)v2;
}

struct class_14663bde0 *sub_1417242b0(void *a1, void *a2, struct class_14663bde0 *a3, struct s_1417242b0_3 *a4)
{
    uint64_t v1, v3;
    void *v2, *v5, *v6;
    struct class_14663bde0 *v4;
    uint8_t v7;

    v1 = strlen(a2);
    v2 = *(ptr_u *)a1;
    v3 = (v1 & 0xfffffffffffffff0) + 800;
    v4 = (struct class_14663bde0 *)VCALL(v2, 3)(v2, v3, 8);
    if (v4 != NULL) {
        ((struct class_14663bde0 *)(v4))->ctor();
        v5 = ((char *)((void *)v4)) + 184;
        sub_1417243e0(((struct s_1417243e0_0 *)(v5)), *(uint64_u *)a1, v4, a4->f0x8_64, a4->f0x10_64);
        v4->f0x18_64 = v3;
        v4->f0x20_32 = 1;
        v4->f0x30_64 = 0;
        *(v256_u *)(((char *)((void *)v4)) + 56) = *(v256_u *)a4;
        v4->f0x58_64 = a4->f0x20_64;
        v4->f0x60_64 = (uint64_t)a3;
        v6 = ((char *)((void *)v4)) + 784;
        v4->f0x68_64 = (uint64_t)v6;
        v7 = a4->f0x0_32;
        v4->f0xa0_8 = ~v7 & 1;
        v4->f0xa8_64 = (uint64_t)v5;
        v4->f0xa1_8 = (v7 & 0x10) == 0;
        memcpy(v6, a2, strlen(a2) + 1);
    }
    return (struct class_14663bde0 *)v4;
}

struct class_14663bde0 *class_14663bde0::ctor()
{
    ((struct class_1466395f0 *)((struct class_1466395f0 *)this))->ctor();
    this->vt = ((struct class_14663bde0_vtbl *)((void *)&g_14663bde0));
    *(uint128_u *)(((char *)((void *)this)) + 168) = 0;
    return this;
}

struct s_1417243e0_0 *sub_1417243e0(struct s_1417243e0_0 *a1, uint64_t a2, struct class_14663bde0 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    a1->f0x0_64 = a2;
    a1->f0x8_64 = (uint64_t)a3;
    a1->f0x10_64 = a4 > 8 ? a4 : 8;
    sub_141724450(((char *)((void *)a1)) + 24);
    a1->f0x220_64 = (uint64_t)&a1->f0x220_64;
    a1->f0x228_64 = (uint64_t)&a1->f0x220_64;
    *(uint128_u *)(((char *)((void *)a1)) + 560) = 0;
    a1->f0x240_64 = v1;
    *(uint128_u *)(((char *)((void *)a1)) + 584) = 0;
    return a1;
}

void sub_141724450(void *a1)
{
    sub_141724460(a1); return;
}

void *sub_141724460(void *a1)
{
    sub_141724480(a1);
    return a1;
}

void sub_141724480(void *a1)
{
    memset(a1, 0, 520); return;
}

struct class_1466395f0 *class_1466395f0::ctor()
{
    struct class_1466395f0 *self = this;
    uint128_t xmm0;
    void *v1;

    v1 = ((char *)((void *)self)) + 104;
    *(uint128_u *)(((char *)((void *)self)) + 8) = v_eq32x4(xmm0, xmm0);
    self->vt = ((struct class_1466395f0_vtbl *)((void *)&g_1466395f0));
    self->f0x18_64 = 0;
    self->f0x20_32 = 1;
    *(uint128_u *)(((char *)((void *)self)) + 40) = 0;
    self->f0x38_32 = 0;
    self->f0x40_64 = 16;
    *(uint128_u *)(((char *)((void *)self)) + 72) = 0;
    self->f0x58_64 = 0;
    self->f0x70_64 = (uint64_t)v1;
    self->f0x78_64 = (uint64_t)v1;
    sub_141724520(((struct s_140004b40_0 *)(((char *)((void *)self)) + 128)));
    self->f0xa0_16 = 257;
    *(v256_u *)&self->f0x38_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 80) = v256(0, 0, 0, 0);
    return self;
}

struct s_141724520_0 *sub_141724520(struct s_141724520_0 *a1)
{
    a1->f0x8_64 = 127;
    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0x10_32 = 0;
    a1->f0x1c_32 = 1000;
    return a1;
}

struct class_14663e178 *class_14663e178::ctor()
{
    struct class_14663e178 *self = this;
    self->f0x8_32 = 1;
    self->f0x10_64 = 0;
    self->f0x18_32 = 0;
    self->f0x20_64 = 0;
    self->f0x28_32 = 0;
    self->f0x30_64 = 0;
    self->f0x38_32 = 0;
    self->f0x40_64 = 0;
    self->f0x48_32 = 0;
    self->f0x60_32 = 1;
    self->f0x78_64 = 0;
    self->f0x58_64 = (uint64_t)&g_14663fc00;
    self->f0x88_64 = 0;
    self->f0x94_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 152) = 0;
    self->f0x90_32 = 2;
    self->f0x80_64 = (uint64_t)&self->f0x58_64;
    self->vt = ((struct class_14663e178_vtbl *)((void *)&g_14663e178));
    self->f0xa8_32 = 0;
    self->f0xc0_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 176) = 0;
    self->f0xdd_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 208) = 0;
    self->sub_1417241b0(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    return self;
}

struct class_146634c98 *class_146634c98::ctor(struct class_14639cab0 *a2)
{
    struct class_146634c98 *self = this;
    uint32_t v1, v8, v17;
    struct s_141724620_32 *v2;
    struct class_14639cab0 *v3;
    uint64_t v4, v5, v6, v7, v11, v13, v18;
    void *v9, *v10, *v12, *v14, *v15, *v19, *v21;
    struct s_141724620_33 *v16;
    v256_t v20;

    self->f0x8_32 = 1;
    self->vt = ((struct class_146634c98_vtbl *)((void *)&g_146634c98));
    self->f0x10_64 = (uint64_t)a2;
    self->f0x18_64 = 0;
    self->f0x20_64 = (uint64_t)a2;
    self->f0x6c_8 = 0;
    self->f0xa4_8 = 0;
    self->f0xb8_64 = 0;
    sub_140eb6650(((char *)((void *)self)) + 192);
    *(v256_u *)(((char *)((void *)self)) + 40) = v256(0, 0, 0, 0);
    self->f0x60_32 = 1;
    self->f0x68_32 = 0;
    v1 = (uint32_t)sub_140ea97b0(((void *)(&g_14678d1bb)), 0) | 0xc8000000;
    self->f0x64_32 = v1;
    self->f0x48_64 = (uint64_t)&g_14678d1bb;
    self->f0x50_64 = (uint64_t)self;
    self->f0x58_64 = (uint64_t)&self->f0x48_64;
    self->f0x70_64 = 0xffffffffffffffff;
    self->f0x78_64 = 0;
    v2 = (struct s_141724620_32 *)self->f0x18_64;
    v3 = (struct class_14639cab0 *)self->f0x20_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v4 = 8;
        sub_140eb88d0(((char *)((void *)self)) + 24, v3, ((void *)(v4)));
        v2 = (struct s_141724620_32 *)self->f0x18_64;
        v5 = v2->f0x0_64;
        v6 = v2->f0x8_64;
    } else {
        v5 = v2->f0x0_64;
        v6 = v2->f0x8_64;
        if (__builtin_expect(!!(v5 * 5 > (v6 << 2) + 4), 0)) {
            v7 = (v6 + 1) << 1;
            sub_140eb88d0(((char *)((void *)self)) + 24, v3, ((void *)(v7)));
            v2 = (struct s_141724620_32 *)self->f0x18_64;
            v5 = v2->f0x0_64;
            v6 = v2->f0x8_64;
        }
    }
    v8 = v1 & (uint32_t)v6;
    v2->f0x0_64 = v5 + 1;
    v9 = ((char *)((void *)v2)) + ((uint64_t)v8 << 4);
    v10 = ((char *)(v9)) + 16;
    v11 = *(uint64_u *)v10;
    if (__builtin_expect(!!(v11 != -2), 0)) {
        v12 = ((char *)((void *)v2)) + 16;
        v13 = v8;
        do {
            v13 = (v13 + 1) & v6;
            v14 = ((char *)(v12)) + (v13 << 4);
        } while (*(uint64_u *)v14 != -2);
        v15 = ((char *)(v9)) + 24;
        v16 = ((struct s_140057c80_38 *)(*(ptr_u *)v15));
        v17 = (uint32_t)v6 & v16->f0x1c_32;
        if (__builtin_expect(!!(v17 != v8), 1)) {
            v18 = v17;
            do {
                v19 = ((char *)(v12)) + (v18 << 4);
                v18 = *(uint64_u *)v19;
            } while (v18 != v8);
            *(uint64_u *)v14 = v11;
            *(ptr_u *)(((char *)(v14)) + 8) = v16;
            *(uint64_u *)v19 = v13;
            v13 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v14 = v11;
            *(ptr_u *)(((char *)(v14)) + 8) = v16;
        }
        *(ptr_u *)v15 = ((char *)((void *)self)) + 72;
        *(uint64_u *)v10 = v13;
    } else {
        *(uint64_u *)v10 = 0xffffffffffffffff;
        *(ptr_u *)(((char *)(v9)) + 24) = ((char *)((void *)self)) + 72;
    }
    v20 = *(v256_u *)&self->f0x60_32;
    v21 = ((char *)((void *)self)) + 128;
    *(v256_u *)v21 = *(v256_u *)&self->f0x48_64;
    *(v256_u *)(((char *)((void *)self)) + 152) = v20;
    self->f0x90_64 = (uint64_t)v21;
    return self;
}

void class_14663e450::vf40(struct s_140d047b0_32 *a2)
{
    struct s_1417247e0_32 *v1;
    void *v2, *v6, *v12, *v13, *v15, *v24;
    uint64_t v3, v4, v5, v18;
    struct s_1417247e0_33 *v7;
    struct s_1417247e0_34 *v8;
    struct s_1417247e0_35 *v9;
    int32_t v10, v11, v21, v23;
    struct s_1417247e0_36 *v14;
    uint64_t v16;
    struct s_1417247e0_37 *v17;
    struct s_1417247e0_38 *v19, *v20, *v22;
    uint8_t local_a1[17];
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint8_t local_60[8];

    v1 = (struct s_1417247e0_32 *)a2->f0x70_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct s_1417247e0_32 *)sub_140eb3740(a2);
    }
    v2 = ((char *)((void *)a2)) + ((uint64_t)a2->f0x6d_8 << 2);
    v3 = VCALL(v2, 1)(v2);
    v4 = v3 == 0 ? v3 : v3 - 56;
    v5 = *(uint64_u *)(v4 + 16);
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v5 = *(uint64_u *)(v4 + 8);
    }
    v6 = (void *)(((uint8_t)v5 & 1) == 0 ? v5 : v5 - 1);
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return;
    }
    v7 = (struct s_1417247e0_33 *)this->f0x10_64;
    v8 = (struct s_1417247e0_34 *)v7->f0x4c48_64;
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_1417247e0_35 *)v1->f0x18_64;
    v10 = v8->f0x8_64;
    v11 = v9->f0x1c_32 & v10;
    v12 = ((char *)((void *)v8)) + (uint64_t)v11 * 24;
    v13 = ((char *)(v12)) + 16;
    if (*(uint64_u *)v13 == -2) {
        return;
    }
    v14 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v12)) + 24)));
    if ((v14->f0x1c_32 & v10) != v11) {
        return;
    }
    v15 = ((char *)((void *)v8)) + 16;
    if ((void *)v14 == v9) {
        v16 = v11;
    } else {
        do {
            v16 = *(uint64_u *)v13;
            if (v16 == -1) {
                return;
            }
            v13 = ((char *)(v15)) + v16 * 24;
            v17 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v13)) + 8)));
        } while ((void *)v17 != v9 || (v17->f0x1c_32 & v10) != v11);
        if (v16 < 0) {
            return;
        }
    }
    v18 = *(uint64_u *)(((char *)(v15)) + v16 * 24 + 16);
    *(uint64_u *)&local_a1[1] = v18;
    if (__builtin_expect(!!(v18 == 0), 0)) {
        sub_1445f8da0(((char *)((void *)v7)) + 0x4c48, ((uint64_t)(v9)));
        return;
    }
    v19 = ((struct s_1417247e0_38 *)(*(ptr_u *)&local_a1[1]));
    *(uint64_u *)&local_a1[9] = 0;
    v20 = NULL;
    do {
        sub_140ea9340(((struct s_140ea9340_0 *)(local_60)), ((char *)((void *)v19)) + 8);
        sub_140ea93a0(((struct s_140a869e0_0 *)(&local_90)), ((struct s_14059c4b0_33 *)(*(uint64_u *)(this->f0x88_64 + 472))), ((struct s_14041fc70_0 *)(local_60)));
        v21 = *(uint32_u *)local_60;
        if ((v21 & 0x1e) >= 10) {
            if ((v21 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_60)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_60)));
            }
        }
        VCALL(v6, 3)(v6, local_a1, &local_90, ((char *)((void *)v19)) + 32);
        v22 = (struct s_1417247e0_38 *)v19->f0x10_64;
        if (v19->f0x18_8 != 1) {
            VCALL(v19, 0)(v19, 1);
        } else {
            if (v20 == NULL) {
                v20 = v19;
            } else {
                *(ptr_u *)(*(uint64_u *)&local_a1[9] + 16) = v19;
            }
            v19->f0x10_64 = 0;
            *(ptr_u *)&local_a1[9] = v19;
        }
        v23 = local_80;
        if ((v23 & 0x1e) < 10) goto continue_b31;
        if ((v23 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_80)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_80)));
        }
    continue_b31:
        sub_140a86af0(&local_88);
        v19 = v22;
    } while (v19 != NULL);
    if (v20 != NULL) {
        if ((uint64_t)v20 == *(uint64_u *)&local_a1[1]) {
            return;
        }
        v24 = (void *)(this->f0x10_64 + 0x4c48);
        *(ptr_u *)local_60 = v20;
        local_90 = (uint64_t)&v1->f0x18_64;
        local_88 = (uint64_t)local_60;
        sub_1445cd840(v24, v24, ((struct s_140095400_0 *)(&local_90)));
        return;
    }
    v7 = (struct s_1417247e0_33 *)this->f0x10_64;
    v9 = (struct s_1417247e0_35 *)v1->f0x18_64;
    sub_1445f8da0(((char *)((void *)v7)) + 0x4c48, ((uint64_t)(v9)));
    return;
}

void sub_141724a40(struct class_146636ac0 *a1, struct class_14663da30 *a2)
{
    int64_t v1, v3, v8, v9, v15;
    void *v2, *v7, *v10, *v11, *v14, *v19, *v22;
    uint32_t v4, v20, v21;
    uint32_t v5;
    bool v6;
    struct s_141724a40_32 *v12, *v13;
    struct class_146638ca8 *v16;
    struct s_14503e5b0_0 *v17, *v18;
    uint128_t v23, v24, v25;
    uint8_t local_90[52];

    v1 = a1->f0x68_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x60_64;
        v3 = 0;
        v4 = 1;
        for (;;) {
            v5 = *(uint32_u *)(((char *)(v2)) + (v3 << 4));
            if (v5 > -1) {
                if (v5 != 0) break;
                return;
            }
            v3 = v4;
            v4 = v4 + 1;
            if (v1 <= v3) break;
        }
    } else {
        v3 = 0;
    }
    a1->f0x52d1_8 = a1->f0x52d1_8 | 1;
    v6 = a2 == NULL;
    if (!v6) {
        a2->f0x8_32 = a2->f0x8_32 + 1;
    }
    sub_141724eb0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 96)), ((uint64_t)(((char *)((void *)a1)) + 96)), v1 + 1);
    v7 = (void *)a1->f0x60_64;
    if (__builtin_expect(!!(v1 != -1 && v7 != NULL), 1)) {
        *(uint64_u *)(((char *)(v7)) + (v1 << 4) + 8) = 0;
    }
    v8 = a1->f0x68_64 - 1;
    v9 = v8 - v3;
    if (__builtin_expect(!!(v8 > v3), 0)) {
        v10 = ((char *)(v7)) + (v3 << 4);
        memmove(((char *)(v10)) + 16, v10, v9 << 4);
        v7 = (void *)a1->f0x60_64;
    }
    if (v7 != NULL) {
        v11 = ((char *)(v7)) + (v3 << 4);
        *(uint32_u *)v11 = 0;
        if (!v6) {
            a2->f0x8_32 = a2->f0x8_32 + 1;
        }
        *(ptr_u *)(((char *)(v11)) + 8) = a2;
    }
    a2->vt->vf124(a2, 0);
    a1->f0x58_64 = (uint64_t)a2;
    v12 = (struct s_141724a40_32 *)a2->vt->vf68(a2);
    if (v12 != NULL) {
        sub_1407d50f0(v12);
    }
    v13 = (struct s_141724a40_32 *)a1->f0x50_64;
    if (v13 != NULL) {
        sub_140d07710(v13);
    }
    a1->f0x50_64 = (uint64_t)v12;
    v14 = (void *)a1->f0x38_64;
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        v15 = VCALL(v12, 12)(v12);
        VCALL(v14, 7)(v14, v15);
        v12 = (struct s_141724a40_32 *)a1->f0x50_64;
    }
    v16 = (struct class_146638ca8 *)a1->f0x88_64;
    v17 = (struct s_14503e5b0_0 *)v12->f0x20_64;
    if (v17 != NULL) {
        sub_14503e5b0(v17);
    }
    v18 = (struct s_14503e5b0_0 *)v16->f0x20_64;
    if (__builtin_expect(!!(v18 != NULL), 0)) {
        sub_14503e5c0(v18);
    }
    v16->f0x20_64 = (uint64_t)v17;
    v19 = (void *)a1->vt->vf1__purecall(a1);
    a1->f0x25c_f32 = 1.0f / as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v19, 9))(v19));
    v20 = a1->f0x52d0_32;
    if (((uint8_t)v20 & 1) != 0) {
        v21 = v20;
    } else {
        v22 = (void *)a2->vt->vf68(a2, 1.0f);
        v23 = VCALL(v22, 7)(v22);
        v24 = VCALL(v22, 6)(v22);
        v25 = VCALL(v22, 7)(v22);
        *(uint64_u *)local_90 = v_ftosi_rtz32x4(v_shuffle32x4(VCALL(v22, 6)(v22), v25, 0, 4, 2, 3));
        *(uint64_u *)&local_90[8] = 0;
        *(uint64_u *)&local_90[16] = v_ftosi_rtz32x4(v_shuffle32x4(v24, v23, 0, 4, 2, 3));
        *(uint32_u *)&local_90[40] = 0;
        *(uint128_u *)&local_90[24] = 0;
        *(uint64_u *)&local_90[44] = 0x3f8000003f800000;
        a1->vt->vf12__purecall(a1, local_90);
        v21 = a1->f0x52d0_32;
    }
    a1->f0x52d0_32 = v21 | 0x80;
    sub_145189ef0(((struct class_14663d2d0 *)(a2)));
    return;
}

float class_1466366f0::vf7()
{
    struct s_141724cf0_34 *v1;

    v1 = ((struct s_140906290_2 *)(*(ptr_u *)(*(uint64_u *)(this->f0x60_64 + 24) + 64)));
    return f32_round_ceil((v1->f0x6c_f32 - v1->f0x64_f32) * 0.05f);
}

float class_1466366f0::vf6()
{
    struct s_141724d20_34 *v1;

    v1 = ((struct s_141724d20_34 *)(*(ptr_u *)(*(uint64_u *)(this->f0x60_64 + 24) + 64)));
    return f32_round_ceil((v1->f0x68_f32 - v1->f0x60_f32) * 0.05f);
}

void class_14663da30::vf124(uint32_t a2)
{
    struct class_14663bde0 *v1;
    struct class_14663f010 *v2, *v3;
    uint32_t local_1c;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_1c = 322;
    v2 = (struct class_14663f010 *)v1->vt->vf14__purecall(v1, this, 224, &local_1c);
    ((struct class_146636050 *)((struct class_146636050 *)v2))->ctor(((struct class_146568df0 *)(this->f0xb0_64)), ((void *)(this->f0x20_64)), 0, 0);
    v2->vt = ((struct class_14663f010_vtbl *)((void *)&g_14663f010));
    v2->f0x18_64 = (uint64_t)&g_14663f3d0;
    v2->f0xd8_64 = 0;
    v3 = (struct class_14663f010 *)this->f0x118_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_145189ef0(((struct class_14663d2d0 *)(v3)));
    }
    this->f0x118_64 = (uint64_t)v2;
    sub_140d05c40(((struct class_14663d2d0 *)(v2)));
    ((struct class_146635100 *)((struct class_146635100 *)this))->vf124(a2);
    return;
}

void class_146635100::vf124(uint32_t a2)
{
    bool v1;
    void *v2;
    uint64_t v3;
    uint32_t v4, v5, v6;

    v1 = a2 == 0;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (!(v1 | ((a2 >> 31) & 1))) {
            v2 = *(ptr_u *)(*(uint64_u *)(this->f0x20_64 + 16) + 88);
            if (v2 != NULL) {
                v3 = VCALL(v2, 90)(v2);
                v4 = this->f0xb8_32;
                if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
                    v5 = (v4 & 0xfffffe7f) | 0x100;
                } else {
                    v5 = v4 | 0x180;
                }
                this->f0xb8_32 = v5;
            }
        }
    } else {
        this->f0xb8_32 = this->f0xb8_32 | 0x180;
    }
    sub_140d05c40(((struct class_14663d2d0 *)(this)));
    v6 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf105)(this, (this->f0xb8_32 & 0x600000) == 0x200000);
    if (v6 == 1) {
        sub_14518ab40(((struct class_14663d2d0 *)(this)));
    } else if (v6 == -1) {
        this->f0xba_8 = this->f0xba_8 | 0x40;
    }
    this->f0xbe_16 = 0xffff;
    return;
}

void sub_141724eb0(struct s_141724eb0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v7, v9, v10, v11, v12, v14, v16;
    void *v2;
    struct s_145189ef0_0 *v3;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v15;
    uint32_t local_2c;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 > a3), 0)) {
        v2 = (void *)((v1 << 4) + a1->f0x0_64 - 8);
        do {
            v3 = ((struct class_14663d2d0 *)(*(ptr_u *)v2));
            if (v3 != NULL) {
                sub_145189ef0(v3);
            }
            v1 = v1 - 1;
            v2 = ((char *)(v2)) - 16;
        } while (a3 != v1);
        if (a1->f0x10_64 >> 1 > a3) {
            sub_1457ba350(a1, a2, a3);
        }
    } else {
        v4 = a1->f0x10_64;
        if (v4 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v5 = (a3 >> 2) + a3;
        if (v4 == v5) {
            a1->f0x8_64 = a3;
            return;
        }
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v6 = a1->f0x0_64;
            if (__builtin_expect(!!(v6 == 0), 1)) {
                v7 = 0;
                a1->f0x10_64 = v7;
                a1->f0x8_64 = a3;
                return;
            }
            v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v8->vt->vf12__purecall(v8, v6);
            v9 = 0;
            v10 = 0;
            a1->f0x0_64 = v9;
        } else {
            v11 = a1->f0x0_64;
            v10 = (v5 + 3) & 0xfffffffffffffffc;
            v12 = v10 << 4;
            if (v11 != 0) {
                v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v14 = v13->vt->vf11__purecall(v13, v11, v12);
                a1->f0x0_64 = v14;
            } else {
                v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_2c = 327;
                v16 = v15->vt->vf14__purecall(v15, a2, v12, &local_2c);
                a1->f0x0_64 = v16;
            }
        }
        a1->f0x10_64 = v10;
    }
    a1->f0x8_64 = a3;
    return;
}

struct class_14663e450 *class_14663e450::ctor(struct s_1417236f0_1 *a2, struct class_146636ac0 *a3, struct class_146634c20 *a4)
{
    this->f0x8_32 = 1;
    this->vt = ((struct class_14663e450_vtbl *)((void *)&g_14663f5b0));
    this->f0x10_64 = 0;
    if (a4 != NULL) {
        sub_14503e5b0(((struct class_146568df0 *)(a4)));
    }
    this->f0x18_64 = (uint64_t)a4;
    this->f0x20_8 = ((uint8_t (*)(FD_ANYARGS))a4->vt->vf6)(a4);
    this->f0x21_8 = 1;
    this->f0x30_64 = 0;
    this->f0x38_8 = 1;
    this->vt = ((struct class_14663e450_vtbl *)((void *)&g_14663e450));
    this->f0x28_64 = (uint64_t)&g_14663e650;
    this->f0x40_64 = (uint64_t)&g_14663e670;
    this->f0x48_64 = (uint64_t)&g_14663e690;
    this->f0x50_64 = 0;
    this->f0x58_8 = 1;
    this->f0x60_64 = 0;
    this->f0x68_8 = 1;
    this->f0x70_64 = 0;
    this->f0x78_8 = 1;
    if (a2 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14503e5b0)(a2, 144, 112);
    }
    this->f0x80_64 = (uint64_t)a2;
    this->f0x88_64 = 0;
    this->f0x90_8 = 1;
    this->f0x98_32 = 0;
    this->f0xa0_64 = 0;
    this->f0xb8_64 = 0;
    ((struct s_1417254c0_0 * (*)(FD_ANYARGS))sub_1417254c0)(((char *)((void *)this)) + 200, a2->f0x10_64, 112);
    *(uint128_u *)(((char *)((void *)this)) + 400) = 0;
    ((struct s_141725470_0 * (*)(FD_ANYARGS))sub_141725470)(((char *)((void *)this)) + 416, *(uint64_u *)(this->f0x80_64 + 24), 112);
    this->f0x3fc_32 = 0;
    this->f0x408_32 = 0;
    this->f0x414_32 = 0;
    this->f0x420_32 = 0;
    this->f0x42c_32 = 0;
    this->f0x438_32 = 0;
    this->f0x444_32 = 0;
    this->f0x450_32 = 0;
    this->f0x45c_32 = 0;
    this->f0x468_32 = 0;
    this->f0x474_32 = 0;
    this->f0x480_32 = 0;
    this->f0x48c_32 = 0;
    this->f0x498_32 = 0;
    this->f0x4a4_32 = 0;
    this->f0x4dc_32 = 0;
    this->f0x4e8_32 = 0;
    this->f0x4f4_32 = 0;
    this->f0x500_32 = 0;
    this->f0x50c_32 = 0;
    this->f0x518_32 = 0;
    this->f0x524_32 = 0;
    this->f0x530_32 = 0;
    this->f0x53c_32 = 0;
    this->f0x548_32 = 0;
    this->f0x554_32 = 0;
    this->f0x560_32 = 0;
    this->f0x56c_32 = 0;
    this->f0x578_32 = 0;
    this->f0x584_32 = 0;
    this->f0x5bc_32 = 0;
    this->f0x5c8_32 = 0;
    this->f0x5d4_32 = 0;
    this->f0x5e0_32 = 0;
    this->f0x5ec_32 = 0;
    this->f0x5f8_32 = 0;
    this->f0x604_32 = 0;
    this->f0x610_32 = 0;
    this->f0x61c_32 = 0;
    this->f0x628_32 = 0;
    this->f0x634_32 = 0;
    this->f0x640_32 = 0;
    this->f0x64c_32 = 0;
    this->f0x658_32 = 0;
    this->f0x664_32 = 0;
    this->f0x69c_32 = 0;
    this->f0x6a8_32 = 0;
    this->f0x6b4_32 = 0;
    this->f0x6c0_32 = 0;
    this->f0x6cc_32 = 0;
    this->f0x6d8_32 = 0;
    this->f0x6e4_32 = 0;
    this->f0x6f0_32 = 0;
    this->f0x6fc_32 = 0;
    this->f0x708_32 = 0;
    this->f0x714_32 = 0;
    this->f0x720_32 = 0;
    this->f0x72c_32 = 0;
    this->f0x738_32 = 0;
    this->f0x744_32 = 0;
    this->f0x77c_32 = 0;
    this->f0x788_32 = 0;
    this->f0x794_32 = 0;
    this->f0x7a0_32 = 0;
    this->f0x7ac_32 = 0;
    this->f0x7b8_32 = 0;
    this->f0x7c4_32 = 0;
    this->f0x7d0_32 = 0;
    this->f0x7dc_32 = 0;
    this->f0x7e8_32 = 0;
    this->f0x7f4_32 = 0;
    this->f0x800_32 = 0;
    this->f0x80c_32 = 0;
    this->f0x818_32 = 0;
    this->f0x824_32 = 0;
    this->f0x85c_32 = 0;
    this->f0x874_32 = 0;
    this->f0x868_32 = 0;
    this->f0x880_32 = 0;
    this->f0x88c_32 = 0;
    this->f0x898_32 = 0;
    this->f0x8a4_32 = 0;
    this->f0x8b0_32 = 0;
    this->f0x8bc_32 = 0;
    this->f0x8c8_32 = 0;
    this->f0x8d4_32 = 0;
    this->f0x8e0_32 = 0;
    this->f0x8ec_32 = 0;
    this->f0x8f8_32 = 0;
    this->f0x904_32 = 0;
    this->f0x910_16 = 0;
    this->f0x918_64 = 0;
    this->f0x920_8 = 0;
    this->f0x3c8_32 = 0;
    this->f0x3f0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 976) = v256(0, 0, 0, 0);
    this->f0x4d0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1200) = v256(0, 0, 0, 0);
    this->f0x5b0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1424) = v256(0, 0, 0, 0);
    this->f0x690_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1648) = v256(0, 0, 0, 0);
    this->f0x770_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1872) = v256(0, 0, 0, 0);
    this->f0x850_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2096) = v256(0, 0, 0, 0);
    this->f0x10_64 = (uint64_t)a3;
    sub_141725520(a3, this);
    sub_141725420(((void *)(*(uint64_u *)(this->f0x10_64 + 72))), a3);
    sub_141725580(a3, ((char *)((void *)this)) + 64);
    this->f0xc0_64 = 0;
    a3->f0x52d0_32 = (a3->f0x52d0_32 & 0xcf3fffff) | 0x10400000;
    this->f0x912_8 = 0;
    return this;
}

void sub_141725420(void *a1, struct class_146636ac0 *a2)
{
    struct class_14663f450 *v1;

    v1 = (struct class_14663f450 *)VCALL(a1, 10)(a1, 32, 0);
    if (v1 != NULL) {
        v1->vt = ((struct class_14663f450_vtbl *)((void *)&g_14663f450));
        v1->f0x8_64 = (uint64_t)a2;
        v1->f0x10_64 = (uint64_t)&v1->f0x10_64;
        v1->f0x18_64 = (uint64_t)&v1->f0x10_64;
    }
    a2->f0x40_64 = (uint64_t)v1;
    return;
}

struct s_141725470_0 *sub_141725470(struct s_141725470_0 *a1, struct s_140d3da50_0 *a2)
{
    memset(a1, 0, 536);
    a1->f0x218_64 = (uint64_t)a2;
    a1->f0x220_64 = (uint64_t)&g_149e30f80;
    sub_141725610(a2, a1);
    return a1;
}

struct s_1417254c0_0 *sub_1417254c0(struct s_1417254c0_0 *a1, uint64_t a2)
{
    *(v256_u *)(((char *)((void *)a1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0xa0_64 = 0;
    a1->f0xc0_64 = a2;
    a1->f0xa8_32 = 1;
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    return a1;
}

void sub_141725520(struct class_146636ac0 *a1, struct class_14663e450 *a2)
{
    struct class_14663e450 *v1, *v2;

    sub_14503e5b0(((struct class_146568df0 *)(a2)));
    v1 = (struct class_14663e450 *)a1->f0x5328_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14503e5c0(((struct class_146568df0 *)(v1)));
    }
    a1->f0x5328_64 = (uint64_t)a2;
    sub_14503e5b0(((struct class_146568df0 *)(a2)));
    v2 = (struct class_14663e450 *)a1->f0x18_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14503e5c0(((struct class_146568df0 *)(v2)));
    }
    a1->f0x18_64 = a1->f0x5328_64;
    return;
}

void sub_141725580(struct class_146636ac0 *a1, void *a2)
{
    sub_1417255f0(((struct class_14639fcd0 *)(((char *)((void *)a1)) + 9192)), ((uint64_t)(a2)));
    sub_1417255f0(((struct class_14639fcd0 *)(((char *)((void *)a1)) + 0x2a70)), ((uint64_t)(a2)));
    sub_1417255f0(((struct class_14639fcd0 *)(((char *)((void *)a1)) + 0x30f8)), ((uint64_t)(a2)));
    sub_1417255f0(((struct class_14639fcd0 *)(((char *)((void *)a1)) + 0x3780)), ((uint64_t)(a2)));
    sub_1417255f0(((struct class_14639fcd0 *)(((char *)((void *)a1)) + 0x3e08)), ((uint64_t)(a2)));
    sub_1417255f0(((struct class_14639fcd0 *)(((char *)((void *)a1)) + 0x4490)), ((uint64_t)(a2))); return;
}

void sub_1417255f0(struct class_14639fcd0 *a1, uint64_t a2)
{
    ((struct class_14639fcd0 *)(a1))->vf2();
    a1->f0x10_64 = a2;
    return;
}

void sub_141725610(struct s_140d3da50_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    struct s_141725610_32 *v3;
    uint32_t v4, v5;

    v1 = 0;
    do {
        v2 = *(ptr_u *)(g_149e30f80 + v1);
        v3 = (struct s_141725610_32 *)sub_140d3da50(a1, v2, strlen(v2), 0x80000000);
        v4 = v3->f0x18_32;
        *(ptr_u *)(((char *)(a2)) + v1) = v3;
        v3->f0x18_32 = v4 + 2;
        sub_141725690(v3);
        v5 = v3->f0x18_32;
        v3->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            sub_140d0a190(v3, __noarg);
        }
        v1 = v1 + 8;
    } while (v1 != 536);
    return;
}

void sub_141725690(struct s_141725690_0 *a1)
{
    void *v1, *v2, *v7, *v8;
    uint32_t v3, v9;
    struct class_14663bde0 *v4;
    uint64_t v5;
    struct s_141725690_32 *v6;
    struct class_14663bde0 *v10;
    uint64_t local_20;
    uint64_t local_18;

    sub_141725730(&local_18, ((void *)(a1->f0x0_64)), a1->f0x20_32);
    sub_141725760(local_18, ((struct s_140343780_0 *)(&local_20)));
    v1 = (void *)(local_18 & 0xfffffffffffffffc);
    v2 = ((char *)(v1)) + 8;
    v3 = atomic_add32((uint64_t)v2, 0xffffffff);
    if (v3 == 1) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4->vt->vf12__purecall(v4, v1);
    }
    v5 = local_20 & 0xfffffffffffffffc;
    v6 = (struct s_141725690_32 *)sub_140ea9560(((struct class_146634c98 *)(a1->f0x8_64)), ((void *)(v5 + 12)), *(uint64_u *)v5 & 0x7fffffffffffffff);
    if ((uint64_t)v6 != a1->f0x8_64 + 72) {
        a1->f0x10_64 = (uint64_t)v6;
        if ((void *)v6 != a1) {
            v6->f0x18_32 = v6->f0x18_32 + 1;
        }
    }
    v7 = (void *)(local_20 & 0xfffffffffffffffc);
    v8 = ((char *)(v7)) + 8;
    v9 = atomic_add32((uint64_t)v8, 0xffffffff);
    if (v9 == 1) {
        v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v10->vt->vf12__purecall(v10, v7);
    }
    return;
}

void *sub_141725730(void *a1, void *a2, uint64_t a3)
{
    *(uint64_u *)a1 = ((uint64_u)(sub_140d07540(((void *)(*(uint64_u *)&g_14abcc310)), a3, 0, a2, a3)));
    return a1;
}

void sub_141725760(uint64_t a1, struct s_141725940_0 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    int64_t v7;
    uint64_t local_248;
    uint64_t local_240;
    uint8_t local_238[520];

    v1 = a1 & 0xfffffffffffffffc;
    local_240 = v1 + 12;
    v2 = *(uint64_u *)v1 & 0x7fffffffffffffff;
    sub_140ebb920(a2);
    local_248 = 0;
    if (v2 == 0) {
        return;
    }
    v3 = v1 + v2 + 12;
    for (;;) {
        v4 = sub_140d42820(&local_240);
        v5 = sub_140ebe790((uint16_t)v4);
        sub_141725820(((uint64_t)(local_238)), 512, &local_248, (uint32_t)v5);
        v6 = local_240;
        v7 = local_248;
        if (__builtin_expect(!!(v6 >= v3 || v7 >= 504), 0)) {
            sub_141725940(a2, local_238, v7);
            local_248 = 0;
            if (v6 >= v3) break;
        }
    }
    return;
}

void sub_141725820(uint64_t a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint64_t v1, v3, v5, v7, v9, v10;
    uint8_t v2, v4, v6, v8;

    if (__builtin_expect(!!((uint32_t)a4 > 127), 0)) {
        if (!((uint32_t)a4 > 2047)) {
            if (a2 < 2) {
                return;
            }
            v8 = (uint8_t)(a4 >> 6) | 0xc0;
        } else {
            if ((uint32_t)a4 > 0xffff) {
                if ((uint32_t)a4 > 0x1fffff) {
                    if ((uint32_t)a4 > 0x3ffffff) {
                        if (((a2 < 6) | ((int32_t)a4 < 0)) != 0) {
                            return;
                        }
                        v1 = *(uint64_u *)a3;
                        *(uint64_u *)a3 = v1 + 1;
                        *(uint8_t *)(a1 + v1) = (uint8_t)((uint32_t)a4 >> 30) | 0xfc;
                        v2 = ((uint8_t)(a4 >> 24) & 0x3f) | 0x80;
                    } else {
                        if (a2 < 5) {
                            return;
                        }
                        v2 = (uint8_t)(a4 >> 24) | 0xf8;
                    }
                    v3 = *(uint64_u *)a3;
                    *(uint64_u *)a3 = v3 + 1;
                    *(uint8_t *)(a1 + v3) = v2;
                    v4 = ((uint8_t)(a4 >> 18) & 0x3f) | 0x80;
                } else {
                    if (a2 < 4) {
                        return;
                    }
                    v4 = (uint8_t)(a4 >> 18) | 0xf0;
                }
                v5 = *(uint64_u *)a3;
                *(uint64_u *)a3 = v5 + 1;
                *(uint8_t *)(a1 + v5) = v4;
                v6 = ((uint8_t)(a4 >> 12) & 0x3f) | 0x80;
            } else {
                if (a2 < 3) {
                    return;
                }
                v6 = (uint8_t)(a4 >> 12) | 0xe0;
            }
            v7 = *(uint64_u *)a3;
            *(uint64_u *)a3 = v7 + 1;
            *(uint8_t *)(a1 + v7) = v6;
            v8 = ((uint8_t)(a4 >> 6) & 0x3f) | 0x80;
        }
        v9 = *(uint64_u *)a3;
        *(uint64_u *)a3 = v9 + 1;
        *(uint8_t *)(a1 + v9) = v8;
        a4 = (a4 & 0xffffffffffffff00) | (((uint8_t)a4 & 0x3f) | 0x80);
    } else if (a2 == 0) {
        return;
    }
    v10 = *(uint64_u *)a3;
    *(uint64_u *)a3 = v10 + 1;
    *(uint8_t *)(a1 + v10) = a4;
    return;
}

void sub_141725940(struct s_141725940_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v3, *v6;
    uint64_t v2, v4;
    struct s_140343840_16 *v5;
    uint32_t v7;
    struct class_14663bde0 *v8;

    if (__builtin_expect(!!(a2 == NULL || a3 == 0), 0)) {
        return;
    }
    if (__builtin_expect(!!(a3 == -1), 0)) {
        a3 = strlen(a2);
    }
    v1 = (void *)(a1->f0x0_64 & 0xfffffffffffffffc);
    v2 = *(uint64_u *)v1 & 0x7fffffffffffffff;
    v3 = ((char *)(v1)) + 12;
    v4 = v2 + a3;
    v5 = (struct s_140343840_16 *)sub_140343840(sub_1451fa680(((struct s_1400262f0_0 *)(a1))), v4, 0, v3, v2, ((uint64_t)(a2)), a3);
    a1->f0x0_64 = ((uint32_t)a1->f0x0_64 & 3) | (uint64_t)v5;
    v6 = ((char *)(v1)) + 8;
    v7 = atomic_add32((uint64_t)v6, 0xffffffff);
    if (__builtin_expect(!!(v7 == 1), 0)) {
        v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v8->vt->vf12__purecall(v8, v1); return;
    }
    return;
}

struct class_146636ac0 *class_146636ac0::ctor(void *a2)
{
    struct class_146636ac0 *self = this;
    uint64_t v1, v4, v11, v19, v22, v23, v29;
    void *v2, *v5, *v6, *v7, *v15, *v24, *v27;
    struct class_14663bde0 *v3;
    struct class_146638fe0 *v8;
    struct s_141725a00_32 *v9, *v10, *v20;
    struct s_14503e5b0_0 *v12;
    struct s_14503e5c0_0 *v13, *v14;
    struct class_146638f90 *v16;
    struct s_141725a00_33 *v17, *v18;
    struct s_141725a00_34 *v21;
    struct class_146638ca8 *v25, *v26;
    struct class_1466383a8 *v28, *v30;
    uint64_t local_50;

    ((struct class_146636870 *)((struct class_146636870 *)self))->ctor();
    self->vt = ((struct class_146636ac0_vtbl *)((void *)&g_146636ac0));
    self->f0x10_64 = (uint64_t)&g_146636cf0;
    self->f0x38_64 = 0;
    self->f0x48_64 = (uint64_t)a2;
    self->f0x50_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 96) = 0;
    self->f0x70_64 = 0;
    self->f0x78_64 = (uint64_t)&self->f0x70_64;
    self->f0x80_64 = (uint64_t)&self->f0x70_64;
    *(v256_u *)&self->f0x88_64 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x98_64 = v256(0, 0, 0, 0);
    self->f0xb8_64 = 0x100000001;
    *(uint128_t *)(((char *)((void *)self)) + 192) = 0;
    self->f0xd0_32 = 0;
    self->f0xd4_64 = 0x3f8000003f800000;
    self->f0xdc_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 256) = 0;
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)self)) + 272)));
    *(uint64_u *)(((char *)((void *)self)) + 304) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)self)) + 312) = 0x7f7fffff7f7fffff;
    *(v256_u *)&self->f0x140_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 352) = v256(0, 0, 0, 0);
    self->f0x140_32 = 0x3f800000;
    self->f0x154_32 = 0x3f800000;
    self->f0x168_32 = 0x3f800000;
    *(v256_u *)(((char *)((void *)self)) + 384) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 400) = v256(0, 0, 0, 0);
    self->f0x17c_64 = 0x3f8000003f800000;
    self->f0x194_32 = 0x3f800000;
    self->f0x1a8_32 = 0x3f800000;
    *(v256_u *)&self->f0x1b0_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 448) = v256(0, 0, 0, 0);
    self->f0x1b0_32 = 0x3f800000;
    self->f0x1c4_32 = 0x3f800000;
    self->f0x1d8_32 = 0x3f800000;
    *(v256_u *)&self->f0x1e0_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 512) = v256(0, 0, 0, 0);
    self->f0x1e0_32 = 0x3f800000;
    self->f0x1f4_32 = 0x3f800000;
    self->f0x208_32 = 0x3f800000;
    self->f0x21c_32 = 0x3f800000;
    *(v256_u *)(((char *)((void *)self)) + 560) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 544) = v256(0, 0, 0, 0);
    sub_141726340(((struct s_141726340_0 *)(((char *)((void *)self)) + 616)));
    self->f0x21f0_32 = 0xff000000;
    sub_141726270(((struct s_1414d7550_0 *)(((char *)((void *)self)) + 8696)));
    sub_141726270(((struct s_1414d7550_0 *)(((char *)((void *)self)) + 8776)));
    sub_141726270(((struct s_1414d7550_0 *)(((char *)((void *)self)) + 8856)));
    sub_141726270(((struct s_1414d7550_0 *)(((char *)((void *)self)) + 8936)));
    sub_141726270(((struct s_1414d7550_0 *)(((char *)((void *)self)) + 9016)));
    sub_141726270(((struct s_1414d7550_0 *)(((char *)((void *)self)) + 9096)));
    self->f0x23d8_64 = 0x100000001;
    self->f0x23e0_64 = 0;
    ((struct class_1466320f8 *)((struct class_1466320f8 *)((uint64_t)self + 9192)))->ctor();
    ((struct class_1466320f8 *)((struct class_1466320f8 *)((uint64_t)self + 0x2a70)))->ctor();
    ((struct class_1466320f8 *)((struct class_1466320f8 *)((uint64_t)self + 0x30f8)))->ctor();
    ((struct class_1466320f8 *)((struct class_1466320f8 *)((uint64_t)self + 0x3780)))->ctor();
    ((struct class_1466320f8 *)((struct class_1466320f8 *)((uint64_t)self + 0x3e08)))->ctor();
    ((struct class_1466320f8 *)((struct class_1466320f8 *)((uint64_t)self + 0x4490)))->ctor();
    *(uint128_u *)(((char *)((void *)self)) + 0x4b28) = 0;
    self->f0x4b38_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 0x4b3c) = 0;
    self->f0x4b4c_64 = 0;
    self->f0x4b54_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)self)) + 0x4b58) = 0;
    self->f0x4b68_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 0x4b6c) = 0;
    self->f0x4b7c_64 = 0;
    self->f0x4b84_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)self)) + 0x4b88) = 0;
    self->f0x4b98_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 0x4b9c) = 0;
    self->f0x4bac_64 = 0;
    self->f0x4bb4_32 = 0xffffffff;
    self->f0x4bc8_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 0x4bb8) = 0;
    self->f0x4bdc_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 0x4bcc) = 0;
    self->f0x4be4_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)self)) + 0x4be8) = 0;
    self->f0x4bf8_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 0x4bfc) = 0;
    self->f0x4c0c_64 = 0;
    self->f0x4c14_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)self)) + 0x4c18) = 0;
    self->f0x4c28_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 0x4c2c) = 0;
    self->f0x4c3c_64 = 0;
    self->f0x4c44_32 = 0xffffffff;
    self->f0x4c98_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 0x4c48) = v256(0, 0, 0, 0);
    self->f0x4c88_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 0x4c78) = 0;
    v1 = 0x4ca0;
    do {
        v2 = ((char *)((void *)self)) + v1;
        *(uint64_u *)v2 = 0;
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4 = v3->vt->vf15__purecall(v3, v2);
        *(uint128_u *)(((char *)(v2)) + 8) = 0;
        *(uint64_u *)(((char *)(v2)) + 24) = 0;
        *(uint64_u *)(((char *)(v2)) + 32) = v4;
        *(uint128_u *)(((char *)(v2)) + 40) = 0;
        *(uint32_u *)(((char *)(v2)) + 56) = 0;
        *(uint128_t *)(((char *)(v2)) + 64) = 0;
        *(uint16_u *)(((char *)(v2)) + 80) = 0;
        v1 = v1 + 96;
    } while (v1 != 0x52a0);
    v5 = ((char *)((void *)self)) + 0x52f0;
    v6 = ((char *)((void *)self)) + 0x5330;
    self->f0x52d0_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 0x52e8) = 0;
    self->f0x52f8_64 = 0;
    self->f0x5300_64 = (uint64_t)v5;
    self->f0x5308_64 = (uint64_t)v5;
    *(v256_u *)(((char *)((void *)self)) + 0x5310) = v256(0, 0, 0, 0);
    sub_141726900(((struct s_140180f00_0 *)(v6)), *(uint64_u *)&g_14abcc310);
    self->f0x54a0_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x5480) = 0;
    self->f0x5490_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 0x54b0) = 0;
    self->f0x54c0_64 = 0;
    v7 = (void *)self->f0x5358_64;
    v8 = (struct class_146638fe0 *)VCALL(v7, 10)(v7, 208, 0);
    if (v8 != NULL) {
        v8->f0x8_32 = 0x10001;
        *(v256_u *)&v8->f0x10_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v8)) + 32) = v256(0, 0, 0, 0);
        v8->f0x10_32 = 0x3f800000;
        v8->f0x24_32 = 0x3f800000;
        v8->f0x38_32 = 0x3f800000;
        *(uint128_t *)(((char *)((void *)v8)) + 64) = 0;
        sub_14518ae00(((char *)((void *)v8)) + 80);
        *(v256_u *)(((char *)((void *)v8)) + 112) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v8)) + 128) = v256(0, 0, 0, 0);
        v8->vt = ((struct class_146638fe0_vtbl *)((void *)&g_146638fe0));
        *(uint128_t *)(((char *)((void *)v8)) + 160) = 0;
        v8->f0xb0_64 = 0x100000001;
        *(uint128_u *)(((char *)((void *)v8)) + 184) = 0;
        v8->f0xc8_64 = 0;
    }
    v9 = (struct s_141725a00_32 *)sub_140284bd0(((struct s_140180f00_0 *)(v6)), ((struct class_14663fbb0 *)(v8)));
    v10 = (struct s_141725a00_32 *)self->f0x90_64;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        v11 = v10->f0x18_64;
        v10->f0x18_64 = v11 - 1;
        if (v11 == 1) {
            sub_1402bd1e0(v10);
        }
    }
    self->f0x90_64 = (uint64_t)v9;
    sub_1417267e0(&local_50, v9);
    v12 = (struct s_14503e5b0_0 *)local_50;
    if (v12 != NULL) {
        sub_14503e5b0(v12);
    }
    v13 = (struct s_14503e5c0_0 *)self->f0x98_64;
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        sub_14503e5c0(v13);
    }
    v14 = (struct s_14503e5c0_0 *)local_50;
    self->f0x98_64 = (uint64_t)v14;
    sub_14552d240(v14);
    v15 = (void *)self->f0x5358_64;
    v16 = (struct class_146638f90 *)VCALL(v15, 10)(v15, 160, 0);
    if (v16 != NULL) {
        v16->f0x8_32 = 0x10002;
        *(v256_u *)&v16->f0x10_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v16)) + 32) = v256(0, 0, 0, 0);
        v16->f0x10_32 = 0x3f800000;
        v16->f0x24_32 = 0x3f800000;
        v16->f0x38_32 = 0x3f800000;
        *(uint128_u *)(((char *)((void *)v16)) + 64) = 0;
        sub_14518ae00(((char *)((void *)v16)) + 80);
        *(v256_u *)(((char *)((void *)v16)) + 112) = v256(0, 0, 0, 0);
        v16->vt = ((struct class_146638f90_vtbl *)((void *)&g_146638f90));
        *(uint128_u *)(((char *)((void *)v16)) + 144) = 0;
    }
    v17 = (struct s_141725a00_33 *)sub_140284bd0(((struct s_140180f00_0 *)(v6)), ((struct class_14663fbb0 *)(v16)));
    v18 = (struct s_141725a00_33 *)self->f0xa0_64;
    if (__builtin_expect(!!(v18 != NULL), 0)) {
        v19 = v18->f0x18_64;
        v18->f0x18_64 = v19 - 1;
        if (v19 == 1) {
            sub_1402bd1e0(v18);
        }
    }
    self->f0xa0_64 = (uint64_t)v17;
    v20 = (struct s_141725a00_32 *)self->f0x90_64;
    v21 = (struct s_141725a00_34 *)sub_145159620(v20);
    v22 = v21->f0x90_64;
    if (v22 != 0) {
        if (((uint8_t)v22 & 1) != 0) {
            v23 = *(uint64_u *)((v22 & 0xfffffffffffffffe) + 8);
        } else {
            v23 = 2 - (uint64_t)(v21->f0x98_64 == 0);
        }
    } else {
        v23 = 0;
    }
    sub_140de9360(v20, v23, v17);
    sub_145159970(((struct s_140180f00_0 *)(v6)));
    self->f0x58_64 = 0;
    self->f0x52d0_32 = self->f0x52d0_32 | 0x40180;
    self->f0x250_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 0x52b8) = 0;
    self->f0x258_64 = 0x3daaaaab00000000;
    self->f0x260_32 = 0;
    self->f0x28_64 = 0;
    self->f0x52e0_64 = 0;
    v24 = (void *)self->f0x48_64;
    v25 = (struct class_146638ca8 *)VCALL(v24, 10)(v24, 56, 0);
    v25->f0x8_32 = 1;
    *(uint128_u *)(((char *)((void *)v25)) + 32) = 0;
    v25->vt = ((struct class_146638ca8_vtbl *)((void *)&g_146638360));
    v25->f0x10_64 = (uint64_t)&g_146638cb0;
    v25->f0x18_64 = (uint64_t)&g_146638398;
    v25->f0x34_32 = 0;
    v25->vt = ((struct class_146638ca8_vtbl *)((void *)&g_146638ca8));
    v25->f0x18_64 = (uint64_t)&g_146638398;
    v25->f0x10_64 = (uint64_t)&g_146638cb0;
    v26 = (struct class_146638ca8 *)self->f0x88_64;
    if (v26 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14503e5c0)(v26, 152, &g_146638cb0);
    }
    self->f0x88_64 = (uint64_t)v25;
    self->f0x2a4c_8 = 0;
    self->f0x30d4_8 = 1;
    self->f0x375c_8 = 2;
    self->f0x3de4_8 = 3;
    self->f0x446c_8 = 4;
    self->f0x4af4_8 = 5;
    self->f0x4b18_64 = 0;
    v27 = (void *)self->f0x48_64;
    v28 = (struct class_1466383a8 *)VCALL(v27, 10)(v27, 64, 0);
    v29 = self->f0x88_64;
    v28->f0x8_32 = 1;
    v28->vt = ((struct class_1466383a8_vtbl *)((void *)&g_1466383a8));
    v28->f0x10_64 = (uint64_t)&g_1466383b0;
    *(v256_u *)(((char *)((void *)v28)) + 24) = v256(0, 0, 0, 0);
    v28->f0x38_64 = v29 == 0 ? v29 : v29 + 16;
    v30 = (struct class_1466383a8 *)self->f0x240_64;
    if (v30 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v30)));
    }
    self->f0x240_64 = (uint64_t)v28;
    self->f0x4b20_32 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 224) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 232) = 0;
    self->f0xf0_64 = 1;
    self->f0x52a0_32 = 1;
    *(uint128_u *)(((char *)((void *)self)) + 0x52a4) = 0;
    self->f0x4c90_32 = 0;
    self->f0x52d8_64 = 0;
    self->f0x4c68_64 = mulhi_u64(sub_141726310(), 0x4189374bc6a7f0);
    self->f0x4c70_64 = 0;
    self->f0x40_64 = 0;
    self->f0x30_32 = 0;
    self->f0x52c8_64 = 0;
    self->f0x5498_32 = 0;
    self->f0x52b4_8 = 1;
    self->f0x5478_8 = 0;
    return self;
}

struct s_1417262a0_0 *sub_141726270(struct s_1417262a0_0 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_1417262a0(a1);
    return a1;
}

void sub_1417262a0(struct s_1417262a0_0 *a1)
{
    a1->f0x40_64 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)a1)) + 48) = 0;
    a1->f0x4c_8 = a1->f0x4c_8 & 0xe0;
    a1->f0x48_32 = 0;
    return;
}

struct class_1466320f8 *class_1466320f8::ctor()
{
    this->f0x8_32 = 1;
    this->vt = ((struct class_1466320f8_vtbl *)((void *)&g_1466320f8));
    sub_141726390(((char *)((void *)this)) + 24);
    this->f0x10_64 = 0;
    this->f0x684_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1636) = v256(0, 0, 0, 0);
    return this;
}

uint64_t sub_141726310(void)
{
    return (uint64_t)(uint32_t)GetTickCount64() * 1000;
}

struct s_141726340_0 *sub_141726340(struct s_141726340_0 *a1)
{
    a1->f0x1f80_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 8000) = 0;
    return a1;
}

struct class_146636870 *class_146636870::ctor()
{
    this->f0x8_32 = 1;
    this->vt = ((struct class_146636870_vtbl *)((void *)&g_146636870));
    this->f0x10_64 = (uint64_t)&g_146636a90;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0x41f00000;
    return this;
}

void *sub_141726390(void *a1)
{
    uint128_t xmm11;
    uint128_t xmm6;
    uint128_t ymm11h;
    uint128_t v1, v13, v18, v22, v34, v39, v43;
    v256_t v2, v3, v6, v7, v11, v12, v17, v20, v21, v23, v24, v25, v26, v28, v32, v33, v38, v41, v42,
        v44, v45, v46, v47;
    uint64_t v4, v8, v9, v10, v14, v15, v16, v19, v27, v29, v30, v31, v35, v36, v37, v40, v48;
    void *v5;

    v1 = v_eq32x4(xmm6, xmm6);
    v2 = concat256_128(ymm11h, xmm11);
    v3 = v_eq32x8(v2, v2);
    v4 = 0;
    v5 = ((char *)(a1)) + 253;
    do {
        v6 = v_shuffle64x4(zext256_64(v4), zext256_64(v4), 0, 0, 0, 0);
        v7 = or256(v6, v256(0x3, 0x2, 0x1, 0x0));
        v8 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000063, 0x8000000000000063)));
        v9 = v_truncsats32to16x4((((uint128_t)v8 << 64) | v8) ^ v1);
        v10 = v_truncsats16to8x8(((uint128_t)v9 << 64) | v9);
        if (((uint8_t)v10 & 1) != 0) {
            *(uint8_t *)(((char *)(v5)) - 240) = 0;
        }
        if (((uint8_t)(v10 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v5)) - 224) = 0;
        }
        v11 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v12 = v_slt64x4(v11, v256(0x8000000000000064, 0x8000000000000064, 0x8000000000000064, 0x8000000000000064));
        v13 = extract32_256(v_shuffle16x16(v12, v12, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v14 = v_truncsats32to16x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v14 << 64) | v14) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v5)) - 208) = 0;
        }
        v15 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v11, v256(0x8000000000000063, 0x8000000000000063, 0x8000000000000063, 0x8000000000000063)), 128));
        v16 = v_truncsats32to16x4((((uint128_t)v15 << 64) | v15) ^ v1);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v16 << 64) | v16) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v5)) - 192) = 0;
        }
        v17 = or256(v6, v256(0x7, 0x6, 0x5, 0x4));
        v18 = trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000);
        v19 = v_truncsats32to16x4(v_sgt64x2(v18, u128(0x8000000000000063, 0x8000000000000063)));
        v20 = zext256_128((((uint128_t)v19 << 64) | v19) ^ v1);
        v21 = concat256_128(u128(0xf0000000e, 0xd0000000c), v_truncsats32to16x8(v_shuffle64x4(v20, v20, 1, 1, 1, 1)));
        if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), 128)) & 1) != 0) {
            *(uint8_t *)(((char *)(v5)) - 176) = 0;
        }
        v22 = v_slt64x2(v18, u128(0x8000000000000064, 0x8000000000000064));
        v23 = zext256_128(v_shuffle16x8(v22, v22, 0, 1, 2, 3, 4, 5, 4, 6));
        v24 = concat256_128(u128(0xf0000000e, 0xd0000000c), v_truncsats32to16x8(v_shuffle64x4(v23, v23, 1, 1, 1, 1)));
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v5)) - 160) = 0;
        }
        v25 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000063, 0x8000000000000063, 0x8000000000000063, 0x8000000000000063))), u128(0xf0000000e, 0xd0000000c));
        v26 = concat256_128(u128(0xf0000000e, 0xd0000000c), v_truncsats32to16x8(xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v3)));
        v27 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), 128));
        if (((uint8_t)(v27 >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v5)) - 144) = 0;
        }
        if (((uint8_t)(v27 >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v5)) - 128) = 0;
        }
        v28 = or256(v6, v256(0xb, 0xa, 0x9, 0x8));
        v29 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v28) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000063, 0x8000000000000063)));
        v30 = v_truncsats32to16x4((((uint128_t)v29 << 64) | v29) ^ v1);
        v31 = v_truncsats16to8x8(((uint128_t)v30 << 64) | v30);
        if (((uint8_t)(v31 >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v5)) - 112) = 0;
        }
        if (((uint8_t)(v31 >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v5)) - 96) = 0;
        }
        v32 = xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v33 = v_slt64x4(v32, v256(0x8000000000000064, 0x8000000000000064, 0x8000000000000064, 0x8000000000000064));
        v34 = extract32_256(v_shuffle16x16(v33, v33, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v35 = v_truncsats32to16x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v35 << 64) | v35) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v5)) - 80) = 0;
        }
        v36 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v32, v256(0x8000000000000063, 0x8000000000000063, 0x8000000000000063, 0x8000000000000063)), 128));
        v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ v1);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v37 << 64) | v37) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v5)) - 64) = 0;
        }
        v38 = or256(v6, v256(0xf, 0xe, 0xd, 0xc));
        v39 = trunc128_256(v38) ^ u128(0x8000000000000000, 0x8000000000000000);
        v40 = v_truncsats32to16x4(v_sgt64x2(v39, u128(0x8000000000000063, 0x8000000000000063)));
        v41 = zext256_128((((uint128_t)v40 << 64) | v40) ^ v1);
        v42 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v41, v41, 1, 1, 1, 1)), u128(0xf0000000e, 0xd0000000c));
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v5)) - 48) = 0;
        }
        v43 = v_slt64x2(v39, u128(0x8000000000000064, 0x8000000000000064));
        v44 = zext256_128(v_shuffle16x8(v43, v43, 0, 1, 2, 3, 4, 5, 4, 6));
        v45 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v44, v44, 1, 1, 1, 1)), u128(0xf0000000e, 0xd0000000c));
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v5)) - 32) = 0;
        }
        v46 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v38, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000063, 0x8000000000000063, 0x8000000000000063, 0x8000000000000063))), u128(0xf0000000e, 0xd0000000c));
        v47 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), v3)), u128(0xf0000000e, 0xd0000000c));
        v48 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), 128));
        if (((uint8_t)(v48 >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v5)) - 16) = 0;
        }
        if (((uint8_t)(v48 >> 56) & 1) != 0) {
            *(uint8_t *)v5 = 0;
        }
        v4 = v4 + 16;
        v5 = ((char *)(v5)) + 256;
    } while (v4 != 112);
    sub_1417267d0(a1);
    return a1;
}

void sub_1417267d0(void *a1)
{
    memset(a1, 0, 1612); return;
}

void *sub_1417267e0(void *a1, struct s_1417267e0_1 *a2)
{
    struct s_1417267e0_32 *v1;
    struct class_14663bde0 *v2;
    struct s_1417267e0_33 *v3, *v4, *v6;
    void *v5;

    *(uint64_u *)a1 = 0;
    if (a2 != NULL) {
        v1 = (struct s_1417267e0_32 *)sub_140284700(a2);
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3 = (struct s_1417267e0_33 *)v2->vt->vf10__purecall(v2, 56, 0);
        ((struct class_146630f70 *)((struct class_146630f70 *)v3))->ctor(a2, v1);
        v4 = ((struct class_146568df0 *)(*(ptr_u *)a1));
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_14503e5c0(v4);
        }
        *(ptr_u *)a1 = v3;
        v5 = (void *)(v1->f0x78_64 + 16);
        sub_14515adb0(((struct s_140004b40_0 *)(v5)));
        a2->f0x20_8 = 1;
        v6 = ((struct class_146568df0 *)(*(ptr_u *)a1));
        v6->f0x10_64 = v1->f0xc8_64;
        v6->f0x18_64 = (uint64_t)v1 + 184;
        *(ptr_u *)(v1->f0xc8_64 + 24) = v6;
        v1->f0xc8_64 = (uint64_t)v6;
        sub_14515ada0(((struct s_140004b40_0 *)(v5)));
    }
    return a1;
}

struct class_146630f70 *class_146630f70::ctor(void *a2, struct s_1417267e0_32 *a3)
{
    uint128_t xmm0;
    struct s_14503e5b0_0 *v1;
    uint64_t v2;

    this->f0x8_32 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 16) = v_eq32x4(xmm0, xmm0);
    this->vt = ((struct class_146630f70_vtbl *)((void *)&g_146630f70));
    v1 = (struct s_14503e5b0_0 *)a3->f0x78_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        sub_14503e5b0(v1);
        v2 = a3->f0x78_64;
    }
    this->f0x20_64 = v2;
    this->f0x28_32 = 0;
    this->f0x30_64 = (uint64_t)a2;
    return this;
}
