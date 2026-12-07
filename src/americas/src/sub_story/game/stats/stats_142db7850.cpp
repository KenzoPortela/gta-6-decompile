#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142db7850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14013fd50.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_14025c880.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078d250.h"
#include "americas/src/sub_story/game/task/ai_14078e1f0.h"
#include "americas/src/sub_story/game/network/network_1407dd600.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/task/ai_140b5ff20.h"
#include "americas/src/sub_story/game/peds/peds_140bd27a0.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb9c70.h"
#include "americas/src/sub_story/game/task/ai_140fe6160.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b2e90.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec440.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/peds/peds_14130d4b0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/task/ai_1416278f0.h"
#include "americas/src/sub_story/game/task/ai_1416a37a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/camera/camera_14187e560.h"
#include "americas/src/sub_story/game/audio/audio_141a9dda0.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/stats/stats_141caad40.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f70600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f83460.h"
#include "americas/src/sub_story/game/scene/scene_141fdb000.h"
#include "americas/src/sub_story/game/peds/peds_14205edc0.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/task/ai_14257f2d0.h"
#include "americas/src/sub_story/game/peds/peds_142db3fc0.h"
#include "americas/src/sub_story/game/peds/peds_142dbb330.h"
#include "americas/src/sub_story/game/streaming/streaming_143f599a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/audio/audio_144eb1010.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed3530.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_1450b2720.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/peds/peds_1451614d0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/network/network_14522d530.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1457b7fc0.h"
#include "americas/src/sub_story/game/scene/scene_145b4a2c0.h"
#include "americas/src/sub_story/game/scene/scene_145d0eaa0.h"

void sub_142db7850(void)
{
    struct s_143f69dc0_0 *v1;
    uint64_t v2, v7, v10, v16, v19;
    struct s_142db7850_33 *v3;
    void *v4, *v6, *v9, *v15, *v18;
    struct s_142db7850_34 *v5;
    struct s_142db7850_36 *v8;
    struct s_142db7850_38 *v11;
    struct s_1412b2e90_0 *v12;
    struct s_142db7850_39 *v13;
    int32_t v14;
    struct s_142db7850_41 *v17;

    v1 = ((struct s_140147100_32 *)(*(ptr_u *)&g_14ab760a0));
    sub_142db7b10(((struct s_141f128f0_407 *)(sub_145b4a2c0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(291);
    sub_1412ec180(291, 0, 0);
    v2 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v2 = *(uint8_t *)v2 | 4;
    v3 = (struct s_142db7850_33 *)sub_1412ec440();
    v4 = ((char *)((void *)v3)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v4)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3->f0x160_64)), ((struct class_1461fd800 *)(v4)));
    v3->f0x197_8 = 1;
    v3->f0x195_8 = 0;
    sub_143f69dc0(((struct class_146567010 *)(v1)), 213);
    sub_142db7b20(((struct s_141f128f0_407 *)(sub_145b4a2c0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(291);
    sub_1412ec180(291, 0, 0);
    v5 = (struct s_142db7850_34 *)sub_1412ec440();
    v6 = ((char *)((void *)v5)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v6)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v5->f0x160_64)), ((struct class_1461fd800 *)(v6)));
    v5->f0x197_8 = 1;
    v5->f0x195_8 = 0;
    sub_143f69dc0(((struct class_146567010 *)(v1)), 210);
    v7 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v7 = *(uint8_t *)v7 | 4;
    sub_142db7b30(((struct s_141f128f0_407 *)(sub_145b4a2c0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(291);
    sub_1412ec180(291, 0, 0);
    v8 = (struct s_142db7850_36 *)sub_1412ec440();
    v9 = ((char *)((void *)v8)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v9)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v8->f0x160_64)), ((struct class_1461fd800 *)(v9)));
    v8->f0x197_8 = 1;
    v8->f0x195_8 = 0;
    sub_143f69dc0(((struct class_146567010 *)(v1)), 212);
    v10 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v10 = *(uint8_t *)v10 | 4;
    sub_142db7b40(((struct s_141f128f0_407 *)(sub_145b4a2c0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(291);
    sub_1412ec180(291, 1, 0);
    v11 = (struct s_142db7850_38 *)sub_1412ec440();
    v12 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v13 = (struct s_142db7850_39 *)sub_145d0eaa0(v12, ((struct s_14179e3c0_0 *)(((char *)((void *)v12)) + 2232)));
    v14 = v11->f0x98_32;
    v11->f0x98_32 = v14 + 1;
    v15 = ((char *)((void *)v11)) + ((int64_t)v14 << 4);
    *(ptr_u *)(((char *)(v15)) + 80) = v13;
    *(ptr_u *)(((char *)(v15)) + 72) = (void *)sub_142db7b50;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v13->f0x18_64)), ((struct class_1461fd800 *)(v11)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v13)) + 40)), ((struct class_1461fd800 *)(v11)));
    v16 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v16 = *(uint8_t *)v16 | 4;
    sub_142db7bd0(((struct s_141f128f0_407 *)(sub_145b4a2c0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(291);
    sub_1412ec180(291, 0, 0);
    sub_143f69dc0(((struct class_146567010 *)(v1)), 211);
    v17 = (struct s_142db7850_41 *)sub_1412ec440();
    v18 = ((char *)((void *)v17)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v18)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v17->f0x160_64)), ((struct class_1461fd800 *)(v18)));
    v17->f0x197_8 = 1;
    v17->f0x195_8 = 0;
    *(uint8_t *)(((char *)(sub_1412ec440())) + 406) = 1;
    v19 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v19 = *(uint8_t *)v19 | 4;
    return;
}

void sub_142db7b10(struct s_142dbb260_0 *a1)
{
    sub_142dbb260(a1); return;
}

void sub_142db7b20(struct s_142dba970_0 *a1)
{
    sub_142dba970(a1); return;
}

void sub_142db7b30(struct s_142db9580_0 *a1)
{
    sub_142db9580(a1); return;
}

void sub_142db7b40(struct s_142db8620_0 *a1)
{
    sub_142db8620(a1); return;
}

