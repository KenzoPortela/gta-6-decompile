#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459baef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/scene/scene_1400702a0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/network/network_140306380.h"
#include "americas/src/sub_story/game/system/system_14032a9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/audio/audio_14043b780.h"
#include "americas/src/sub_story/game/camera/camera_1404dcf60.h"
#include "americas/src/sub_story/game/camera/camera_1404dd120.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140651b10.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/system/system_14081c020.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#include "americas/src/sub_story/game/frontend/frontend_140b715d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/system/system_140bdd040.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c79e00.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2fc30.h"
#include "americas/src/sub_story/game/camera/camera_140d88560.h"
#include "americas/src/sub_story/game/task/ai_140d88570.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/scene/scene_140dd2c40.h"
#include "americas/src/sub_story/game/camera/camera_140dd2c90.h"
#include "americas/src/sub_story/game/animation/animation_140e6d980.h"
#include "americas/src/sub_story/game/stats/stats_140f94830.h"
#include "americas/src/sub_story/game/renderer/renderer_1411707d0.h"
#include "americas/src/sub_story/game/peds/peds_141197270.h"
#include "americas/src/sub_story/game/streaming/streaming_141285cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/animation/animation_141750c90.h"
#include "americas/src/sub_story/game/network/network_141817330.h"
#include "americas/src/sub_story/game/network/network_141918360.h"
#include "americas/src/sub_story/game/stats/stats_141ca7a30.h"
#include "americas/src/sub_story/game/stats/stats_141ca7ac0.h"
#include "americas/src/sub_story/game/stats/stats_141ca7af0.h"
#include "americas/src/sub_story/game/stats/stats_141ca7b70.h"
#include "americas/src/sub_story/game/stats/stats_141ca7ba0.h"
#include "americas/src/sub_story/game/stats/stats_141ca7c80.h"
#include "americas/src/sub_story/game/stats/stats_141ca7dc0.h"
#include "americas/src/sub_story/game/animation/animation_141d574e0.h"
#include "americas/src/sub_story/game/network/network_1420a8b30.h"
#include "americas/src/sub_story/game/renderer/renderer_1420aef30.h"
#include "americas/src/sub_story/game/peds/peds_1427cc380.h"
#include "americas/src/sub_story/game/peds/peds_142cbfc30.h"
#include "americas/src/sub_story/game/audio/audio_142dc9070.h"
#include "americas/src/sub_story/game/peds/peds_143c932a0.h"
#include "americas/src/sub_story/game/peds/peds_143cb1830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fd5f20.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145265e00.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/stats/stats_145324730.h"
#include "americas/src/sub_story/game/task/ai_145324a90.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/peds/peds_1456b0a70.h"
#include "americas/src/sub_story/game/network/network_1459bbb70.h"
#include "americas/src/sub_story/game/network/network_145efc570.h"

