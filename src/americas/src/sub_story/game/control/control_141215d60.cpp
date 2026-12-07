#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/system/system_14006cfb0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140153db0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403693c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/renderer/renderer_140369840.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/renderer/renderer_1408aa5f0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/frontend/frontend_140b870b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e13b10.h"
#include "americas/src/sub_story/game/audio/audio_1410ffc60.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114a230.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/peds/peds_141655380.h"
#include "americas/src/sub_story/game/peds/peds_1416553b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14501d380.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_145214090.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/frontend/frontend_1454355a0.h"
#include "americas/src/sub_story/game/audio/audio_1456c6d50.h"
#include "americas/src/sub_story/game/animation/animation_145743be0.h"

void sub_141215d60(struct s_141215d60_0 *a1)
{
    struct s_141215d60_32 *v1;
    uint32_t v2, v4, v6, v7, v8, v9, v10, v11, v13, v14;
    struct s_141215d60_33 *v3;
    uint64_t v5;
    uint8_t v12;
    void *v15, *v16;
    struct s_141215d60_34 *v17;
    bool v18;
    struct s_141215d60_35 *v19;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = (struct s_141215d60_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = v2 & 0x1ffff;
    v5 = (uint64_t)v4 << 2;
    v6 = *(uint32_u *)(v3->f0x28_64 + v5);
    if ((~v6 & v3->f0x30_32) != 0) {
        return;
    }
    v7 = v2 & 0xfffe0000;
    if ((v6 & 0x7fe0000) != v7 || v3->f0x0_64 == 0) {
        return;
    }
    if (a1->f0xc0_32 == v2) {
        return;
    }
    a1->f0xc0_32 = v2;
    v8 = v1->f0x18_32;
    a1->f0xc4_32 = v8;
    a1->f0xfc_8 = a1->f0xfc_8 & 0x7f;
    v9 = v3->f0x30_32;
    v10 = *(uint32_u *)(v3->f0x28_64 + v5);
    v11 = v9 & v10;
    v12 = v1->f0x1c_32;
    if (__builtin_expect(!!((v12 & 4) == 0 || v8 == 1), 0)) {
        v13 = 0;
    } else {
        local_4c = v8;
        v14 = v3->f0x8_32;
        v15 = (void *)v3->f0x0_64;
        local_48 = (uint64_t)a1;
        v16 = ((char *)(v15)) + v14 * v4;
        v13 = (uint8_t)sub_144fbbe40(*(uint32_u *)(((char *)(v16)) + 180), *(uint32_u *)(((char *)(v16)) + 204)) ^ 1;
    }
    if (v11 != v9) {
        v17 = NULL;
    } else if ((v10 & 0x7fe0000) != v7) {
        v17 = NULL;
    } else {
        v17 = (struct s_141215d60_34 *)(v3->f0x8_32 * v4 + v3->f0x0_64);
    }
    v18 = v8 == 0;
    if (__builtin_expect(!!((v12 & 0x20) == 0 && (v13 | v18) != 0), 1)) {
        a1->f0x100_32 = (v17->f0xb4_32 >> 1) & 0x1f;
        sub_141215f30(a1, ((struct s_1401329f0_0 *)(v17)));
        v1 = (struct s_141215d60_32 *)a1->f0x18_64;
    }
    v19 = (struct s_141215d60_35 *)v1->f0x0_64;
    if (a1->f0x106_8 != 0) {
        sub_1412165e0(v19->f0x9c_32);
    } else if ((*(uint8_t *)(a1->f0x10_64 + 21) & 6) != 0) {
        if (sub_144d9fa40(v17->f0x9c_32) != 0) {
            sub_1412160d0(v17, 0, 1);
        } else {
            sub_1412165e0(v19->f0x9c_32);
        }
    } else {
        sub_1412160d0(v17, 0, 1);
    }
    sub_1412161b0(a1, v17, v19);
    if ((uint8_t)sub_140661910(((void *)(v17->f0x20_64))) == 0) {
        sub_141216470(v19, v17);
    }
    a1->f0x108_8 = 1;
    return;
}

void sub_141215f30(struct s_141215f30_0 *a1, struct s_141215f30_1 *a2)
{
    uint64_t v1;

    a1->f0xfc_8 = a1->f0xfc_8 | 0x20;
    sub_141215f90(((struct class_1462e68f0 *)(a2)));
    v1 = sub_141215f80(((struct s_14114a330_1 *)(a1->f0xe8_64)));
    a2->f0x100_8 = (a2->f0x100_8 & 0xef) | ((uint8_t)v1 << 4);
    return;
}

int8_t sub_141215f80(struct s_141215f80_0 *a1)
{
    if (a1 == NULL) {
        return 1;
    }
    return (int32_t)a1->f0x4_32 < 3;
}

uint64_t sub_141215f90(struct s_141215f90_0 *a1)
{
    struct s_141215f90_32 *v1;

    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aaf90));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v1 = (struct s_141215f90_32 *)sub_141216060(a1);
        if (v1 != NULL) {
            v1->f0x10_32 = (a1->f0xb4_32 >> 1) & 0x1f;
            return sub_141215fe0(a1, 22);
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_141215fe0(struct s_141215fe0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_141215fe0_32 *v3;
    struct s_142c071c0_0 *v4;

    v1 = a1->f0xb4_32;
    v2 = ((uint64_t)(sub_144fbbe40(v1, a1->f0xcc_32)));
    if (__builtin_expect(!!((uint8_t)v2 != 0 && a1->f0x30_8 != 2), 1)) {
        return v2;
    }
    if ((v1 & 0x3e) == 42) {
        v3 = (struct s_141215fe0_32 *)sub_1450d94f0(a1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_142c071c0_0 *)sub_144f37d50(v3->f0x54_32, v3->f0x58_32);
            if (v4 != NULL) {
                sub_142c071c0(v4, a1);
            }
        }
    }
    return sub_140b87230(a1, a2);
}