int8_t sub_142db7b50(struct s_142db7b50_0 *a1, uint16_t a2)
{
    struct s_142db7b50_32 *v1;
    void *v2;
    uint32_t v3, v6;
    uint64_t v4;
    struct s_142db7b50_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
            v6 = (v4 - v5->f0x0_64) / v5->f0x8_32;
            return (*(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + ((uint64_t)((v6 >> 5) & 0x7ff) << 2)) >> (v6 & 0x1f)) & 1;
        }
    }
    return 0;
}

void sub_142db7bd0(struct s_142db7be0_0 *a1)
{
    sub_142db7be0(a1); return;
}

void sub_142db7be0(struct s_142db7be0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_142db7be0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab230));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_142db7cb0;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_142db7d30;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xaeb81b42);
    return;
}

int8_t sub_142db7cb0(struct s_142db7cb0_0 *a1, uint16_t a2)
{
    struct s_142db7cb0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v6;
    struct s_142db7cb0_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
            v6 = (uint16_t)((v4 - v5->f0x0_64) / v5->f0x8_32);
            return *(uint16_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + (v6 << 1)) != 0xffff;
        }
    }
    return 0;
}

int32_t sub_142db7d30(void *a1)
{
    uint64_t rdi;
    struct s_142db7d30_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_142db7d30_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_142db7d30_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_142db7d30_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_142db7d30_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_142db7d30_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_142db7fc0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_142db7d30_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_142db80c0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_142db80c0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_142db7d30_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_142db7fc0(struct s_142db7fc0_0 *a1, struct s_142db7fc0_1 *a2)
{
    struct s_142db7fc0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_142db7fc0_32 *)a1->f0x8_64;
    sub_142db8380(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_142db8380(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_142db80c0(struct s_142db80c0_0 *a1, int32_t a2)
{
    int32_t v1, v26;
    uint64_t v2, v6, v11, v22, v24;
    void *v3, *v4, *v9, *v14, *v23;
    int16_t v5, v8, v13, v17, v20;
    struct s_142db80c0_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    struct s_142db80c0_33 *v12;
    uint8_t v15;
    uint32_t v16, v19;
    bool v18;
    struct s_142db80c0_32 *v21;
    uint8_t local_43;
    uint16_t local_42;

    v1 = a1->f0x20_16;
    v2 = (uint32_t)(a2 - v1);
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (__builtin_expect(!!(v5 == 0), 0)) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_142db8300(((struct s_142db8300_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) goto L_b30;
            }
        }
        v11 = 0;
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v11 << 1));
            if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v12->f0x0_64;
            if (v14 != NULL) {
                sub_142db8300(((struct s_142db8300_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
            }
        continue_b17:
            v11 = v11 + 1;
        } while (v5 != v11);
        v15 = 1;
        v16 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v17 = *(uint16_u *)(((char *)(v4)) + 8);
        v18 = (int32_t)a1->f0x110_32 < 5;
        if (v17 == 0) {
            return;
        }
        local_43 = v18;
        v19 = 0;
        v16 = v17;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
            local_42 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_142db8300(((struct s_142db8300_0 *)(((char *)(v23)) + v21->f0x8_32 * v20)));
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v16 = v16 - 1;
                    v19 = v19 - 1;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | (uint8_t)v22) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v25, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v22);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v16);
        v15 = local_43;
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && v15 != 0) {
        if (v16 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v16);
        }
    }
L_b30:
    if (a2 < v1) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_142db8300(struct s_142db8300_0 *a1)
{
    uint128_t v1, v2, v3;
    uint128_t local_28;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 2400);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = atan2f(a1->f0x934_32, a1->f0x944_32);
    local_28 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    sub_141caad90(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_1400044d0_16 *)(&local_28)), v3, 0, 1, 1, 1);
    return;
}

void sub_142db8380(struct s_142db8380_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_142db8380_33 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_142db8380_32 *v14, *v17;
    int64_t v25;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (__builtin_expect(!!(v6 > 4), 0)) {
            if (!(v3)) {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            sub_142db8300(((struct s_142db8300_0 *)(((char *)(v15)) + v13 * v14->f0x8_32)));
                            sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v16 != NULL) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            } else {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_142db8300(((struct s_142db8300_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            }
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
            if (v3) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b11;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_142db8300(((struct s_142db8300_0 *)(((char *)(v20)) + v19 * v17->f0x8_32)));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
                    }
                continue_b11:
                    v18 = v18 + 1;
                } while (v5 != v18);
            } else {
                v21 = 0;
                do {
                    v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v22 << 2)) & v17->f0x30_32) != 0) goto continue_b6;
                    v23 = (void *)v17->f0x0_64;
                    if (v23 != NULL) {
                        sub_142db8300(((struct s_142db8300_0 *)(((char *)(v23)) + v22 * v17->f0x8_32)));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
                    }
                continue_b6:
                    v21 = v21 + 1;
                } while (v5 != v21);
            }
        }
        v24 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v25 = *(uint32_u *)&local_4a[6];
        if (((v24 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v24, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v25);
        }
    }
    if (__builtin_expect(!!(!v2), 0)) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

struct class_14637afd0 *class_14637afd0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14637afd0_vtbl *)((void *)&g_14637afd0));
    sub_14257f370(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_14637afd0_vtbl *)((void *)&g_1461ae0e0));
    sub_141d3f6b0(((struct class_1461fd800 *)(this)));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_142db8620(struct s_142db8620_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_142db8620_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab230));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_142db7cb0;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_142db86f0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xa41ed792);
    return;
}

