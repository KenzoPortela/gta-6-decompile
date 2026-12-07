#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/text/text_1402bc310.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/peds/peds_14050cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/audio/audio_14065fdd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14065fe20.h"
#include "americas/src/sub_story/game/streaming/streaming_14065fe80.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/stats/stats_140794050.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/system/system_1408bb260.h"
#include "americas/src/sub_story/game/system/system_1408bbae0.h"
#include "americas/src/sub_story/game/peds/peds_140997760.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/camera/camera_140b98160.h"
#include "americas/src/sub_story/game/camera/camera_140b98260.h"
#include "americas/src/sub_story/game/peds/peds_140ba8040.h"
#include "americas/src/sub_story/game/audio/audio_1411aca00.h"
#include "americas/src/sub_story/game/audio/audio_1411b2910.h"
#include "americas/src/sub_story/game/animation/animation_141266040.h"
#include "americas/src/sub_story/game/animation/animation_14127f310.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/text/text_141364f90.h"
#include "americas/src/sub_story/game/task/ai_141431140.h"
#include "americas/src/sub_story/game/task/ai_141450670.h"
#include "americas/src/sub_story/game/animation/animation_1414508c0.h"
#include "americas/src/sub_story/game/system/system_141450c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141606b10.h"
#include "americas/src/sub_story/game/renderer/renderer_14166b310.h"
#include "americas/src/sub_story/game/camera/camera_141817240.h"
#include "americas/src/sub_story/game/network/network_141817330.h"
#include "americas/src/sub_story/game/network/network_14184e950.h"
#include "americas/src/sub_story/game/animation/animation_1418d2660.h"
#include "americas/src/sub_story/game/animation/animation_1418d2700.h"
#include "americas/src/sub_story/game/peds/peds_141922710.h"
#include "americas/src/sub_story/game/peds/peds_141a02c90.h"
#include "americas/src/sub_story/game/animation/animation_141a0d5d0.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b41c10.h"
#include "americas/src/sub_story/game/audio/audio_141f8c410.h"
#include "americas/src/sub_story/game/stats/stats_1420b44f0.h"
#include "americas/src/sub_story/game/camera/camera_142533560.h"
#include "americas/src/sub_story/game/task/ai_142d14170.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/animation/animation_144914710.h"
#include "americas/src/sub_story/game/animation/animation_14491f6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144959840.h"
#include "americas/src/sub_story/game/streaming/streaming_144959890.h"
#include "americas/src/sub_story/game/streaming/streaming_1449598e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144959920.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/network/network_1452c9e50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f630.h"
#include "americas/src/sub_story/game/peds/peds_1458323f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b710.h"
#include "americas/src/sub_story/game/renderer/renderer_145acd130.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"

struct class_146636500 *class_146636500::ctor(struct class_146636410 *a2, uint32_t a3)
{
    this->f0x8_32 = 1;
    this->f0x10_32 = a3;
    this->f0x14_32 = 0;
    this->vt = ((struct class_146636500_vtbl *)((void *)&g_146636500));
    if (a2 != NULL) {
        sub_14503e5b0(((struct class_146568df0 *)(a2)));
    }
    this->f0x18_64 = (uint64_t)a2;
    sub_141ae8410(((struct class_146568df0 *)(a2->f0x60_64)), this);
    return this;
}

void sub_141ae8410(struct s_141ae8410_0 *a1, struct class_146636500 *a2)
{
    void *v1;
    struct class_14663bde0 *v2;
    struct s_141ae8410_32 *v3;
    uint128_t v4;

    v1 = ((char *)((void *)a1)) + 64;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v3 = (struct s_141ae8410_32 *)v2->vt->vf10__purecall(v2, 24, 0,   &v4);
    if (v3 != NULL) {
        *(uint128_u *)v3 = v_eq32x4(v4, v4);
        v3->f0x10_64 = (uint64_t)a2;
    }
    v3->f0x0_64 = a1->f0x30_64;
    v3->f0x8_64 = (uint64_t)&a1->f0x30_64;
    *(ptr_u *)(a1->f0x30_64 + 8) = v3;
    a1->f0x30_64 = (uint64_t)v3;
    sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
}

