#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140ec77f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/camera/camera_1401a1a90.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/scene/scene_14036d500.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_1406438f0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_140a61470.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddcff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"
#include "americas/src/sub_story/game/script/script_144f62380.h"
#include "americas/src/sub_story/game/task/ai_144fb8980.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/scene/scene_14506e3e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f80c0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6d40.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd380.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140ec77f0(void *a1, uint64_t a2, uint32_t a3, struct class_146377330 *a4)
{
    struct s_140ec77f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140ec77f0_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 56) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 896) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab1b8));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (__builtin_expect(!!(v2 == v5), 0)) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_146377330 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146377330 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab1b8));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 56) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140ec7920(struct s_140ec7920_0 *a1, uint64_t a2, struct s_140ec7920_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_146377330 *)((struct class_146377330 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

void sub_140ec7970(struct s_140ec7970_0 *a1, uint64_t a2)
{
    struct s_140ec7970_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140ec7970_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 156) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1240)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab1b8));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t class_146377330::vf1()
{
    uint64_t v1, v5, v9, v10, v11;
    void *v2, *v8, *v12;
    struct s_140ec79c0_35 *v3;
    uint8_t v4, v15;
    struct s_140ec79c0_38 *v6;
    struct s_140ec79c0_39 *v7;
    struct s_140ec79c0_40 *v13;
    struct s_140ec79c0_42 *v14;

    v1 = this->f0x8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = ((struct s_14002dec0_36 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4072)));
    if (v3 == NULL || v3->f0x80_64 != *(uint64_u *)(*(uint64_u *)&g_1499aad30 + 0x3960)) {
        v4 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028;
        *(uint16_u *)v5 = *(uint16_u *)v5 + 1;
        v4 = 1;
    }
    v6 = ((struct s_1400027a0_34 *)(*(ptr_u *)(((char *)(v2)) + 32)));
    v7 = (struct s_140ec79c0_39 *)sub_144e25990(*(uint32_u *)(((char *)(v2)) + 156));
    sub_140ec7cd0(((struct class_146208640 *)(v7->f0x20_64)));
    sub_144e71130(this->f0x50_32);
    this->f0x56_16 = 0;
    this->f0x58_32 = 0;
    v8 = (void *)this->f0x38_64;
    if (v8 != NULL) {
        memset(v8, 0, (uint32_t)this->f0x54_16 << 6);
        if (this->f0x54_16 != 0) {
            v9 = 0;
            v10 = 42;
            do {
                v9 = v9 + 1;
                v11 = this->f0x38_64 + v10;
                *(uint64_u *)(v11 - 10) = 0xffffffff00000000;
                *(uint8_t *)v11 = 0;
                *(uint16_u *)(v11 - 2) = 0xffff;
                v10 = v10 + 64;
            } while (v9 < this->f0x54_16);
        }
    }
    this->f0x558_64 = 0xffffffff00000000;
    this->f0x560_64 = 0;
    this->f0x568_32 = 0;
    this->f0x56e_8 = this->f0x56e_8 & 0xf8;
    this->f0x550_64 = 0;
    this->f0x56c_8 = 0;
    this->f0x4c0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1224) = v256(0, 0, 0, 0);
    this->f0x4e8_64 = 0;
    this->f0x578_64 = 0xbf800000;
    this->f0x58c_16 = 0;
    this->f0x56d_8 = this->f0x56d_8 & 0x20;
    this->f0x548_64 = 0xffffffff00000000;
    this->f0x4f0_32 = 0x3a98;
    *(v256_u *)(((char *)((void *)this)) + 1936) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1968) = v256(0, 0, 0, 0);
    this->f0x7d0_16 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1136) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 1144) = 0xbf800000bf800000;
    sub_140ec7e20(((struct s_1400643a0_34 *)(this)));
    sub_140ec7ec0(((struct s_140ec7ec0_0 *)(sub_144f59270(this))), v2);
    sub_140ec7d40(((struct s_1400643a0_34 *)(this)), 1);
    this->f0x4b0_32 = 0xbf800000;
    v12 = ((char *)(v2)) + 64;
    v13 = (struct s_140ec79c0_40 *)v7->f0x18_64;
    sub_14506e3e0(v13, v12);
    if ((v13->f0x19_8 & 1) != 0) {
        sub_140a61470(v13);
    }
    sub_1401e3f50(v13);
    sub_140ec7cc0(((struct class_1465b0700 *)(this)), v13);
    VCALL(v13, 136)(v13, 0, 0);
    v13->f0x1f_8 = v13->f0x1f_8 | 0x40;
    *(ptr_u *)(((char *)(sub_1451e6d40(((struct s_140007c20_0 *)(v13->f0x170_64)), v13->f0x1a0_64))) + 8) = v12;
    v14 = (struct s_140ec79c0_42 *)sub_140ec7d00(v6->f0x264_32);
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        v15 = *(uint8_t *)(((char *)(sub_144db6300(v14->f0x20_64, v14->f0x28_64))) + 70);
        v14 = (struct s_140ec79c0_42 *)sub_140ec7fc0(this, v15, 0xffffffff);
    }
    if (v4 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v14 = ((struct s_140066da0_32 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint16_u *)(((char *)((void *)v14)) + 5028) = *(uint16_u *)(((char *)((void *)v14)) + 5028) - 1;
    }
    return (uint64_t)v14;
}