int32_t sub_142db86f0(void *a1)
{
    uint64_t rdi;
    struct s_142db86f0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_142db86f0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_142db86f0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_142db86f0_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_142db86f0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_142db86f0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_142db8980;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_142db86f0_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_142db8d10(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_142db8d10(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_142db86f0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_142db8980(struct s_142db8980_0 *a1, struct s_142db8980_1 *a2)
{
    struct s_142db8980_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_142db8980_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_142db8980_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_142db8980_36 *v36;
    struct s_142db8980_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_142db8980_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_1451614d0(((struct class_146377ed0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_1451614d0(((struct class_146377ed0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_1451614d0(((struct class_146377ed0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_1451614d0(((struct class_146377ed0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_142db8d10(struct s_142db8d10_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_142db8d10_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_142db8d10_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1451614d0(((struct class_146377ed0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_1451614d0(((struct class_146377ed0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

int32_t sub_142db8e70(struct s_142db8e70_0 *a1, struct s_142db8e70_1 *a2, struct s_142db8e70_2 *a3, uint64_t a4)
{
    uint64_t r14;
    uint32_t v1, v4, v26, v29, v41, v42;
    uint64_t v2, v3, v6, v31;
    int8_t v5, v8;
    struct s_142db8e70_37 *v7;
    struct s_142db8e70_38 *v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v32, v33, v34,
        v35, v36, v37, v39, v40;
    struct s_142db8e70_32 *v25;
    struct s_142db8e70_33 *v27;
    struct s_142db8e70_34 *v28;
    struct s_142db8e70_35 *v30;
    struct s_142db8e70_36 *v38;
    uint128_t local_e8;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_b8, &local_e8);
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_1452cd3a0(v1) == 0) {
        v2 = sub_144f3aef0(v1);
        if (v2 == 0) {
            v3 = 0;
            v4 = v1;
        } else {
            v3 = sub_1450e52e0(((void *)(v2 + 16)), 49);
            v4 = a2->f0x9c_32;
        }
        v5 = (*(uint32_u *)&g_14abbef40 - (uint32_t)v3 < 1500) & ((uint32_t)v3 != 0);
        v6 = (r14 & 0xffffffffffffff00) | v5;
        v7 = (struct s_142db8e70_37 *)sub_144dd79f0(v4);
        if (v7 == NULL) {
            if (v5 == 0) {
                return 0;
            }
        } else {
            v8 = ~v5;
            v6 = (r14 & 0xffffffffffffff00) | v8;
            if (__builtin_expect(!!((v8 & (v7->f0x1630_32 < 4)) != 0), 1)) {
                return 0;
            }
            v9 = (struct s_142db8e70_38 *)v7->f0x11e8_64;
            if (v9 != NULL && v9->f0x24a0_8 == 1) {
                *(uint64_u *)local_d8 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_d8[8] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_d8[16] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_d8[24] = 0xff7fffffff7fffff;
                sub_14022bfc0(((char *)((void *)v9)) + 9104, &local_98);
                v10 = *(uint128_t *)(((char *)((void *)a3)) + 64);
                v11 = *(uint128_t *)(((char *)((void *)a3)) + 80);
                v12 = *(uint128_t *)(((char *)((void *)a3)) + 96);
                v13 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                v14 = local_98;
                sub_14013fd50(((struct class_1462e6510 *)(a3)), local_d8, 0);
                v16 = *(uint128_t *)&local_d8[16];
                v15 = *(uint128_t *)local_d8;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v15, v16)) & 7) != 0) {
                    a4 = __clobbered_r9;
                    v6 = (uint64_t)local_d8;
                } else {
                    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v18 = v_fadd32x4(v14, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v17, v17, 1, 3)), 0x4200000042000000, v_fneg32x4(v13)));
                    v19 = v_shuffle32x4(v_fmul32x4(v10, v18), 0, 0, 1, 2, 7);
                    v20 = v_shuffle32x4(v_fmul32x4(v18, v12), 0, 0, 1, 2, 7);
                    v21 = v_shuffle32x4(v_fmul32x4(v18, v11), 0, 0, 1, 2, 7);
                    v22 = v_fadd32x4(v_shuffle32x4(v20, v21, 0, 2, 4, 6), v_shuffle32x4(v20, v21, 1, 3, 5, 7));
                    v23 = v_fadd32x4(v_shuffle32x4(v19, v21, 0, 2, 4, 6), v_shuffle32x4(v19, v21, 1, 3, 5, 7));
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v22, 0, 2, 4, 6), v_shuffle32x4(v23, v22, 1, 3, 5, 7));
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v15, v24) & v_fcmp_ole32x4(v24, v16)) & 7) == 0) {
                        return 0;
                    }
                    a4 = __clobbered_r9;
                    v6 = (uint64_t)local_d8;
                }
            }
        }
        if (((uint64_t)(sub_14026a8d0(a2, 0, 0, (a4 & 0xffffffffffffff00) | 1))) == (uint64_t)a3) {
            *(uint128_t *)(((char *)((void *)a1)) + 2432) = local_e8;
            return (v6 & 0xffffffffffffff00) | 1;
        }
    } else {
        if ((uint8_t)sub_144dd11b0(v1) != 0) {
            return 0;
        }
        v25 = (struct s_142db8e70_32 *)sub_144e63d10(v1);
        if (v25 == NULL) {
            return 0;
        }
        v26 = v25->f0x234_32;
        if (((uint8_t)((v26 & 0x10) >> 4) | (((uint8_t)v26 & 0x60) == 0)) != 0 || (v25->f0x238_8 & 8) != 0) {
            return 0;
        }
        v27 = (struct s_142db8e70_33 *)sub_144d9f7c0(v1);
        if (v27 == NULL) {
            return 0;
        }
        v28 = (struct s_142db8e70_34 *)v27->f0x6e68_64;
        if (v28 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_1406d3bd0(v28->f0x30_32, 0xb65cba9d) == 0) {
            return 0;
        }
        v29 = v27->f0x14_32;
        if ((uint8_t)sub_144f14c70(v29, 2) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144f87190(((uint64_t)v29 & 0xffffffffffffff00) | v27->f0xf45_8, 0) != 0) {
            return 0;
        }
        if ((int32_t)v27->f0x16c_32 < 0) {
            return 0;
        }
        if ((uint8_t)sub_144e3f230(*(uint32_u *)&g_14abbef40, a1->f0x990_32) != 0) {
            v30 = (struct s_142db8e70_35 *)sub_144eda820(v1);
            if (v30 == NULL || (v30->f0x12_8 & 0x20) == 0) {
                v31 = ((uint64_t)(sub_144d9f7c0(v1)));
                if (v31 == 0) {
                    return 0;
                }
                if (0.05f >= *(float_u *)sub_144edcaf0(((void *)(v31)))) {
                    return 0;
                }
            }
            v32 = *(uint128_t *)(((char *)((void *)a1)) + 2432);
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = local_e8;
            if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) > 0.0f)), 0)) {
                v32 = v35;
            }
            v36 = v_fsub32x4(v35, v32);
            v37 = v_fmul32x4(v36, v36);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) > 0.0025000002f) {
                return 0;
            }
            v38 = (struct s_142db8e70_36 *)sub_1450718b0(a2, 1);
            if (v38 != NULL) {
                sub_141083330(local_d8, a2, 1);
                v39 = *(uint128_t *)local_d8;
                v40 = v_fmul32x4(v39, v39);
                if (0.5f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)))) {
                    return 0;
                }
                sub_14501bda0(v38->f0x308_64, v38->f0x2a45_8, local_d8, v38->f0x2b14_16, v38->f0x2b16_8);
                v41 = *(uint32_u *)&g_14a9b3f50;
                if ((uint8_t)sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_d8))))), 0, 500, 0.5f, v41, 1) == 0) {
                    return 0;
                }
                sub_14501bda0(v38->f0x308_64, v38->f0x2a45_8, local_d8, v38->f0x2b14_16, v38->f0x2b16_8);
                v42 = *(uint32_u *)&g_14a9b3f50;
                if ((uint32_t)sub_140b5ff20(((struct s_1404b7df0_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_d8))))), 0, 500, 0.5f, v42, 1) < 3) {
                    return 0;
                }
            }
        }
        sub_14026a8d0(a2, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        v6 = 0;
    }
    if ((uint8_t)sub_144ed3530(((struct class_1463e5de0 *)(a3->f0x20_64)), a3->f0xfa_8) == 0) {
        local_a8 = local_e8;
        if ((uint8_t)sub_141a9e1b0(a3, &local_a8, -0.2f) == 0) {
            return 0;
        }
        *(uint128_t *)(((char *)((void *)a1)) + 2432) = local_e8;
        return (v6 & 0xffffffffffffff00) | 1;
    }
    if (!(0.75f >= as_f32((uint32_t)sub_14025c880(a2)))) {
        *(uint128_t *)(((char *)((void *)a1)) + 2432) = local_e8;
        return (v6 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int8_t sub_142db9390(uint32_t a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;
    struct s_142db9390_32 *v3;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = sub_1452cd3a0(a2);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            v3 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
            return sub_14014c9a0(v3->f0xe94_32, ((void *)(v3->f0xe98_64)), 0x69a065ec);
        }
        v1 = 1;
    }
    return v1;
}