uint64_t sub_141ae8480(struct class_146669180 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t rax;
    uint8_t v1, v4, v5;
    uint32_t v2;
    struct s_141ae8480_33 *v3;

    if (a3 == 0) {
        v1 = (a1->f0x1ee_8 & 2) >> 1;
        if (__builtin_expect(!!(v1 == a2), 0)) {
            return (rax & 0xffffffffffffff00) | v1;
        }
    }
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    v3 = (struct s_141ae8480_33 *)sub_144e52850(v2);
    if ((uint8_t)(uint64_t)v3 != 0) {
        return (uint64_t)v3;
    }
    v3 = (struct s_141ae8480_33 *)sub_144d9f7c0(v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return (uint64_t)v3;
    }
    if (a2 == 0) {
        v4 = atomic_and8((uint64_t)&v3->f0xec9_8, 254);
        v3 = NULL;
    } else {
        v5 = atomic_or8((uint64_t)&v3->f0xec9_8, 1);
        v3 = (struct s_141ae8480_33 *)0x20000;
    }
    a1->f0x1ec_32 = (a1->f0x1ec_32 & 0xfffdffff) | (uint32_t)(uint64_t)v3;
    return (uint64_t)v3;
}

struct class_1464ea810 *sub_141ae8500(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3)
{
    struct s_141ae8500_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1464ea810 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1464ea810 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1464ea810 *)(v10))->ctor(a2, a3);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1464ea810 *class_1464ea810::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0xeeac5562, a2, a3);
    this->vt = ((struct class_1464ea810_vtbl *)((void *)&g_1464ea810));
    this->f0x980_32 = 0x1ffff;
    this->f0x984_8 = 0;
    this->f0x988_8 = this->f0x988_8 & 0xfe;
    return this;
}

void class_1463544d0::vf11(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v3, v5, v7, v8, v10, v14, v19;
    struct s_140a6b480_0 *v2;
    uint64_t v4, v16;
    struct s_141ae85f0_34 *v6;
    void *v9, *v12, *v17, *v20;
    struct s_1403e6780_0 *v11;
    struct s_141ae85f0_35 *v13;
    struct s_141ae85f0_32 *v15;
    struct s_141ae85f0_33 *v18;

    v1 = a2->f0x9c_32;
    v2 = (struct s_140a6b480_0 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        v2 = (struct s_140a6b480_0 *)sub_142d15500(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2);
        if (v2 == NULL) {
            return;
        }
        v3 = a2->f0x9c_32;
    } else {
        v3 = v1;
    }
    v4 = sub_144da10f0(v3);
    v5 = this->f0x3d8_32;
    if (v5 != 0x1ffff) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fcb70));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((v5 ^ v8) > 0x1ffff) {
            v9 = NULL;
        } else {
            v10 = v6->f0x30_32;
            if ((v8 & v10) != v10) {
                v9 = NULL;
            } else {
                v9 = (void *)(v7 * v6->f0x8_32 + v6->f0x0_64);
            }
        }
    } else {
        v9 = NULL;
    }
    v11 = (struct s_1403e6780_0 *)sub_1403e6730(v3);
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        v12 = (void *)sub_1403e6780(v11, 0);
        if (v12 != NULL) {
            if (v9 == NULL) {
                v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499fcb70));
                v14 = (uint32_t)(((uint64_t)v12 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
                this->f0x3d8_32 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
                v9 = v12;
                goto L_b19;
            }
            sub_140997760(((char *)(v12)) + 32, a2, 0);
            goto L_b19;
        }
    }
    if (v9 == NULL) {
        v15 = (struct s_141ae85f0_32 *)sub_141ae88a0(5, 0);
        if (__builtin_expect(!!(v15 == NULL), 0)) {
            if (v4 != 0) {
                return;
            }
            sub_140a6a1d0(this->f0x3d8_32, a2, v2); return;
        }
        v16 = sub_141ae8860(a2->f0x9c_32);
        sub_14127f310(v15, (uint32_t)v16);
        if ((uint32_t)v16 == 7) {
            sub_14127ff90(((struct class_146384180 *)(v15->f0x1250_64)), *(uint32_u *)&g_14908fca8, -1.0f, -1.0f, 1, 0);
        }
        v17 = ((char *)((void *)v15)) + 32;
        sub_141817330(((struct class_1465ad8c0 *)(v17)), a2, 0, 1);
        sub_141ae8850(((struct class_1465ad8c0 *)(v17)), 250.0f);
        v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499fcb70));
        v19 = (uint32_t)(((uint64_t)v15 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        this->f0x3d8_32 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
        if (v4 != 0) {
            return;
        }
        sub_140a6a1d0(this->f0x3d8_32, a2, v2); return;
    }
L_b19:
    v20 = ((char *)(v9)) + 32;
    if (__builtin_expect(!!((uint8_t)sub_1452c9e50(v20, a2) == 0), 0)) {
        sub_141817240(((struct class_1465ad8c0 *)(v20)), a2, 0);
    }
    if (v4 != 0) {
        return;
    }
    sub_140a6a1d0(this->f0x3d8_32, a2, v2); return;
}