void *sub_1459baef0(struct s_1459baef0_0 *a1)
{
    void *v1, *v2, *v14;
    uint32_t v3, v5, v11, v13;
    uint64_t v4;
    struct s_1459bb840_0 *v6;
    struct s_142dc9070_0 *v7;
    struct s_1459bb660_0 *v8;
    struct s_1459bb090_0 *v9;
    struct s_1404dd120_0 *v10;
    struct s_1459baef0_32 *v12;
    uint8_t local_1c[4];

    sub_1459bb210(a1);
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_1459bba70(((struct s_1459bba70_0 *)(((char *)((void *)a1)) + 160)));
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = ((uint64_t)(sub_140c91bb0(v3)));
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_1420a8b30(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 872))), v4);
        sub_14141b070(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 872))), ((void *)(v4)));
        v5 = *(uint32_u *)v2;
    } else {
        v5 = v3;
    }
    v6 = (struct s_1459bb840_0 *)sub_14074f4f0(v5);
    if (v6 != NULL) {
        sub_1459bb840(v6);
        v5 = *(uint32_u *)v2;
    }
    v7 = (struct s_142dc9070_0 *)sub_1451cada0(v5);
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_142dc9070(v7);
        v5 = *(uint32_u *)v2;
    }
    v8 = (struct s_1459bb660_0 *)sub_144d9f7c0(v5);
    if (v8 != NULL) {
        sub_1459bb660(v8);
        v5 = *(uint32_u *)v2;
    }
    v9 = (struct s_1459bb090_0 *)sub_1450bd950(v5);
    if (v9 != NULL) {
        sub_1459bb090(v9);
        v5 = *(uint32_u *)v2;
    }
    v10 = (struct s_1404dd120_0 *)sub_1404dd490(v5);
    if (v10 != NULL) {
        sub_1459bb1b0(v10);
        sub_1404dd120(v10);
    }
    sub_1459bb280(((struct s_1420aef30_0 *)(a1->f0x1068_64)));
    sub_1459bb0a0(((struct s_1402e0870_1 *)(a1->f0x1078_64)));
    sub_1459bb340(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), local_1c, ((struct s_1400016d0_33 *)(v1)));
    sub_1459bb080();
    v11 = *(uint32_u *)v2;
    v12 = (struct s_1459baef0_32 *)sub_144e726b0(v11);
    if (v12 == NULL) {
        v13 = v11;
    } else {
        sub_1459bb0c0(v12->f0x8_64);
        v13 = *(uint32_u *)v2;
    }
    v14 = (void *)sub_144edb7b0(v13);
    if (v14 != NULL) {
        return ((void *)(sub_1459bb140(((struct s_14000b5b0_32 *)(((char *)(v14)) + 7248)))));
    }
    return v14;
}

void sub_1459bb080(void)
{
    *(uint8_t *)&g_14a4bbf80 = 1;
    return;
}

void sub_1459bb090(struct s_1459bb090_0 *a1)
{
    if (a1->f0x720_64 == 0) {
        sub_141ca7af0(a1); return;
    }
    return;
}

void sub_1459bb0a0(struct s_1459bb0a0_0 *a1)
{
    a1->f0x180_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    return;
}

void sub_1459bb0c0(uint64_t a1)
{
    if ((uint8_t)sub_144e238f0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156)) == 0) {
        return;
    }
    sub_1459bb100(a1); return;
}

void sub_1459bb100(uint64_t a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = *(ptr_u *)(v1 + 40);
        if ((uint8_t)sub_144d9db40(v2) != 0) {
            sub_1459bb130(v2); return;
        }
    }
    return;
}

void sub_1459bb130(void *a1)
{
    sub_1459bb4d0(((char *)(a1)) + 2728); return;
}

uint64_t sub_1459bb140(struct s_1459bb140_0 *a1)
{
    uint64_t v1;

    v1 = sub_1459bb170(((struct s_14032a9c0_0 *)(a1)));
    a1->f0x4c_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 60) = 0;
    return v1;
}

uint64_t sub_1459bb170(struct s_1459bb180_0 *a1)
{
    return ((uint64_t)(sub_1459bb180(a1)));
}

struct s_1459bb180_0 *sub_1459bb180(struct s_1459bb180_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x30_8 != 5), 0)) {
        sub_14081c2e0(a1);
        a1->f0x30_8 = 5;
    }
    return a1;
}

void sub_1459bb1b0(struct s_1459bb1b0_0 *a1)
{
    uint64_t v1, v3;
    void *v2;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    if ((uint8_t)sub_144e52850(*(uint32_u *)(v1 + 156)) != 0) {
        v2 = (void *)a1->f0x18_64;
        if (v2 != NULL) {
            v3 = VCALL(v2, 1)(v2);
            if ((uint8_t)sub_144fd5f20((uint32_t)v3) == 0) {
                sub_140c7a0f0(a1, 0, 1); return;
            }
        }
    }
    return;
}