void sub_142db93e0(struct s_14078e1f0_0 *a1, struct s_142db93e0_1 *a2, struct s_14078e1f0_3 *a3)
{
    uint16_t v1;
    uint64_t v2;
    uint128_t v3;
    struct s_142db93e0_32 *v4;
    uint32_t v5;
    v256_t v6, v7;
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint8_t local_a8[32];
    uint8_t local_88[84];

    sub_1416283e0(a1);
    if (a2 == NULL) {
        return;
    }
    *(uint64_u *)local_e8 = 0x3f800000;
    *(uint64_u *)&local_e8[8] = 0;
    *(uint64_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_e8[32] = 0;
    *(uint64_u *)&local_e8[40] = 0x3f800000;
    *(uint128_t *)&local_e8[48] = 0;
    v1 = (uint16_t)sub_142db4300(16);
    if ((uint32_t)sub_14078e1f0(a1, v1, local_e8, a3) != 1) {
        return;
    }
    v2 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_142db93e0_32 *)sub_144ecfea0(((void *)(v2)));
        local_f8 = *(uint128_t *)v4;
        v5 = v4->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v5, 1,   &v3);
    }
    v6 = *(v256_u *)local_e8;
    v7 = *(v256_u *)&local_e8[32];
    *(ptr_u *)local_a8 = local_88;
    *(ptr_u *)&local_a8[8] = (void *)sub_142db9510;
    *(ptr_u *)local_88 = a2;
    *(ptr_u *)&local_a8[16] = (void *)sub_1424f6b80;
    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
    *(v256_u *)&local_88[16] = v6;
    *(v256_u *)&local_88[48] = v7;
    *(uint32_u *)&local_88[80] = v3;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a8)));
    return;
}

void sub_142db9510(struct s_142db9510_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint128_t v1, v2, v4;
    struct class_1462f7170 *v3;
    uint128_t local_18;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v2 = a1->f0x50_32;
    v3 = (struct class_1462f7170 *)a1->f0x0_64;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_18 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v1);
    ((struct class_1462f7170 *)(v3))->vf76(&local_18, v2, (a4 & 0xffffffffffffff00) | 1, 1, 0, 1, 0, 0, 0, 1);
    return;
}

void sub_142db9580(struct s_142db9580_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_142db9580_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab230));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_142db7cb0;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_142db9650;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x1d08d3bb);
    return;
}