void sub_141ae8850(struct s_141ae8850_0 *a1, float a2)
{
    a1->f0xffc_32 = as_u32(a2);
    return;
}

int32_t sub_141ae8860(uint32_t a1)
{
    struct s_1406b8d70_0 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1406b8d70_0 *)sub_144fab120(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 4;
    } else {
        v3 = *(uint32_u *)(((char *)(sub_1406b8d70(v1))) + 520);
        v2 = v3 != 0 ? (uint32_t)((uint64_t)(v3 == 2) * 3 + 4) : 6;
    }
    return v2;
}

void *sub_141ae88a0(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v2, v10, v14;
    struct s_141ae88a0_32 *v3;
    struct s_141ae88a0_33 *v4;
    uint64_t v5, v6, v7, v8, v11;
    bool v9;
    void *v12;
    struct s_141ae88a0_34 *v13;

    if (a1 - 1 > 4) {
        if (a1 - 7 > 1) {
            if (a1 != 6) {
                return NULL;
            }
            v1 = 0;
            v2 = 32;
        } else {
            v1 = 32;
            v2 = 48;
        }
    } else {
        v1 = 48;
        v2 = a2 != 0 ? (uint32_t)124 : 112;
    }
    do {
        v3 = (struct s_141ae88a0_32 *)sub_140794050(v1);
        if (v3 == NULL) {
            v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fcb70));
            v5 = v4->f0x20_64;
            for (;;) {
                if ((uint32_t)v5 != 0x1fffe) goto continue_141ae8919;
                __trap("bp");
            continue_141ae8919:
                v6 = (uint64_t)(uint32_t)v5 << 2;
                v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
                v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
                v9 = v5 == v8;
                if (v5 != v8) {
                    v5 = v9 ? v5 : v8;
                } else {
                    break;
                }
            }
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) {
                __trap("bp");
            }
            v3 = ((struct class_1465ad820 *)(((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5));
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v3);
            }
            ((struct class_1465ad820 *)((struct class_1465ad820 *)v3))->ctor();
            sub_144152920(v1, v3);
        }
        if ((v3->f0x12e8_8 & 1) != 0) goto continue_141ae8988;
        v13 = (struct s_141ae88a0_34 *)v3->f0x1250_64;
        if (v13 == NULL || v13->f0x480_32 != 0) {
            sub_14127f330(v3, ((struct class_1465abf80 *)(sub_141a02e60())));
        }
        sub_14099e290(v3);
        sub_1420b44f0(v3);
        sub_144152350(v3, a1);
        v3->f0x12e1_8 = 1;
        if (a1 != 7 || v3->f0x12f0_64 != 0) {
            return (void *)v3;
        }
        sub_144152360(v3);
        return (void *)v3;
    continue_141ae8988:
        v14 = v1 + 1;
        v1 = v14;
    } while (v1 != v2);
    return NULL;
}