void sub_1459bb210(struct s_1459bb210_0 *a1)
{
    uint64_t v1;
    struct s_1455b9fd0_0 *v2;
    uint8_t local_a;
    uint8_t local_9;

    v1 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != 0) {
        v2 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(((void *)(v1)));
        local_9 = 255;
        local_a = 255;
        sub_140b715d0(v2, 0xc1f0f7a6, ((uint64_t)(sub_143cb1830)), a1, ((uint64_t)(&local_9)), ((uint64_t)(&local_a)));
    }
    return;
}

void sub_1459bb280(struct s_1459bb280_0 *a1)
{
    uint64_t v1, v2;
    uint8_t local_18[16];

    a1->f0x720_32 = 0;
    a1->f0x730_32 = 0;
    if (__builtin_expect(!!(a1->f0x742_16 != 0), 0)) {
        v1 = a1->f0x738_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    a1->f0x738_64 = 0;
    a1->f0x740_32 = 0;
    if (__builtin_expect(!!(a1->f0x752_16 != 0), 0)) {
        v2 = a1->f0x748_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    a1->f0x748_64 = 0;
    a1->f0x750_32 = 0;
    sub_1453245b0(((struct s_140d885d0_0 *)(((char *)((void *)a1)) + 1884)), ((void *)(a1->f0x8_64)));
    sub_145324580(((struct s_140d885d0_0 *)(local_18)), ((void *)(a1->f0x8_64)));
    sub_1459bb3c0(((struct s_140d885d0_0 *)(local_18)));
    sub_145324a90(((struct s_140006c10_32 *)(local_18)));
    return;
}

void sub_1459bb340(struct class_1465a8b10 *a1, void *a2, struct s_1459bb340_2 *a3)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_1459bb340_32 *v3;

    if ((uint8_t)sub_14043b780(a3->f0x9c_32) != 0) {
        v1 = 0x1ffff;
    } else {
        v2 = sub_140651480(a1, a3, 0x20044, 0, 1, 5);
        if (v2 == 0) {
            v1 = 0x1ffff;
        } else {
            v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab5cff8));
            v4 = (uint32_t)((v2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            v1 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        }
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_1459bb3c0(struct s_145324730_0 *a1)
{
    struct s_1459bb3c0_32 *v1;
    struct s_1459bb3c0_33 *v2;
    struct s_1459bb3c0_34 *v3;

    if (__builtin_expect(!!(sub_14050b990(a1) != 0), 0)) {
        return;
    }
    sub_14050ba00(a1);
    sub_140004b40(((struct s_140004b40_0 *)(&g_1499fd168)));
    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499fd018));
    if (__builtin_expect(!!(v1->f0xc_32 == v1->f0x10_32), 0)) {
        sub_1405e3530(a1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499fd168))); return;
    }
    v2 = (struct s_1459bb3c0_33 *)sub_141ca7a30();
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        *(v256_u *)(((char *)((void *)v2)) + 16) = v256(0, 0, 0, 0);
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        sub_1459bb4a0(((struct s_140003340_34 *)(v2)));
        v2->f0x30_32 = 0x1ffff;
        if ((uint8_t)sub_1459bb580(a1, v2) != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499fd168))); return;
        }
        sub_1405e3530(a1);
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fd018));
        sub_1455060a0(v3, v2);
        if (v3->f0x18_64 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499fd168))); return;
        }
        sub_140189080(v3, v2);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499fd168))); return;
    }
    if ((uint8_t)sub_1459bb580(a1, 0) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499fd168))); return;
    }
    sub_1405e3530(a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499fd168))); return;
}

struct s_1459bb4a0_0 *sub_1459bb4a0(struct s_1459bb4a0_0 *a1)
{
    *(uint64_u *)a1 = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x1ffff0001ffff;
    a1->f0x10_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)a1)) + 20) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 32) = 0;
    return a1;
}