int32_t sub_142db9650(void *a1)
{
    uint64_t rdi;
    struct s_142db9650_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_142db9650_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_142db9650_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_142db9650_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_142db9650_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_142db9650_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_142db98e0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_142db9650_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_142db99e0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_142db99e0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_142db9650_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_142db98e0(struct s_142db98e0_0 *a1, struct s_142db98e0_1 *a2)
{
    struct s_142db98e0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_142db98e0_32 *)a1->f0x8_64;
    sub_142dba730(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_142dba730(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_142db99e0(struct s_142db99e0_0 *a1, int32_t a2)
{
    int32_t v1, v26;
    uint64_t v2, v6, v11, v22, v24;
    void *v3, *v4, *v9, *v14, *v23;
    int16_t v5, v8, v13, v17, v20;
    struct s_142db99e0_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    struct s_142db99e0_33 *v12;
    uint8_t v15;
    uint32_t v16, v19;
    bool v18;
    struct s_142db99e0_32 *v21;
    uint8_t local_43;
    uint16_t local_42;

    v1 = a1->f0x20_16;
    v2 = (uint32_t)(a2 - v1);
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (__builtin_expect(!!(v5 == 0), 0)) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_142db9c20(((struct s_142db9c20_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) goto L_b30;
            }
        }
        v11 = 0;
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v11 << 1));
            if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v12->f0x0_64;
            if (v14 != NULL) {
                sub_142db9c20(((struct s_142db9c20_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
            }
        continue_b17:
            v11 = v11 + 1;
        } while (v5 != v11);
        v15 = 1;
        v16 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v17 = *(uint16_u *)(((char *)(v4)) + 8);
        v18 = (int32_t)a1->f0x110_32 < 5;
        if (v17 == 0) {
            return;
        }
        local_43 = v18;
        v19 = 0;
        v16 = v17;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
            local_42 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_142db9c20(((struct s_142db9c20_0 *)(((char *)(v23)) + v21->f0x8_32 * v20)));
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v16 = v16 - 1;
                    v19 = v19 - 1;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | (uint8_t)v22) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v25, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v22);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v16);
        v15 = local_43;
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && v15 != 0) {
        if (v16 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v16);
        }
    }
L_b30:
    if (a2 < v1) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_142db9c20(struct s_142db9c20_0 *a1)
{
    uint64_t r15;
    void *v1, *v2;
    uint32_t v3, v4, v6, v7, v8, v9, v11;
    uint64_t v5, v14, v15;
    bool v10;
    uint8_t v12;
    struct s_140217560_2 *v13;
    uint8_t local_90[24];
    uint8_t local_70[56];

    if ((uint8_t)sub_1416a37a0(((struct s_1402ee3f0_37 *)(a1))) != 0) {
        return;
    }
    if (a1->f0x9c0_8 != 1) {
        if (a1->f0x9a8_32 == 0) {
            return;
        }
        v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v2 = ((char *)(v1)) + 156;
        if ((uint8_t)sub_1450b2720(*(uint32_u *)v2) == 0) {
            return;
        }
        if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(((struct s_1400016d0_33 *)(v1)), 0, 0)))) == 4) {
            v3 = a1->f0x10_32;
            if (!((v3 >> 28) & 1)) {
                a1->f0x10_32 = v3 | 0x10000000;
                if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                    ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 28);
                }
            }
        }
        v4 = *(uint32_u *)v2;
        v5 = sub_144e238f0(v4);
        v6 = a1->f0x9a8_32 - 1;
        v7 = v6 < 3 ? v6 : 3;
        if ((uint8_t)sub_144e2df50(v4) != 0) {
            v8 = v4;
        } else {
            v9 = a1->f0x9b4_32;
            v10 = v9 == 1;
            v11 = v10 ? 0 : (uint32_t)(v9 != 2) + 1;
            if ((((uint8_t)sub_144e2e0f0(v4, 0) | v10) & 1) == 0) {
                v12 = 0;
                goto L_b16;
            }
            v8 = *(uint32_u *)v2;
            r15 = 0;
        }
        v13 = (struct s_140217560_2 *)sub_144e58940(v8);
        sub_14205edc0(v8);
        if (v13 == NULL) {
            v11 = 0;
            v12 = 1;
        } else if ((uint8_t)sub_140bd27a0(((struct s_1400016d0_33 *)(v1)), v13, 0xff6b3ec6) != 0) {
            v11 = 0;
            v12 = 0;
        } else {
            v11 = 0;
            v12 = 1;
        }
    L_b16:
        *(ptr_u *)local_70 = v1;
        *(uint32_u *)&local_70[8] = v11;
        *(uint32_u *)&local_70[12] = v7;
        *(uint8_t *)&local_70[16] = v5;
        *(uint32_u *)&local_70[17] = 0;
        *(uint16_u *)&local_70[21] = 257;
        *(uint8_t *)&local_70[23] = v12;
        *(uint32_u *)&local_70[24] = 0;
        *(uint8_t *)&local_70[28] = 0;
        *(uint128_u *)&local_70[32] = 0;
        *(ptr_u *)local_90 = local_70;
        *(uint64_u *)&local_70[48] = 0;
        *(ptr_u *)&local_90[16] = (void *)sub_142dba2c0;
        *(ptr_u *)&local_90[8] = (void *)sub_142db9e20;
        v14 = (uint64_t)sub_140004380;
        v15 = (uint64_t)local_90;
    } else {
        if (a1->f0x9b4_32 == 0) {
            return;
        }
        *(ptr_u *)local_70 = local_90;
        *(ptr_u *)local_90 = a1;
        *(ptr_u *)&local_70[8] = (void *)sub_142db9e10;
        *(ptr_u *)&local_70[16] = (void *)sub_1401167b0;
        v14 = (uint64_t)sub_140004380;
        v15 = (uint64_t)local_70;
    }
    *(uint64_u *)(v15 + 24) = v14;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v15)));
    return;
}

void sub_142db9e10(void *a1)
{
    struct s_142dba2f0_0 *v1;

    v1 = ((struct s_1402ee3f0_37 *)(*(ptr_u *)a1));
    sub_142dba2f0(v1, ((struct s_1400f9050_37 *)(((char *)((void *)v1)) + 2480))); return;
}