uint64_t sub_141ae8a10(struct s_141ae8a10_0 *a1)
{
    struct s_141ae8a10_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_141ae8a10_33 *v3;
    uint64_t local_10;

    v1 = (struct s_141ae8a10_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_141ae8a10_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_141ae8a10_32 *)a1->f0x0_64;
            v3 = (struct s_141ae8a10_33 *)local_10;
        }
    }
    v6 = sub_141ae8aa0(((struct s_141ae8ab0_0 *)(v3->f0x10_64)), v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}

uint64_t sub_141ae8aa0(struct s_141ae8ab0_0 *a1, uint32_t a2, uint32_t a3)
{
    return sub_141ae8ab0(a1, a2, a3);
}

uint64_t sub_141ae8ab0(struct s_141ae8ab0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v6, v7, v12, v14;
    struct class_1465e2540 *v2;
    uint32_t v3, v5, v11;
    struct s_141ae8ab0_32 *v4;
    void *v8;
    struct s_141ae8ab0_33 *v9, *v10;
    struct s_141ae8ab0_34 *v13;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    if (__builtin_expect(!!(a2 > 23), 1)) {
        v1 = 0;
    } else {
        switch ((uint64_t)a2) {
        case 0:
            v2 = (struct class_1465e2540 *)sub_14578f630(((struct s_14036ec40_0 *)(a1)), a3);
            break;
        case 1:
            v2 = (struct class_1465e2540 *)sub_1411b2910(((struct s_14036ec40_0 *)(a1)), a3, 0);
            break;
        case 2:
            v2 = (struct class_1465e2540 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), a3, 0);
            break;
        case 3:
            v2 = (struct class_1465e2540 *)sub_14166d960(((struct s_14036ec40_0 *)(a1)), a3, 0);
            break;
        case 4:
            v2 = (struct class_1465e2540 *)sub_141a0d5d0(((struct s_14036ec40_0 *)(a1)), a3, 0);
            break;
        case 5:
            v2 = (struct class_1465e2540 *)sub_1411acea0(((struct s_14036ec40_0 *)(a1)), a3);
            break;
        case 6:
            v2 = (struct class_1465e2540 *)sub_141364f90(((struct s_14036ec40_0 *)(a1)), a3);
            break;
        case 7:
            v2 = (struct class_1465e2540 *)sub_144959840(((struct s_14036ec40_0 *)(a1)), a3);
            break;
        case 8:
            v2 = (struct class_1465e2540 *)sub_144917990(((struct s_14036ec40_0 *)(a1)), a3);
            break;
        case 9:
            v2 = (struct class_1465e2540 *)sub_144959890(((struct s_14036ec40_0 *)(a1)), a3);
            break;
        case 10:
            v2 = (struct class_1465e2540 *)sub_1449221f0(((struct s_14036ec40_0 *)(a1)), a3);
            break;
        case 11:
            v2 = (struct class_1465e2540 *)sub_140b98160(((struct s_14036ec40_0 *)(a1)), a3, 0);
            break;
        case 12:
            v2 = (struct class_1465e2540 *)sub_1418d2700(((struct s_14036ec40_0 *)(a1)), a3);
            break;
        case 13:
            v2 = (struct class_1465e2540 *)sub_141606b70(((struct s_14036ec40_0 *)(a1)), a3);
            break;
        case 14:
            v2 = (struct class_1465e2540 *)sub_1418d2750(((struct s_14036ec40_0 *)(a1)), a3);
            break;
        case 15:
            v2 = (struct class_1465e2540 *)sub_14184e950(((struct s_14036ec40_0 *)(a1)), a3);
            break;
        case 16:
            v2 = (struct class_1465e2540 *)sub_1418d2660(((struct s_14036ec40_0 *)(a1)), a3);
            break;
        case 17:
            v2 = (struct class_1465e2540 *)sub_1449598e0(((struct s_14036ec40_0 *)(a1)), a3);
            break;
        case 18: case 19:
            v2 = (struct class_1465e2540 *)sub_145acd130(((struct s_14036ec40_0 *)(a1)), a3);
            break;
        case 20:
            v2 = (struct class_1465e2540 *)sub_144916810(((struct s_14036ec40_0 *)(a1)), a3);
            break;
        case 21:
            v2 = (struct class_1465e2540 *)sub_144959920(((struct s_14036ec40_0 *)(a1)), a3);
            break;
        case 22: case 23:
            v2 = (struct class_1465e2540 *)sub_145a8b710(((struct s_14036ec40_0 *)(a1)), a3);
            break;
        default:
            __unreachable();
        }
        local_50 = (uint64_t)v2;
        v3 = a1->f0x118_32;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v4 = ((struct s_141ae8ab0_32 *)(*(ptr_u *)(a1->f0x110_64 + ((uint64_t)(a3 % v3) << 3))));
            for (; v4 != NULL; v4 = ((struct s_141ae8ab0_32 *)(v4->f0x18_64))) {
                if (v4->f0x0_32 == a3) {
                    *(ptr_u *)(((char *)(sub_1408bbae0(v4->f0x10_64))) + 8) = v2;
                    return sub_1408bb600(v4->f0x10_64);
                }
            }
        }
        ((struct class_146529318 *)((struct class_146529318 *)&local_48))->ctor(sub_141ae8e00(&local_50));
        local_48 = (uint64_t)&g_146529318;
        v5 = a1->f0x118_32;
        if (v5 == 0) {
            sub_141922710(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 272)));
            v6 = a1->f0x118_32;
        } else {
            v6 = v5;
        }
        v7 = a3 % (uint32_t)v6;
        v8 = (void *)a1->f0x110_64;
        v9 = ((struct s_141ae8ab0_33 *)(*(ptr_u *)(((char *)(v8)) + (v7 << 3))));
        if (v9 != NULL) {
            v10 = v9;
            for (;;) {
                if (v10->f0x0_32 == a3) goto L_b12;
                v10 = (struct s_141ae8ab0_33 *)v10->f0x18_64;
                if (v10 == NULL) break;
            }
        }
        v11 = a1->f0x120_32 + 1;
        a1->f0x120_32 = v11;
        if (v11 == (uint32_t)v6) {
            if (a1->f0x127_8 != 0) {
                v12 = sub_1400f6200(v6);
                sub_141f8c410(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 272)), (uint32_t)v12);
                v8 = (void *)a1->f0x110_64;
                v7 = a3 % a1->f0x118_32;
            }
            v9 = ((struct s_141ae8ab0_33 *)(*(ptr_u *)(((char *)(v8)) + (v7 << 3))));
        }
        v13 = (struct s_141ae8ab0_34 *)sub_144f97130(32);
        if (v13 != NULL) {
            v13->f0x0_32 = a3;
            ((struct class_146529318 *)((struct class_146529318 *)&v13->f0x8_64))->ctor(0);
            v13->f0x8_64 = (uint64_t)&g_146529318;
            v13->f0x18_64 = (uint64_t)v9;
            v8 = (void *)a1->f0x110_64;
        }
        v14 = v7 << 3;
        *(ptr_u *)(((char *)(v8)) + v14) = v13;
        v10 = ((struct s_141ae8ab0_33 *)(*(ptr_u *)(a1->f0x110_64 + v14)));
    L_b12:
        sub_141ae8de0(((char *)((void *)v10)) + 8, local_40);
        v1 = sub_1408bb600(local_40);
        local_48 = (uint64_t)&g_146529318;
        sub_14065fe80(&local_40);
    }
    return v1;
}