void sub_1459bb4d0(void *a1)
{
    struct s_1459bb4d0_32 *v1, *v3;
    uint32_t v2;
    uint64_t v4;

    if (__builtin_expect(!!(*(uint8_t *)&g_14a9e7c00 == 0), 0)) {
        *(uint64_u *)a1 = 0;
    } else {
        v1 = ((struct s_1459bb4d0_32 *)(*(ptr_u *)a1));
        if (v1 == NULL) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7bd8)));
            v2 = *(uint32_u *)&g_14a9e7bcc;
            if (v2 != 0) {
                v3 = ((struct s_1459bb4d0_32 *)(*(ptr_u *)&g_14a9e7bd0));
                v4 = v2;
                do {
                    if (v3->f0x35_8 == 0) {
                        *(ptr_u *)a1 = v3;
                        goto L_b9;
                    }
                    v3 = ((struct s_1459bb4d0_32 *)(((char *)((void *)v3)) + 56));
                    v4 = v4 - 1;
                } while (v4 != 0);
            }
            v3 = ((struct s_1459bb4d0_32 *)(*(ptr_u *)a1));
            if (v3 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7bd8))); return;
            }
        L_b9:
            v3->f0x34_16 = 257;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7bd8)));
            v1 = ((struct s_1459bb4d0_32 *)(*(ptr_u *)a1));
        }
        *(v256_u *)(((char *)((void *)v1)) + 16) = *(v256_u *)&g_14ab5cdc0;
        *(uint32_u *)(*(uint64_u *)a1 + 48) = 0;
    }
    return;
}

int32_t sub_1459bb580(struct s_1459bb580_0 *a1, struct s_141ca7dc0_1 *a2)
{
    uint32_t v1, v2, v4, v5, v8, v11;
    struct s_1459bb580_32 *v3;
    void *v6, *v13;
    uint64_t v7, v9;
    bool v10;
    struct s_1459bb580_33 *v12;
    uint8_t local_28[4];
    uint8_t local_24[4];

    if ((uint8_t)sub_141ca7dc0(a1, a2) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x4_32;
        if (v2 == 0x1ffff) {
            v1 = 0;
        } else {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) != 0) {
                v1 = 0;
            } else if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                v1 = 0;
            } else {
                v6 = (void *)v3->f0x0_64;
                if (v6 == NULL) {
                    v1 = 0;
                } else {
                    v7 = (uint64_t)v6 + v4 * v3->f0x8_32 + 156;
                    v8 = *(uint32_u *)v7;
                    v9 = ((uint64_t)(sub_145226dc0(v8)));
                    v10 = v9 != 0;
                    v1 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)v10;
                    if (__builtin_expect(!!(v10), 0)) {
                        sub_145324730(((struct s_140d885d0_0 *)(v9 + 2232)), local_28);
                        v11 = *(uint32_u *)v7;
                    } else {
                        v11 = v8;
                    }
                    v12 = (struct s_1459bb580_33 *)sub_144da6540(v11);
                    if (v12 != NULL) {
                        v13 = (void *)v12->f0x1068_64;
                        if (v13 != NULL) {
                            sub_145324730(((struct s_140d885d0_0 *)(((char *)(v13)) + 1884)), local_24);
                            v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                        }
                    }
                }
            }
        }
    }
    return v1;
}