void sub_142db9e20(struct s_142db9e20_0 *a1)
{
    uint32_t v1, v3, v6, v9, v11, v14, v15, v16, v19, v20, v23, v24, v25, v26, v27, v29, v30, v31, v33,
        v34, v37, v38;
    uint64_t v2, v5, v10, v17, v28, v32, v35, v36, v39;
    void *v4, *v21, *v22;
    uint8_t v7, v8;
    struct s_141138980_2 *v12;
    struct s_142db9e20_36 *v13;
    struct s_142db9e20_38 *v18;
    uint8_t local_378[52];
    uint8_t local_344[28];
    uint8_t local_328[44];
    uint8_t local_2f8[12];
    uint8_t local_2e8[48];
    uint8_t local_2b8[296];
    uint8_t local_190[44];
    uint8_t local_160[288];

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = ((uint64_t)(sub_1450e1520(v1)));
    if (v2 == 0) {
        return;
    }
    if (a1->f0x8_32 == 0) {
        if ((uint8_t)sub_1451540e0(v1, 1) != 0) {
            sub_14187e560(v1);
        }
    }
    *(uint32_u *)&local_378[40] = 2;
    v3 = a1->f0xc_32;
    if (__builtin_expect(!!(v3 == 1), 0)) {
        *(uint32_u *)&local_378[44] = 1;
        v4 = (void *)&g_1466cef8c;
        v5 = (uint64_t)&local_378[48];
    } else if (v3 != 2) {
        *(uint32_u *)&local_378[44] = 1;
        v4 = (void *)&g_1466cef88;
        v5 = (uint64_t)&local_378[48];
    } else {
        *(uint64_u *)&local_378[44] = 0xe4b1cf6800000002;
        v4 = (void *)&g_1466cef8c;
        v5 = (uint64_t)local_344;
    }
    *(uint32_u *)v5 = *(uint32_u *)v4;
    sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_328)), ((struct s_1400016d0_33 *)(a1->f0x0_64)));
    *(ptr_u *)local_2f8 = &local_378[48];
    v6 = *(uint32_u *)&local_378[44];
    *(uint32_u *)&local_2f8[8] = v6;
    sub_14182e6c0(((struct s_1437e7dc0_0 *)(local_328)), ((uint64_t)(local_190)), ((struct s_140004ce0_1 *)(local_2f8)), 1, 1);
    *(uint128_t *)local_2e8 = *(uint128_u *)local_190;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_2e8[16] = *(uint64_u *)&local_190[16];
        if (v7 != 0) {
            *(uint32_u *)&local_2e8[24] = *(uint32_u *)&local_190[24];
        } else {
            sub_1455db994();
            v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)&local_2e8[24] = *(uint32_u *)&local_190[24];
            if (v8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint64_u *)&local_2e8[16] = *(uint64_u *)&local_190[16];
        *(uint32_u *)&local_2e8[24] = *(uint32_u *)&local_190[24];
    }
    v10 = *(uint64_u *)&local_190[32];
    v9 = *(uint32_u *)&local_190[40];
    *(uint32_u *)&local_2e8[28] = 32;
    *(uint32_u *)&local_2e8[40] = v9;
    *(uint64_u *)&local_2e8[32] = v10;
    sub_14522d530(((struct s_141e2ad70_0 *)(local_2e8)), ((struct s_144eb0f20_0 *)(local_328)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v11 = *(uint32_u *)&local_328[40];
    if (v11 == -1) {
        *(uint64_u *)local_2e8 = 2;
        *(uint64_u *)&local_2e8[40] = 18;
        v12 = ((struct s_141138980_2 *)(((char *)((void *)a1)) + 8));
    } else {
        *(uint64_u *)&local_344[12] = v2;
        *(ptr_u *)&local_344[4] = ((char *)((void *)a1)) + 8;
        *(ptr_u *)&local_344[20] = a1;
        v13 = ((struct s_140014650_34 *)(*(ptr_u *)&local_328[8]));
        v14 = 0;
        v15 = v11;
        do {
            v16 = *(uint32_u *)(sub_144f3f250(((struct s_144f3f250_0 *)(local_328))) + 8);
            v17 = (uint64_t)v16 & 0x1ffff;
            if (__builtin_expect(!!(v17 != 0x1ffff), 0)) {
                v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
                if (v18 != NULL) {
                    v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                    if (((v19 >> 17) & 0x3ff) == v16 >> 22) {
                        v20 = v18->f0x30_32;
                        if ((v19 & v20) == v20) {
                            v21 = (void *)v18->f0x0_64;
                            if (v21 != NULL) {
                                v22 = ((char *)(v21)) + (uint32_t)v17 * v18->f0x8_32;
                                if (*(uint8_t *)(((char *)(v22)) + 48) == 4) {
                                    *(uint128_u *)(local_160 + ((uint64_t)v14 << 4)) = *(uint128_u *)sub_14130d4b0(*(uint32_u *)(*(uint64_u *)*(uint64_u *)&local_344[20] + 156), v22);
                                    v14 = v14 + 1;
                                }
                            }
                        }
                    }
                }
            }
            if (__builtin_expect(!!(v13 == NULL), 1)) {
                v23 = 63;
            } else {
                v24 = v13->f0x1c_32;
                v23 = v24 == 0 ? 63 : v24 - 1;
            }
            v25 = v23 >> 6;
            for (;;) {
                v26 = v15 + 1;
                v27 = v26 >> 6;
                if (v27 > v25) {
                    v15 = 0xffffffff;
                } else {
                    v28 = *(uint64_u *)(local_378 + ((uint64_t)v27 << 3) + 96);
                    if (v28 != 0) {
                        v29 = v26 & 0x3f;
                        if (v29 == 0) {
                            v30 = v27;
                            v31 = (v30 << 6) - (uint32_t)clz64(-v28 & v28) + 63;
                            v15 = v31 > v23 ? 0xffffffff : v31;
                            goto L_b27;
                        }
                        v32 = shl64(lshr64(v28, (uint8_t)v29), (uint8_t)v29);
                        if (v32 != 0) {
                            v33 = v27;
                            v34 = (v33 << 6) - (uint32_t)clz64(-v32 & v32) + 63;
                            v15 = v34 > v23 ? 0xffffffff : v34;
                            goto L_b27;
                        }
                        v35 = v27;
                    } else {
                        v35 = v27;
                    }
                    for (;;) {
                        if (v25 == v35) {
                            v15 = 0xffffffff;
                            break;
                        }
                        v36 = *(uint64_u *)(local_378 + (v35 << 3) + 104);
                        v35 = v35 + 1;
                        if (v36 != 0) {
                            v37 = v35;
                            v38 = (v37 << 6) - (uint32_t)clz64(-v36 & v36) + 63;
                            v15 = v38 > v23 ? 0xffffffff : v38;
                            break;
                        }
                    }
                }
            L_b27:
                *(uint32_u *)&local_328[40] = v15;
                if ((uint8_t)sub_144eb1010(((struct s_144eb0f20_0 *)(local_328)), v15) != 0) break;
                if ((uint8_t)sub_144eb1250(v13, v15) == 0) break;
            }
        } while (v15 != -1);
        v2 = *(uint64_u *)&local_344[12];
        v12 = ((struct s_141138980_2 *)(*(ptr_u *)&local_344[4]));
        *(uint64_u *)local_2e8 = 2;
        *(uint64_u *)&local_2e8[40] = 18;
        if (v14 != 0) {
            v39 = (uint64_t)v14 << 4;
            if (v14 >= 19) {
                *(uint32_u *)&local_2e8[40] = v14;
            }
            memcpy(local_2b8, local_160, v39);
            *(uint32_u *)&local_2e8[44] = v14;
        }
    }
    sub_1411375d0(((void *)(v2)), ((struct s_1411375d0_1 *)(local_2e8)), v12);
    return;
}

void sub_142dba2c0(struct s_142dba2c0_0 *a1, struct s_142dba2c0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_64 = a2->f0x0_64;
        *(v256_u *)(((char *)((void *)a1)) + 8) = *(v256_u *)(((char *)((void *)a2)) + 8);
        a1->f0x28_32 = a2->f0x28_32;
        a1->f0x34_32 = a2->f0x34_32;
        a1->f0x2c_64 = a2->f0x2c_64;
    }
    return;
}