void *sub_141ae8de0(void *a1, uint64_t a2)
{
    sub_1408bb7f0(((char *)(a1)) + 8, a2);
    return a1;
}

void *sub_141ae8e00(void *a1)
{
    void *v1;
    uint64_t v2;
    uint64_t local_20;

    sub_1402a5ca0(&local_20, ((struct s_1400bd5f0_0 *)(&g_149fed3f8)));
    v1 = (void *)local_20;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146546510 *)((struct class_146546510 *)8))->ctor(*(uint64_u *)a1);
    } else {
        v2 = sub_145171ec0(((uint64_t)(v1)));
        ((struct class_146546510 *)((struct class_146546510 *)((uint64_t)v1 + 8)))->ctor(*(uint64_u *)a1);
        sub_145171ef0((uint32_t)v2);
    }
    return v1;
}

void sub_141ae8e60(struct s_141ae8e60_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3;

    if (a1->f0x38_8 != 0) {
        return;
    }
    v1 = a1->f0x30_64;
    v2 = a1->f0xc_32;
    if ((a1->f0x20_64 | a1->f0x10_64) == 0) {
        v3 = a1->f0x8_32;
    } else {
        v3 = ((uint32_t (*)(FD_ANYARGS))((fn_t)a1->f0x28_64))(((char *)((void *)a1)) + 16);
    }
    a1->f0x30_64 = sub_141b41c10(v3 + v2, v1);
    return;
}