void sub_1459bb660(struct s_1459bb660_0 *a1)
{
    void *v1;
    uint8_t v2;
    struct s_141918970_0 *v3;
    struct class_1463aefc0 *v4, *v5;
    struct s_1459bb660_33 *v6;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint8_t *)(sub_144e59150(*(uint32_u *)(((char *)(v1)) + 156)) + 43);
    if (__builtin_expect(!!((v2 & 2) == 0), 0)) {
        if (__builtin_expect(!!((a1->f0x177_8 & 0x40) == 0), 0)) {
            v3 = (struct s_141918970_0 *)a1->f0x1eb0_64;
            if (v3 != NULL) {
                sub_145efc570(v3); return;
            }
        }
        return;
    }
    if ((v2 & 1) != 0) {
        if ((a1->f0x177_8 & 0x40) == 0) {
            v3 = (struct s_141918970_0 *)a1->f0x1eb0_64;
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                sub_145efc570(v3); return;
            }
        }
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1459bb750(((struct class_1463aefc0 *)(a1->f0x1dc0_64))) != 0), 0)) {
        v4 = (struct class_1463aefc0 *)a1->f0x1dc0_64;
        if (v4 != NULL) {
            v4->vt->vf3(v4, 1);
        }
        a1->f0x1dc0_64 = 0;
    }
    v5 = (struct class_1463aefc0 *)sub_144f97130(304);
    if (v5 != NULL) {
        ((struct class_1463aefc0 *)(v5))->ctor(v1);
    }
    a1->f0x1dc0_64 = (uint64_t)v5;
    sub_1459bb790(((char *)((void *)a1)) + 8144, 6, 1);
    v6 = ((struct s_1459bb660_33 *)(*(ptr_u *)&g_14ab760a0));
    *(uint8_t *)&g_1492dd340 = 0;
    sub_1459bb770(((struct class_1461fd800 *)(*(uint64_u *)(v6->f0x440_64 + 1392))), a1);
    if ((a1->f0x177_8 & 0x40) == 0) {
        v3 = (struct s_141918970_0 *)a1->f0x1eb0_64;
        if (v3 != NULL) {
            sub_145efc570(v3); return;
        }
    }
    return;
}

uint64_t sub_1459bb750(struct class_1463aefc0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        return a1->vt->vf0(a1, 0x918dbd5a);
    }
    return 0;
}

void sub_1459bb770(struct s_140054d50_0 *a1, void *a2)
{
    struct s_1459bb770_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab170));
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(a1, v3, v2); return;
}

int32_t sub_1459bb790(void *a1, uint32_t a2, uint8_t a3)
{
    sub_141ca7ac0(((char *)(a1)) + 3992, a2, a3);
    sub_141ca7ac0(((char *)(a1)) + 4384, a2, a3);
    sub_141ca7ac0(((char *)(a1)) + 4776, a2, a3);
    sub_141ca7ac0(((char *)(a1)) + 5168, a2, a3);
    sub_141ca7ac0(((char *)(a1)) + 5560, a2, a3);
    sub_141ca7ac0(((char *)(a1)) + 5952, a2, a3);
    sub_141ca7ac0(((char *)(a1)) + 6344, a2, a3);
    sub_141ca7ac0(((char *)(a1)) + 8512, a2, a3);
    return sub_141ca7ac0(((char *)(a1)) + 8904, a2, a3);
}

void sub_1459bb840(struct s_1459bb840_0 *a1)
{
    struct s_1459bb840_34 *v1;
    uint32_t v2, v3;
    struct s_1459bb9a0_0 *v4;

    sub_140a0b9c0(a1);
    sub_1459bb950(a1);
    sub_1459bb930(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 112))), a1);
    sub_1409c7440(a1);
    sub_140424c90(a1);
    sub_140dd2c40(a1);
    sub_1409c72e0(a1);
    sub_140424c20(a1);
    sub_140dd2c90(a1);
    sub_1409c7330(a1);
    sub_140bdd200(a1);
    sub_140bdd250(a1);
    sub_141197270(a1);
    sub_140a0ba10(a1);
    v1 = (struct s_1459bb840_34 *)sub_145265e00(a1->f0x8_64);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e2dfb0(v2) != 0), 0)) {
        sub_140070790(a1, 2);
        v3 = v1->f0x9c_32;
    } else {
        v3 = v2;
    }
    v4 = (struct s_1459bb9a0_0 *)sub_144d9f7c0(v3);
    if (v4 != NULL) {
        sub_1459bb9a0(v4, 0xffffffff); return;
    }
    return;
}

void sub_1459bb930(struct s_140054d50_0 *a1, void *a2)
{
    struct s_1459bb930_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aae40));
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(a1, v3, v2); return;
}