void sub_140ec7cc0(struct class_1465b0700 *a1, void *a2)
{
    ((struct class_1465b0700 *)(a1))->vf8(a2); return;
}

void sub_140ec7cd0(struct class_146208640 *a1)
{
    class_146208640__vf138(a1, 0, 1, ((struct s_140007c20_0 *)(((char *)((void *)a1)) + 480)), 0, 0);
    return;
}

uint64_t sub_140ec7d00(uint32_t a1)
{
    struct s_140ec7d00_32 *v1;

    if (__builtin_expect(!!(a1 == 0xf6a70676), 1)) {
        return 0;
    }
    v1 = (struct s_140ec7d00_32 *)sub_1450f80c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct s_140ec7d00_32 *)sub_1450f80c0(0xb905d604);
    }
    return ((uint64_t)(sub_144fb8980(v1, v1->f0x4_32, 0)));
}

void sub_140ec7d40(struct s_140ec7d40_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v6;
    int32_t v2, v8;
    uint64_t v3;
    struct s_140ec7d40_32 *v5;
    struct s_140ec7d40_33 *v7;
    struct s_1402779c0_0 *v9;
    uint8_t local_30[8];

    v1 = a1->f0x4ac_32;
    v2 = v1 << 28;
    a1->f0x4ac_32 = (v1 & 0xfffffff0) | (a2 & 0xf);
    v3 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v4 = *(uint32_u *)v3;
    v5 = (struct s_140ec7d40_32 *)sub_144e63d10(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        v7 = (struct s_140ec7d40_33 *)v5->f0x860_64;
        if (v7 == NULL) {
            v6 = v4;
        } else {
            v7->f0x154_8 = ((a2 > 3) << 2) | (v7->f0x154_8 & 0xfb);
            v6 = *(uint32_u *)v3;
        }
    }
    v8 = v2 >> 28;
    v9 = (struct s_1402779c0_0 *)sub_14531ddb0(v6);
    if (v9 != NULL) {
        *(uint32_u *)local_30 = v8;
        *(uint32_u *)&local_30[4] = a2;
        sub_1402779c0(v9, 2, local_30);
    }
    if (__builtin_expect(!!(((a2 < 4) | (v8 > 3)) == 0), 0)) {
        sub_1406438f0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 176))), a1);
    }
    return;
}

void sub_140ec7e20(struct s_140ec7e20_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_140ec7e20_32 *v3;
    struct s_140ec7e20_33 *v4;
    struct s_140ec7e20_34 *v5;

    a1->f0x544_32 = 0;
    a1->f0x4f4_64 = 0x1ffff0001ffff;
    *(v256_u *)(((char *)((void *)a1)) + 1312) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1280) = v256(0, 0, 0, 0);
    a1->f0x53f_32 = 0;
    v1 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0))));
    if (v1 == 0) {
        return;
    }
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192);
    if (v2 == 255) {
        return;
    }
    v3 = ((struct s_140218410_32 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16)));
    if (v3 != NULL) {
        v4 = (struct s_140ec7e20_33 *)((uint64_t (*)(FD_ANYARGS))sub_144f62380)(v3->f0x28_64, 255);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = (struct s_140ec7e20_34 *)v4->f0x90_64;
            if (v5 != NULL) {
                v5->f0x6f5_64 = 0;
                v5->f0x6f0_64 = 0;
            }
        }
    }
    return;
}

void sub_140ec7ec0(struct s_140ec7ec0_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_48;

    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                a1->f0x28_64 = (uint64_t)a2;
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48))); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 0x10000);
            v6 = v1 == v5;
            if (__builtin_expect(!!(v1 != v5), 1)) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = a1->f0x40_64;
                v9 = v7;
                for (;;) {
                    if (__builtin_expect(!!(v8 < 4294967296), 0)) {
                        pause();
                        v8 = a1->f0x40_64;
                    } else {
                        v10 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                        v11 = v8 == v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b17;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = a1->f0x40_64;
            do {
                local_48 = v13;
                for (; v13 <= 4294967295; v13 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, &local_48) != 0) goto L_b17;
                }
                v14 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_48 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}

int8_t sub_140ec7fc0(struct s_140ec7fc0_0 *a1, uint8_t a2, int32_t a3)
{
    uint8_t v1, v2;

    v1 = a3 > -1;
    if ((v1 & (a3 != 66)) != 0) {
        v2 = v1;
    } else {
        a1->f0x10_32 = (a1->f0x10_32 & 0xfffffffe) | a2;
        v2 = a2;
    }
    return v2;
}

struct class_146377330 *class_146377330::ctor()
{
    uint64_t v1, v2, v5;
    uint128_t v3, v4, v6;
    uint32_t v7;
    void *v8, *v9, *v10;