uint64_t sub_141ae8eb0(struct class_146697c50 *a1, uint32_t a2)
{
    struct s_144f62a80_2 *v1;
    void *v2, *v4, *v6;
    struct s_144f62a80_2 *v3;
    struct s_144f62a80_2 *v5;
    struct s_14003bdc0_0 *v7;
    uint32_t v8, v16, v55, v56;
    uint128_t v9, v10, v12, v13, v14, v15, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54;
    uint64_t v11, v17, v19, v57;
    uint128_t local_3c78;
    uint128_t local_3c68;
    uint8_t local_3c58[64];
    uint8_t local_3c18[64];
    uint8_t local_3bd8[16];
    uint8_t local_3bc8[15144];

    __chkstk();
    if (__builtin_expect(!!(a2 == 1), 1)) {
        v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699e40 *)((struct class_146699e40 *)local_3bd8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
        if ((uint8_t)sub_141450c60(a1, ((struct class_146699e40 *)(local_3bd8))) == 0) {
            sub_141450670(a1, ((struct class_146699e40 *)(local_3bd8)), 2);
        }
    } else if (a2 == 2) {
        v3 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)local_3bd8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3);
        *(uint32_u *)local_3c58 = 0;
        sub_141266040(((struct s_14036ed20_0 *)(((struct class_146695010 *)(a1))->sub_14036ec40())), 0x98f5fde0, local_3c58);
        if (*(uint32_u *)local_3c58 == 0xcdd95bc1) {
            if ((uint8_t)sub_1414508c0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bc8[15136] + 8)))) != 0) {
                a1->f0x61_8 = 4;
                a1->f0x62_8 = a1->f0x62_8 & 0xfd;
            }
        }
    } else {
        if (a2 != 0) {
            return 0x3c70;
        }
        v5 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v6 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)local_3bd8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint8_t *)(((char *)(v6)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v5);
        v7 = (struct s_14003bdc0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        sub_144ff7ca0(v7, 0x5e04d6d8);
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bc8[15136] + 8)))) + 123) != 1) {
            v8 = 0x17ebdb2e;
        } else {
            v9 = *(uint128_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bc8[15136] + 8)))) + 48);
            if (__builtin_expect(!!((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3bd8[8]))) == 0), 0)) {
                v10 = 0;
            } else {
                v11 = VCALL(local_3bd8, 30)(local_3bd8, 0);
                VCALL(local_3bd8, 33)(local_3bd8, (uint32_t)v11, local_3c58);
                v10 = *(uint128_t *)&local_3c58[16];
            }
            VCALL(local_3bd8, 17)(local_3bd8, local_3c58);
            v12 = *(uint128_t *)&local_3c58[16];
            v13 = v_fmul32x4(v10, v_fadd32x4(v_shuffle32x4(v12, v_shuffle32x4(v12, *(uint128_u *)&local_3c58[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(local_3bd8, 17)(local_3bd8, local_3c18);
            v14 = (uint32_t)v13;
            v15 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), *(uint128_u *)&local_3c18[32], v_fmuladd32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), *(uint128_u *)&local_3c18[16], v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_t *)local_3c18, *(uint128_u *)&local_3c18[48])));
            if (!(2.0f > as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2)) - as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2)))) {
                v8 = 0x17ebdb2e;
            } else {
                v16 = a1->f0x94_32;
                if (v16 == 0) {
                    v8 = 0xd4c29612;
                } else {
                    v17 = (uint64_t)v16 << 6;
                    v18 = 0;
                    v19 = 0;
                    do {
                        v18 = v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + v19 + 160));
                        v19 = v19 + 64;
                    } while (v17 != v19);
                    v20 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v16);
                    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
                    v22 = rcpps(v21);
                    VCALL(local_3bd8, 17)(local_3bd8, local_3c58, v22, u128(0xccbebc20ccbebc20, 0xccbebc20ccbebc20));
                    v23 = *(uint128_t *)&local_3c58[32];
                    v24 = *(uint128_t *)&local_3c58[16];
                    v25 = *(uint128_t *)&local_3c58[48];
                    v26 = *(uint128_t *)local_3c58;
                    v27 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
                    v28 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
                    v29 = v_fadd32x4(v_shuffle32x4(v24, v_shuffle32x4(v23, v24, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v31 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
                    v32 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
                    v33 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
                    v34 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
                    v35 = v_fmuladd32x4(v_fneg32x4(v34), v33, v_fmul32x4(v32, v31));
                    v36 = v_fmuladd32x4(v_fneg32x4(v31), v27, v_fmul32x4(v28, v33));
                    v37 = v_fmuladd32x4(v_fneg32x4(v28), v32, v_fmul32x4(v27, v34));
                    v38 = v_shuffle32x4(v_fmul32x4(v35, v23), 0, 0, 1, 2, 7);
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                    v41 = rcpps(v40);
                    v42 = v_shuffle32x4(v36, 0, 0, 4, 1, 5);
                    v43 = v_fmul32x4(v_fadd32x4(v_select32x4(v_fcmp_oeq32x4(v21, 0), u128(0xccbebc20ccbebc20, 0xccbebc20ccbebc20), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22)), v18)), v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v25)), v_fmuladd32x4(v_fmuladd32x4(v41, v40, u128(0xbf800000bf800000, 0xbf800000bf800000)), v41, v_fneg32x4(v41)));
                    v44 = v_shuffle32x4(v37, v35, 0, 4, 1, 5);
                    v45 = (uint32_t)v43;
                    v46 = rcpps(v29);
                    v47 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v37, v35, 2, 6, 3, 7), v_shuffle32x4(v36, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v44, v42, 2, 6, 3, 7), v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v44, v42, 0, 4, 1, 5)))), v_fmuladd32x4(v_fmuladd32x4(v46, v29, u128(0xbf800000bf800000, 0xbf800000bf800000)), v46, v_fneg32x4(v46)));
                    ((struct class_146698b60 *)((struct class_146698b60 *)local_3bd8))->vf60(&local_3c68);
                    v48 = v_shuffle32x4(v_fmul32x4(v47, local_3c68), 0, 0, 1, 2, 7);
                    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                    ((struct class_146698b60 *)((struct class_146698b60 *)local_3bd8))->vf61(&local_3c78);
                    v51 = v_shuffle32x4(v_fmul32x4(v47, local_3c78), 0, 0, 1, 2, 7);
                    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v53 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v54 = v_fcmp_uge32x4(0, v50);
                        v55 = 0x15904d31;
                        v56 = 0xd4c29612;
                    } else {
                        v54 = v_fcmp_uge32x4(0, v53);
                        v55 = 0x9002d3b9;
                        v56 = 0xba9c7d45;
                    }
                    v8 = (v54 & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? v56 : v55;
                }
            }
        }
        sub_14003bd80(v7, 0x61e34840, ((struct class_14667eb80 *)(sub_141ae9450(0xdd91088f, v8))));
    }
    *(ptr_u *)local_3bd8 = (void *)&g_146696f80;
    v57 = sub_144e2aa90(local_3bc8);
    return v57;
}