void sub_1459bb950(struct s_1459bb950_0 *a1)
{
    struct s_1459bb950_32 *v1;
    struct s_1459bb950_33 *v2;
    struct s_140d2fdb0_0 *v3;

    v1 = (struct s_1459bb950_32 *)sub_145265e00(a1->f0x8_64);
    if (v1 != NULL) {
        v2 = (struct s_1459bb950_33 *)sub_1404dd490(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_140d2fdb0_0 *)v2->f0x18_64;
            if (v3 != NULL) {
                sub_141d574e0(((struct class_1461f7b20 *)(((char *)((void *)a1)) + 16)), v3); return;
            }
        }
    }
    return;
}

void sub_1459bb9a0(struct s_1459bb9a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint8_t local_38[8];
    uint64_t local_30;

    *(uint64_u *)&a1->f0xe9c_32 = 0x400000003;
    *(uint64_u *)(((char *)((void *)a1)) + 3748) = 0x300000002;
    sub_144e523e0(local_38, 1);
    QueryPerformanceCounter(&local_30);
    sub_144ea3f00(local_38, ((void *)(local_30)));
    sub_141285f60(((char *)((void *)a1)) + 3740, ((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0xea8_32 << 2) + 3740, ((uint64_t)(local_38)));
    v1 = (int64_t)(int32_t)a1->f0xea8_32 << 2;
    if (__builtin_expect(!!(*(uint32_u *)(((char *)((void *)a1)) + v1 + 3736) == a2), 0)) {
        *(uint32_u *)(((char *)((void *)a1)) + 3740 + v1 - 4) = a1->f0xe9c_32;
        a1->f0xe9c_32 = a2;
    }
    v2 = ((uint64_t)(sub_14074f4f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156))));
    if (v2 != 0) {
        sub_1459bba60(v2);
    }
    return;
}

void sub_1459bba60(uint64_t a1)
{
    sub_140424c90(((void *)(a1))); return;
}

void sub_1459bba70(struct s_1459bba70_0 *a1)
{
    struct s_1459bba70_32 *v1;
    struct s_1459bba70_33 *v2;
    void *v3, *v7;
    uint64_t v4;
    struct s_1459bba70_34 *v5;
    uint32_t v6, v8;
    uint8_t local_30[16];

    v1 = (struct s_1459bba70_32 *)a1->f0x268_64;
    a1->f0xb9c_32 = 0;
    v2 = (struct s_1459bba70_33 *)sub_141ca7b70(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v2 = (struct s_1459bba70_33 *)sub_141ca7ba0();
    }
    if (((uint64_t)(sub_144f3a220(v2->f0xe80_32))) != (uint64_t)v1) {
        v3 = ((char *)((void *)v2)) + 32;
        v4 = sub_1459bbb70(v1->f0x9c_32);
        sub_141817330(((struct class_1465ad8c0 *)(v3)), v1, (uint32_t)v4, 1);
    }
    sub_140e6d980(v2);
    sub_144f92f10(((struct s_140d885d0_0 *)(local_30)), v1);
    v5 = (struct s_1459bba70_34 *)sub_140d885d0(((struct s_140d885d0_0 *)(local_30)));
    if (v5 == NULL) {
        sub_1450422a0(((struct s_140d885d0_0 *)(local_30)));
        return;
    }
    v6 = v5->f0xc_32;
    v7 = (void *)v5->f0x10_64;
    if (__builtin_expect(!!((uint32_t)sub_140d88570(v6, v7, v1) == -1), 0)) {
        sub_140f94b30(v5, v1);
        v8 = v5->f0xc_32;
        v7 = (void *)v5->f0x10_64;
    } else {
        v8 = v6;
    }
    if (__builtin_expect(!!(((uint64_t)(sub_1407d3490(v8, v7, v5->f0x1c_32))) != (uint64_t)v1), 0)) {
        sub_140d88560(v5, v1);
    }
    v5->f0x19_8 = 1;
    v5->f0x20_8 = v5->f0x20_8 | 0x10;
    sub_1450422a0(((struct s_140d885d0_0 *)(local_30)));
    return;
}