void *sub_141216060(struct s_141216060_0 *a1)
{
    uint32_t v1;
    uint16_t v2;
    struct s_141216060_33 *v3;
    void *v4, *v5;

    v1 = a1->f0x9c_32;
    v2 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 20) << 1));
    if (__builtin_expect(!!(v2 != 0xffff), 0)) {
        v3 = ((struct s_141216060_33 *)(*(ptr_u *)&g_14abbe040));
        v4 = (void *)v3->f0x140_64;
        if (v4 != NULL) {
            return ((char *)(v4)) + v2 * v3->f0x148_64;
        }
    }
    v5 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 160);
    return ((void *)(VCALL(v5, 1)(v5, a1, v1, 0)));
}

int32_t sub_1412160d0(struct s_1412160d0_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_1412160d0_32 *v1;
    struct s_1412160d0_33 *v2;
    uint32_t v3, v6;
    uint64_t v4, v5;

    v1 = (struct s_1412160d0_32 *)sub_1450449c0(a1->f0x9c_32);
    if (v1 != NULL) {
        if (__builtin_expect(!!((v_shl64x2(v_zext32to64x2(v1->f0x10_64), 63) & u128(0x8000000000000000, 0x8000000000000000)) != 0), 0)) {
            return 0;
        }
    }
    if (a3 != 0) {
        v2 = (struct s_1412160d0_33 *)sub_144e258f0(a1);
        if (v2 != NULL && v2->f0x10_32 != 0) {
            sub_1454355a0(v2, 1);
        }
    }
    if (class_1462e6510__vf21((struct class_1462e6510 *)a1) == 0) {
        sub_140ae0b10(a1, 0);
    }
    if (__builtin_expect(!!(((a2 ^ 1) | (class_1462e6510__vf21((struct class_1462e6510 *)a1) == 0)) != 0), 0)) {
        return 0;
    }
    v3 = a1->f0x9c_32;
    if ((uint8_t)sub_144f399e0(v3) != 0) {
        v4 = v3;
    } else {
        sub_140e13ed0(a1);
        v4 = a1->f0x9c_32;
    }
    if ((uint8_t)sub_144f399e0((uint32_t)v4) == 0) {
        return 0;
    }
    v5 = sub_14501d380((uint32_t)v4);
    v6 = (v4 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v5 != 0) {
        return v6;
    }
    sub_1401de7d0(a1);
    return v6;
}

void sub_1412161b0(struct s_1412161b0_0 *a1, struct s_1412161b0_1 *a2, struct s_140369840_0 *a3)
{
    struct s_1412161b0_32 *v1;
    struct class_14639cab0 *v2;
    struct s_1412161b0_33 *v3, *v5;
    uint64_t v4;

    v1 = (struct s_1412161b0_32 *)a1->f0x18_64;
    if (v1 != NULL && (v1->f0x1c_8 & 0x40) != 0) {
        return;
    }
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        if ((uint8_t)sub_140661910(((void *)(a2->f0x20_64))) != 0) {
            v2 = (struct class_14639cab0 *)sub_141655380(a3);
            if (v2 != NULL) {
                v3 = (struct s_1412161b0_33 *)a2->f0x20_64;
                if (__builtin_expect(!!(v3 == NULL), 0)) {
                    v4 = 0;
                } else {
                    v4 = v3->f0x60_64;
                }
                ((struct class_14639cab0 *)(v2))->vf43(((void *)(v4)));
            }
            if (a1->f0x100_32 == 22 && *(uint32_u *)(a1->f0x18_64 + 24) == 0) {
                sub_141216410(a3, a2);
            }
            sub_1452142c0(a1->f0xc0_32, a3, 1); return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1412162a0(((void *)(a2->f0x20_64))) != 0), 0)) {
        sub_145743be0(((struct s_140369600_34 *)(a1->f0x10_64)), a1->f0xc0_32, a3); return;
    }
    v5 = (struct s_1412161b0_33 *)a2->f0x20_64;
    if (__builtin_expect(!!(v5 != NULL && v5->f0x60_64 == 0x3d08de09c214409c), 0)) {
        sub_141216620(a3, a2, *(uint32_u *)(a1->f0x10_64 + 16)); return;
    }
    return;
}