uint64_t sub_141ae9450(uint32_t a1, uint32_t a2)
{
    struct class_1463ce850 *v1;

    v1 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    return v1->vt->vf9(v1, a1, a2);
}

void class_1461fb740::dtor()
{
    this->vt = ((struct class_1461fb740_vtbl *)((void *)&g_1461fb740));
    if (this->f0x34_8 == 1) {
        sub_142533560(this, 0);
    }
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

int8_t sub_141ae94a0(uint64_t a1, struct s_141ae94a0_1 *a2, struct s_141ae94a0_2 *a3)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    v1 = sub_144ead9e0(*(uint32_u *)(*(uint64_u *)((a1 & 0xfffffffffffffff0) + 32) + 612));
    v2 = a3->f0x9c_32;
    if ((uint8_t)v1 == 0) {
        return sub_145832a60(a2->f0x20_32, v2);
    }
    v3 = *(uint8_t *)(*(uint64_u *)(sub_144e63d10(v2) + 2344) + 22);
    return v3;
}

uint64_t class_1465f72c0::vf3()
{
    memset(((char *)((void *)this)) + 480, 0, 512);
    return ((uint64_t)(memset(((void *)(this->f0x160_64)), 0, (uint64_t)this->f0x11_8 * 0xc520)));
}

void class_146636500::dtor()
{
    struct s_141ae9540_32 *v1;

    this->vt = ((struct class_146636500_vtbl *)((void *)&g_146636500));
    sub_141ae9580(((struct s_141ae9580_0 *)(*(uint64_u *)(this->f0x18_64 + 96))), this);
    v1 = (struct s_141ae9540_32 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}

void sub_141ae9580(struct s_141ae9580_0 *a1, struct class_146636500 *a2)
{
    void *v1, *v4;
    uint128_t v2;
    struct s_141ae9580_32 *v3, *v5;
    struct class_14663bde0 *v6;

    v1 = ((char *)((void *)a1)) + 64;
    ((uint64_t (*)(FD_ANYARGS))sub_14515adb0)(v1,   &v2);
    v3 = (struct s_141ae9580_32 *)a1->f0x38_64;
    v4 = ((char *)((void *)a1)) + 48;
    if (v3 == v4) {
        sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
    }
    for (;;) {
        v5 = (struct s_141ae9580_32 *)v3->f0x8_64;
        if (v3->f0x10_64 == (uint64_t)a2) break;
        if (v5 == v4) {
            sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
        }
        v3 = v5;
    }
    *(ptr_u *)(v3->f0x0_64 + 8) = v5;
    v5->f0x0_64 = v3->f0x0_64;
    *(uint128_u *)v3 = v_eq32x4(v2, v2);
    v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v6->vt->vf12__purecall(v6, v3);
    sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
}