    this->f0x8_64 = 0;
    this->vt = ((struct class_146377330_vtbl *)((void *)&g_146377330));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x10_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x14_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x18_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x1c_32 = 0;
    }
    this->f0x20_16 = 0;
    this->f0x22_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    this->f0x48_64 = 0;
    this->f0x50_64 = 0x8ffffffff;
    this->f0x58_32 = 0;
    this->f0x5c_8 = 0;
    this->f0x60_64 = 256;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), 0));
    v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
    v6 = v_shuffle32x4(v_fmul32x4(v4, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v5 << 64) | v5, 0, 1, -1, 4);
    *(uint128_t *)(((char *)((void *)this)) + 1152) = v6;
    *(uint128_t *)(((char *)((void *)this)) + 1168) = v6;
    this->f0x4a0_64 = 0;
    this->f0x4a8_32 = 0;
    this->f0x4ac_32 = (this->f0x4ac_32 & 0xfffffff0) + 1;
    this->f0x4b0_64 = 0x3ecccccdbf800000;
    this->f0x4b8_32 = 0xbf800000;
    this->f0x4bc_16 = 0xffff;
    this->f0x4c0_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(0);
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x4c8_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x4d0_64 = 0;
    }
    this->f0x4e8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1240) = 0;
    this->f0x4f4_64 = 0x1ffff0001ffff;
    this->f0x548_64 = 0xffffffff00000000;
    this->f0x550_32 = 0;
    this->f0x558_64 = 0xffffffff00000000;
    this->f0x560_32 = 0;
    this->f0x56d_8 = this->f0x56d_8 & 0xc0;
    this->f0x56e_8 = this->f0x56e_8 & 0xe7;
    this->f0x570_64 = 0xffffffff00000000;
    this->f0x578_32 = 0xbf800000;
    *(uint128_u *)(((char *)((void *)this)) + 1404) = 0;
    this->f0x58c_32 = 0xff0000;
    sub_142d75910(((struct s_142d75910_0 *)(((char *)((void *)this)) + 1424)));
    this->f0x630_64 = 3;
    this->f0x758_64 = 0;
    this->f0x760_32 = 0;
    this->f0x750_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1840) = v256(0, 0, 0, 0);
    this->f0x768_64 = 127;
    this->f0x770_64 = 127;
    this->f0x778_8 = 0;
    this->f0x7e0_64 = 0;
    this->f0x7e8_32 = 0;
    this->f0x8b0_64 = 0;
    this->f0x8bc_32 = 0;
    this->f0x8c0_8 = 0;
    this->f0x77c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1936) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1968) = v256(0, 0, 0, 0);
    this->f0x7d0_16 = 0;
    ((struct class_14641c978 *)((struct class_14641c978 *)((uint64_t)this + 2256)))->ctor_5();
    this->f0xa60_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2624) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 2664) = 0;
    this->f0xa78_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2032) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2040) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2048) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 2056) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2064) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2072) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 2080) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2096) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2104) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2112) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 2120) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2128) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2136) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 2144) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2160) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2168) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2176) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 2184) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2192) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2200) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 2208) = 0;
    v7 = this->f0x634_32;
    v8 = ((char *)((void *)this)) + (uint64_t)v7 * 80;
    *(uint32_u *)(((char *)(v8)) + 1616) = 0;
    *(uint128_t *)(((char *)(v8)) + 1600) = 0;
    *(uint128_t *)(((char *)(v8)) + 1632) = 0;
    *(uint64_u *)(((char *)(v8)) + 1648) = 0xffffffff00000000;
    *(uint16_u *)(((char *)(v8)) + 1656) = 256;
    *(uint8_t *)(((char *)(v8)) + 1658) = 0;
    *(uint128_t *)(((char *)(v8)) + 1664) = 0;
    v9 = ((char *)((void *)this)) + (uint64_t)(v7 + 1) * 80;
    *(uint32_u *)(((char *)(v9)) + 1616) = 0;
    *(uint128_t *)(((char *)(v9)) + 1600) = 0;
    *(uint128_t *)(((char *)(v9)) + 1632) = 0;
    *(uint64_u *)(((char *)(v9)) + 1648) = 0xffffffff00000000;
    *(uint16_u *)(((char *)(v9)) + 1656) = 256;
    *(uint8_t *)(((char *)(v9)) + 1658) = 0;
    *(uint128_t *)(((char *)(v9)) + 1664) = 0;
    v10 = ((char *)((void *)this)) + (uint64_t)(v7 + 2) * 80;
    *(uint32_u *)(((char *)(v10)) + 1616) = 0;
    *(uint128_t *)(((char *)(v10)) + 1600) = 0;
    *(uint128_t *)(((char *)(v10)) + 1632) = 0;
    *(uint64_u *)(((char *)(v10)) + 1648) = 0xffffffff00000000;
    *(uint16_u *)(((char *)(v10)) + 1656) = 256;
    *(uint8_t *)(((char *)(v10)) + 1658) = 0;
    *(uint128_t *)(((char *)(v10)) + 1664) = 0;
    this->f0x634_32 = v7 + 3;
    this->f0x628_32 = 0;
    return this;
}