void sub_142dba2f0(struct s_142dba2f0_0 *a1, struct s_142dba2f0_1 *a2)
{
    void *v1, *v2, *v7, *v26, *v27;
    uint32_t v3, v9, v16, v17, v18, v19, v21, v30;
    struct s_142dba2f0_33 *v4;
    uint64_t v5, v6, v10, v20, v28, v29;
    struct s_142dba2f0_34 *v8;
    struct s_142dba2f0_35 *v11;
    uint8_t v12, v13, v14, v15;
    struct s_1409a0580_0 *v22;
    struct s_142dba2f0_37 *v23;
    struct s_142dba2f0_38 *v24;
    struct s_142dba2f0_39 *v25;
    uint8_t local_72;
    uint8_t local_71;
    uint8_t local_70[48];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_142dba2f0_33 *)sub_1450e1520(v3);
    v5 = ((uint64_t)(sub_1451cada0(v3)));
    if (((v5 == 0) | (v4 == NULL)) != 0) {
        return;
    }
    v6 = sub_144e238f0(v3);
    v7 = (void *)(v5 + 5136);
    local_71 = v6;
    v8 = (struct s_142dba2f0_34 *)sub_140fba6c0(v7, 0);
    if (v8->f0x0_64 == 0 || v8->f0x8_64 == 0) {
        local_72 = 1;
        v9 = v3;
    } else {
        v10 = sub_140c59a30(v3, v8);
        v9 = *(uint32_u *)v2;
        local_72 = v10 == 0;
    }
    v11 = (struct s_142dba2f0_35 *)sub_144eda820(v9);
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v12 = (v11->f0x368_32 & 0x10002) != 0;
    }
    if (a2->f0x8_32 != 1) {
        v13 = 1;
    } else {
        v13 = (uint8_t)sub_145234ca0(a1, 1);
    }
    if ((a1->f0x13_8 & 0x10) == 0) {
        v14 = 0;
    } else if ((a1->f0x55f_8 & 4) != 0) {
        v14 = 0;
    } else if ((uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)(v1))) == 0) {
        v14 = 0;
    } else {
        v15 = v13 | ((uint8_t)sub_140fe6160(((struct class_1462e6510 *)(v1))) ^ 1);
        if ((v12 | v15) == 0) {
            v14 = (a1->f0x56d_8 & 4) >> 2;
        } else {
            v14 = v15 ^ 1;
        }
    }
    v16 = a1->f0x570_32;
    if ((uint8_t)sub_144e238f0(*(uint32_u *)v2) != 0) {
        if (__builtin_expect(!!((a2->f0x8_32 & 0xfffffffe) != 2), 0)) {
            return;
        }
    }
    if (__builtin_expect(!!((v16 & 0x400110) == 0), 0)) {
        v17 = a1->f0x10_32;
        if ((int8_t)a1->f0x14_8 < 0) {
            v18 = v17;
        } else {
            if ((~v14 & !((v17 >> 28) & 1)) != 0) {
                v19 = v17;
                goto L_b30;
            }
            v18 = v17;
        }
    } else {
        v18 = a1->f0x10_32;
    }
    v20 = sub_1416a37a0(a1);
    if ((v18 >> 28) & 1) {
        a1->f0x10_32 = v18 & 0xefffffff;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 28);
        }
    }
    v21 = a1->f0x14_32;
    if ((int8_t)v21 <= -1) {
        a1->f0x14_32 = v21 & 0xffffff7f;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 39);
        }
    }
    if ((uint8_t)v20 == 0) {
        if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(((struct s_1400016d0_33 *)(v1)), 0, 0)))) == 2) {
            v22 = (struct s_1409a0580_0 *)sub_144eda820(*(uint32_u *)v2);
            if (v22 != NULL) {
                sub_1409a0580(v22, 0);
            }
        }
        if (__builtin_expect(!!(local_71 == 0), 0)) {
            if (__builtin_expect(!!((v16 & 0x110) == 0), 1)) {
                if ((a1->f0x572_8 & 0x40) == 0) goto L_142dba5c6;
                *(uint32_u *)local_70 = 0;
                *(uint128_u *)&local_70[5] = 0;
                *(uint8_t *)&local_70[21] = 1;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint32_u *)&local_70[24] = 1;
                *(uint8_t *)&local_70[4] = 0;
                *(uint8_t *)&local_70[12] = 1;
                v23 = (struct s_142dba2f0_37 *)sub_1457b7fc0(((struct s_1400016d0_33 *)(v1)), ((struct s_14014ede0_33 *)(local_70)));
                if (v23 == NULL) goto L_142dba5c6;
                v24 = (struct s_142dba2f0_38 *)v23->f0x78_64;
                if (v24 == NULL) goto L_142dba5c6;
                v25 = (struct s_142dba2f0_39 *)v24->f0x28_64;
                if (v25 == NULL) goto L_142dba5c6;
                if (*(uint32_u *)(v25->f0x10_64 + 48) == 0) goto L_142dba5c6;
                *(uint32_u *)&local_70[8] = 0;
                *(uint8_t *)&local_70[12] = 0;
                *(uint16_u *)&local_70[13] = 257;
                *(uint64_u *)local_70 = 0x300000000;
                *(uint32_u *)&local_70[15] = 0;
                *(uint16_u *)&local_70[19] = 0;
                *(uint128_u *)&local_70[24] = 0;
                *(uint64_u *)&local_70[40] = 0;
                v26 = ((char *)((void *)v4)) + 16;
                v27 = ((char *)((void *)v23)) + 32;
                v28 = (uint64_t)local_70;
            } else {
                *(uint32_u *)&local_70[8] = 0;
                *(uint8_t *)&local_70[14] = 1;
                *(uint32_u *)&local_70[15] = 0;
                *(uint16_u *)&local_70[19] = 0;
                *(uint128_u *)&local_70[24] = 0;
                *(uint64_u *)&local_70[40] = 0;
                *(uint16_u *)&local_70[12] = 257;
                *(uint64_u *)local_70 = 0x300000000;
                v29 = v4->f0x90_64;
                v26 = ((char *)((void *)v4)) + 16;
                v27 = (void *)(v29 != 0 ? v29 : (uint64_t)&g_14abb6900);
                v28 = (uint64_t)local_70;
            }
            sub_140a4ab00(v26, v27, 0, ((struct s_140532b80_3 *)(v28)));
            a1->f0x9ac_32 = *(uint32_u *)&g_14abbef40;
            return;
        }
        if (local_72 == 0) {
            sub_142562fe0(((struct s_140407090_0 *)(v7)), 0, 0, 0, a2->f0x4_32 == 1, 0);
            a1->f0x9ac_32 = *(uint32_u *)&g_14abbef40;
            return;
        }
    L_142dba5c6:
        *(uint64_u *)&local_70[4] = 3;
        *(uint8_t *)&local_70[12] = 0;
        *(uint16_u *)&local_70[13] = 257;
        *(uint32_u *)&local_70[15] = 0;
        *(uint16_u *)&local_70[19] = 0;
        *(uint128_u *)&local_70[24] = 0;
        *(uint64_u *)&local_70[40] = 0;
        v30 = a2->f0x4_32;
        *(uint32_u *)local_70 = v30 == 1 ? 0 : (uint32_t)(v30 != 2) + 1;
        sub_141463af0(((char *)((void *)v4)) + 16, 1, ((struct s_1405332f0_3 *)(local_70)));
        a1->f0x9ac_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    v19 = a1->f0x10_32;