uint64_t sub_1412162a0(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 17)(a1, 0x184670b7);
}

uint64_t sub_1412162c0(void *a1, uint64_t a2, uint32_t a3, struct class_146528ef0 *a4)
{
    struct s_1412162c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_1412162c0_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x80000 && *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 20) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe040 + 320) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaf90));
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
                a4 = ((struct class_146528ef0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146528ef0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf90));
    *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 20) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_146528ef0 *class_146528ef0::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146528ef0_vtbl *)((void *)&g_146528ef0));
    this->f0x10_32 = 0;
    return this;
}

__regs_t sub_141216410(struct s_14110b9b0_0 *a1, struct s_141216410_1 *a2)
{
    uint64_t v1, v4;
    uint128_t v2;
    struct s_141419550_0 *v3;

    v1 = ((uint64_t (*)(FD_ANYARGS))sub_140661910)(a2->f0x20_64,   &v2);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v1 = ((int32_t (*)(FD_ANYARGS))sub_14110b9b0)(a1,   &v2);
        if ((int32_t)v1 >= 0) {
            v3 = (struct s_141419550_0 *)sub_141655380(a1);
            ((void (*)(FD_ANYARGS))sub_145290d30)(a2, (uint32_t)v1,   &v2,   &v4);
            if (v3 != NULL) {
                return __tailcall(sub_141419550(v3, (uint32_t)v1));
            }
            v1 = v4;
        }
    }
    return __regs(  v1,   v2);
}

void sub_141216470(struct s_141216470_0 *a1, struct s_141216470_1 *a2)
{
    uint32_t v1, v5;
    struct s_141216470_32 *v2;
    int64_t v3;
    uint64_t v4, v6, v7, v8;
    uint64_t local_20;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return;
    }
    if ((uint8_t)sub_144e72580(v1) != 0) {
        return;
    }
    if ((uint8_t)sub_140051b90(((struct class_1463e5de0 *)(a1->f0x20_64))) != 0) {
        return;
    }
    if (((a1->f0xe8_32 >> 18) & 0xf) - 1 > 4) {
        return;
    }
    v2 = (struct s_141216470_32 *)a2->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x60_64;
    if (__builtin_expect(!!(v3 < -664035151100002384), 0)) {
        if (v3 != -9138898511947124559) {
            if (v3 != -2047691226069943859) {
                return;
            }
            sub_144e523e0(&local_20, a1->f0xf8_16);
            v4 = local_20;
            v5 = ((uint32_t)(v4 >> 32) + (uint32_t)v4 * 0x5cdcfaa7) & 0x7fffffff;
            v6 = v5 - (uint32_t)(((uint64_t)v5 * 0x2aaaaaab) >> 33) * 12;
            sub_145290d30(a2, v6);
            return;
        }
    } else if (v3 != -664035151100002384) {
        if (v3 == 4489761082085151969 || v3 == 444897870728262711) {
            sub_144e523e0(&local_20, a1->f0xf8_16);
            v7 = local_20;
            v6 = ((uint32_t)(v7 >> 32) - (uint32_t)v7) & 7;
            sub_145290d30(a2, v6);
        }
        return;
    }
    sub_144e523e0(&local_20, a1->f0xf8_16);
    v8 = local_20;
    v6 = ((uint32_t)(v8 >> 32) - (uint32_t)v8) & 3;
    sub_145290d30(a2, v6);
    return;
}

void sub_1412165e0(uint32_t a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144fbf8e0(a1)));
    if (v1 == 0) {
        return;
    }
    sub_1410ffe40(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1512))), ((void *)(v1))); return;
}

void sub_141216620(struct s_1456c6d50_0 *a1, struct s_141216620_1 *a2, uint32_t a3)
{
    void *v1;
    struct s_141216620_32 *v2;
    uint32_t v3, v4;
    uint64_t v5;

    v1 = (void *)a2->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_141216620_32 *)sub_144e8f430(((char *)(v1)) + 16, *(uint32_u *)&g_149ab147c);
    if (v2 == NULL || (int32_t)v2->f0xc_32 < 1) {
        return;
    }
    if (a3 != 0) {
        v3 = a3;
    } else {
        v4 = *(uint32_u *)v2->f0x10_64;
        if (v4 == 0) {
            return;
        }
        v3 = v4;
    }
    sub_14006cfb0(a2, v3, 0);
    v5 = sub_1456c6d50(a1, a2);
    if (v5 != 0) {
        sub_1416553b0(a2, v5, 0); return;
    }
    return;
}