L_b30:
    if ((v19 >> 21) & 1) {
        if ((uint8_t)sub_141137350(a1->f0x8_64) != 0) {
            sub_141f83460(v7, 0); return;
        }
    }
    return;
}

void sub_142dba730(struct s_142dba730_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_142dba730_33 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_142dba730_32 *v14, *v17;
    int64_t v25;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (__builtin_expect(!!(v6 > 4), 0)) {
            if (!(v3)) {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            sub_142db9c20(((struct s_142db9c20_0 *)(((char *)(v15)) + v13 * v14->f0x8_32)));
                            sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v16 != NULL) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            } else {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_142db9c20(((struct s_142db9c20_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            }
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
            if (v3) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b11;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_142db9c20(((struct s_142db9c20_0 *)(((char *)(v20)) + v19 * v17->f0x8_32)));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
                    }
                continue_b11:
                    v18 = v18 + 1;
                } while (v5 != v18);
            } else {
                v21 = 0;
                do {
                    v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v22 << 2)) & v17->f0x30_32) != 0) goto continue_b6;
                    v23 = (void *)v17->f0x0_64;
                    if (v23 != NULL) {
                        sub_142db9c20(((struct s_142db9c20_0 *)(((char *)(v23)) + v22 * v17->f0x8_32)));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
                    }
                continue_b6:
                    v21 = v21 + 1;
                } while (v5 != v21);
            }
        }
        v24 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v25 = *(uint32_u *)&local_4a[6];
        if (((v24 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v24, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v25);
        }
    }
    if (__builtin_expect(!!(!v2), 0)) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_142dba970(struct s_142dba970_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_142dba970_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab230));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_142db7cb0;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_142dbaa40;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x7a0a6e5a);
    return;
}

int32_t sub_142dbaa40(void *a1)
{
    uint64_t rdi;
    struct s_142dbaa40_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_142dbaa40_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_142dbaa40_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_142dbaa40_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_142dbaa40_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_142dbaa40_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_142dbacd0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_142dbaa40_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_142dbadd0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_142dbadd0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_142dbaa40_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_142dbacd0(struct s_142dbacd0_0 *a1, struct s_142dbacd0_1 *a2)
{
    struct s_142dbacd0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_142dbacd0_32 *)a1->f0x8_64;
    sub_142dbb010(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_142dbb010(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_142dbadd0(struct s_142dbadd0_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_142dbadd0_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_142dbadd0_33 *v13;
    uint32_t v16, v17, v19;
    struct s_142dbadd0_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_14078d250(((struct class_146377ed0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_14078d250(((struct class_146377ed0 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_14078d250(((struct class_146377ed0 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_142dbb010(struct s_142dbb010_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_142dbb010_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_142dbb010_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_14078d250(((struct class_146377ed0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_14078d250(((struct class_146377ed0 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_14078d250(((struct class_146377ed0 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab230));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_14078d250(((struct class_146377ed0 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_142dbb260(struct s_142dbb260_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_142dbb260_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab230));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_142db7cb0;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_142dbb330;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x4f3027c);
    return;
}
