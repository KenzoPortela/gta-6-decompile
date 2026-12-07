#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/peds/peds_14038e180.h"
#include "americas/src/sub_story/game/animation/animation_1403d3c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1405f1e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/renderer/renderer_1406d28d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ff670.h"
#include "americas/src/sub_story/game/physics/physics_1408f6170.h"
#include "americas/src/sub_story/game/scene/scene_140b39d40.h"
#include "americas/src/sub_story/game/peds/peds_140c18480.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/peds/peds_14143e1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414e6bc0.h"
#include "americas/src/sub_story/game/scene/scene_14159c4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b2ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abae0.h"
#include "americas/src/sub_story/game/animation/animation_141a44bc0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c54d80.h"
#include "americas/src/sub_story/game/physics/physics_141c754c0.h"
#include "americas/src/sub_story/game/audio/audio_141c77200.h"
#include "americas/src/sub_story/game/physics/physics_141c7aed0.h"
#include "americas/src/sub_story/game/system/system_141c7af30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c7b670.h"
#include "americas/src/sub_story/game/streaming/streaming_141c7e2a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c7e2b0.h"
#include "americas/src/sub_story/game/system/system_141c7e2f0.h"
#include "americas/src/sub_story/game/system/system_141c7e460.h"
#include "americas/src/sub_story/game/animation/animation_141c7e5c0.h"
#include "americas/src/sub_story/game/system/system_141c7e630.h"
#include "americas/src/sub_story/game/system/system_141c7e680.h"
#include "americas/src/sub_story/game/system/system_141c7e6f0.h"
#include "americas/src/sub_story/game/system/system_141c7e710.h"
#include "americas/src/sub_story/game/scene/scene_141c7e730.h"
#include "americas/src/sub_story/game/system/system_141c7e7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c7e830.h"
#include "americas/src/sub_story/game/network/network_141c7e860.h"
#include "americas/src/sub_story/game/streaming/streaming_141c7e8f0.h"
#include "americas/src/sub_story/game/system/system_141c7e920.h"
#include "americas/src/sub_story/game/system/system_141c7e980.h"
#include "americas/src/sub_story/game/system/system_141c7e9e0.h"
#include "americas/src/sub_story/game/system/system_141c7ea50.h"
#include "americas/src/sub_story/game/system/system_141c7ead0.h"
#include "americas/src/sub_story/game/system/system_141c7eba0.h"
#include "americas/src/sub_story/game/system/system_141c7ebc0.h"
#include "americas/src/sub_story/game/scene/scene_141c7ebe0.h"
#include "americas/src/sub_story/game/system/system_141c7ec10.h"
#include "americas/src/sub_story/game/system/system_141c7ec20.h"
#include "americas/src/sub_story/game/system/system_141c7ec80.h"
#include "americas/src/sub_story/game/audio/audio_141c7ed60.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9ae40.h"
#include "americas/src/sub_story/game/network/network_14214d940.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/renderer/renderer_142bb4f90.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/physics/physics_1442bbfe0.h"
#include "americas/src/sub_story/game/system/system_14434dd20.h"
#include "americas/src/sub_story/game/renderer/renderer_144373620.h"
#include "americas/src/sub_story/game/renderer/renderer_1447708b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144770bf0.h"
#include "americas/src/sub_story/game/camera/camera_144770ea0.h"
#include "americas/src/sub_story/game/audio/audio_144781fa0.h"
#include "americas/src/sub_story/game/system/system_144781fb0.h"
#include "americas/src/sub_story/game/system/system_144781ff0.h"
#include "americas/src/sub_story/game/system/system_1447820b0.h"
#include "americas/src/sub_story/game/audio/audio_144782150.h"
#include "americas/src/sub_story/game/task/ai_144782b70.h"
#include "americas/src/sub_story/game/audio/audio_144783130.h"
#include "americas/src/sub_story/game/physics/physics_144783490.h"
#include "americas/src/sub_story/game/camera/camera_144784140.h"
#include "americas/src/sub_story/game/camera/camera_144784610.h"
#include "americas/src/sub_story/game/camera/camera_144784690.h"
#include "americas/src/sub_story/game/camera/camera_144784810.h"
#include "americas/src/sub_story/game/vfx/vfx_144785d70.h"
#include "americas/src/sub_story/game/vfx/vfx_1447868e0.h"
#include "americas/src/sub_story/game/system/system_144786e50.h"
#include "americas/src/sub_story/game/system/system_144786e60.h"
#include "americas/src/sub_story/game/audio/audio_144786f20.h"
#include "americas/src/sub_story/game/audio/audio_1447876b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144787840.h"
#include "americas/src/sub_story/game/camera/camera_1447878a0.h"
#include "americas/src/sub_story/game/system/system_144788ae0.h"
#include "americas/src/sub_story/game/system/system_144789720.h"
#include "americas/src/sub_story/game/system/system_144789780.h"
#include "americas/src/sub_story/game/animation/animation_1448a4d60.h"
#include "americas/src/sub_story/game/physics/physics_1448a57b0.h"
#include "americas/src/sub_story/game/script/script_144cb32a0.h"
#include "americas/src/sub_story/game/script/script_144cb3340.h"
#include "americas/src/sub_story/game/script/script_144cb33e0.h"
#include "americas/src/sub_story/game/script/script_144cb3480.h"
#include "americas/src/sub_story/game/script/script_144cb3520.h"
#include "americas/src/sub_story/game/script/script_144cb35c0.h"
#include "americas/src/sub_story/game/script/script_144cb3660.h"
#include "americas/src/sub_story/game/script/script_144cb3700.h"
#include "americas/src/sub_story/game/script/script_144cb37a0.h"
#include "americas/src/sub_story/game/script/script_144cb38a0.h"
#include "americas/src/sub_story/game/script/script_144cb3a30.h"
#include "americas/src/sub_story/game/vfx/vfx_144cc17c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14503f4f0.h"
#include "americas/src/sub_story/game/physics/physics_145077c60.h"
#include "americas/src/sub_story/game/renderer/renderer_145077c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/audio/audio_14512da20.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"
#include "americas/src/sub_story/game/scene/scene_14537c410.h"
#include "americas/src/sub_story/game/scene/scene_14537c470.h"
#include "americas/src/sub_story/game/system/system_145460c70.h"

void sub_145953540(void)
{
    sub_141c754c0(0);
    sub_141c754c0(1);
    sub_141c754c0(2);
    sub_141c754c0(3);
    sub_141c754c0(4);
    sub_141c754c0(5);
    sub_141c754c0(6);
    sub_141c754c0(7);
    sub_141c754c0(8);
    sub_141c754c0(9);
    sub_141c754c0(10);
    sub_141c754c0(11);
    sub_141c754c0(12);
    sub_141c754c0(13);
    sub_141c754c0(14);
    sub_141c754c0(15);
    sub_141c754c0(16);
    sub_141c754c0(17);
    sub_141c754c0(18);
    sub_141c754c0(19);
    sub_141c754c0(20);
    sub_141c754c0(21);
    sub_141c754c0(22);
    sub_141c754c0(23);
    sub_141c754c0(24);
    sub_141c754c0(25);
    sub_141c754c0(26);
    sub_141c754c0(27);
    sub_141c754c0(28);
    sub_141c754c0(29);
    sub_141c754c0(30);
    sub_141c76cb0(31);
    sub_141c76cb0(32);
    sub_141c76cb0(33);
    sub_141c76cb0(34);
    sub_141c76cb0(35);
    sub_145953fd0(0);
    sub_145953fd0(1);
    sub_145953fd0(2);
    sub_145953fd0(3);
    sub_145953fd0(4);
    sub_145953fd0(5); return;
}

int8_t sub_1459536f0(struct s_141c77460_0 *a1, struct s_1459536f0_1 *a2)
{
    struct s_1459536f0_32 *v1;
    uint8_t v2;
    uint8_t local_19;

    sub_1459537f0(a1);
    sub_145953860(a1);
    local_19 = 0;
    v1 = (struct s_1459536f0_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_141c77460(a1, v1->f0x8_32, ((void *)(v1->f0x10_64)), 0x27eb33d7, ((uint64_t)(&local_19)));
        sub_141c77460(a1, v1->f0x8_32, ((void *)(v1->f0x10_64)), 0x317a7aae, ((uint64_t)(&local_19)));
        sub_141c77460(a1, v1->f0x8_32, ((void *)(v1->f0x10_64)), 0xee38e8e0, ((uint64_t)(&local_19)));
        sub_141c77460(a1, v1->f0x8_32, ((void *)(v1->f0x10_64)), 0xc3859dd9, ((uint64_t)(&local_19)));
        sub_141c77460(a1, v1->f0x8_32, ((void *)(v1->f0x10_64)), 0xdd42e821, ((uint64_t)(&local_19)));
        sub_141c77460(a1, v1->f0x8_32, ((void *)(v1->f0x10_64)), 0x7c935f87, ((uint64_t)(&local_19)));
        sub_141c77460(a1, v1->f0x8_32, ((void *)(v1->f0x10_64)), 0xd9b3e289, ((uint64_t)(&local_19)));
        v2 = local_19;
    }
    return v2 & 1;
}

void sub_1459537f0(struct s_1459537f0_0 *a1)
{
    uint32_t v1, v3, v6, v7;
    struct s_141c7aed0_0 *v2;
    void *v4;
    struct s_1459537f0_32 *v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_141c7aed0_0 *)(a1->f0x8_64 + 16);
    v3 = v1;
    for (;;) {
        v4 = ((char *)((void *)v2)) - 16;
        if (*(uint64_u *)v4 != 0) {
            *(uint64_u *)v4 = 0;
            sub_141c7aed0(v2);
            v5 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)((void *)v2)) - 8)));
            if (v5 != NULL) {
                v6 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                if (v6 == 1) {
                    VCALL(v5, 0)(v5, 1);
                }
            }
            v7 = a1->f0x4_32 - 1;
            a1->f0x4_32 = v7;
            v3 = v7;
        }
        v2 = ((struct s_140003fc0_0 *)(((char *)((void *)v2)) + 2080));
        if (v3 == 0) break;
    }
    return;
}

void sub_145953860(struct s_145953860_0 *a1)
{
    void *v1;

    if (a1->f0x0_32 > 16) {
        v1 = (void *)a1->f0x8_64;
        if (((v1 == NULL) | ((void *)&a1->f0x10_64 == v1)) == 0) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        a1->f0x8_64 = (uint64_t)&a1->f0x10_64;
        a1->f0x0_32 = 16;
        a1->f0x10_64 = 0;
        a1->f0x830_64 = 0;
        a1->f0x1050_64 = 0;
        a1->f0x1870_64 = 0;
        a1->f0x2090_64 = 0;
        a1->f0x28b0_64 = 0;
        a1->f0x30d0_64 = 0;
        a1->f0x38f0_64 = 0;
        a1->f0x4110_64 = 0;
        a1->f0x4930_64 = 0;
        a1->f0x5150_64 = 0;
        a1->f0x5970_64 = 0;
        a1->f0x6190_64 = 0;
        a1->f0x69b0_64 = 0;
        a1->f0x71d0_64 = 0;
        a1->f0x79f0_64 = 0;
    }
    return;
}

uint64_t sub_145953920(uint8_t a1)
{
    struct s_145953920_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v9;
    uint64_t v3, v7;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[12];
    uint64_t local_48;

    local_48 = (uint64_t)&g_14ab3cdf8;
    sub_145350ed0(&local_48, ((struct s_145350ed0_1 *)(local_58)));
    v1 = ((struct s_140006c10_32 *)(*(ptr_u *)local_58));
    v2 = *(uint32_u *)&local_58[8];
    if (((v2 != -1) | (v1 != NULL)) != 1) {
        return (uint64_t)v1;
    }
    if (a1 == 0) {
        v3 = v2;
        for (;;) {
            sub_144eaa740(v1->f0xc_32, v3, &local_64);
            v4 = local_64;
            if (*(uint64_u *)sub_144da24a0(((struct class_1461ced80 *)(&g_14ab3cdf8)), v4) == 0) goto continue_b8;
            if ((uint32_t)sub_14503f4f0(*(uint32_u *)&g_14ab3ce00, v4) != 0) goto continue_b8;
            sub_144d9edb0(*(uint32_u *)&g_14ab3ce00, &local_5c, v4);
            v5 = local_5c & 0xfffffff;
            sub_144da2320(((uint64_t)(v5 == 0xfffffff ? 0xffffffff : v5) << 2) + *(uint64_u *)&g_14abcc598, &local_60);
            if (((uint8_t)sub_14503f550(&local_60) & 0xf1) == 0) {
                sub_144d9edb0(*(uint32_u *)&g_14ab3ce00, &local_60, v4);
                sub_144f665e0(local_60);
            }
        continue_b8:
            sub_144eaa760(((struct s_144eaa760_0 *)(local_58)));
            v1 = ((struct s_140006c10_32 *)(*(ptr_u *)local_58));
            v6 = *(uint32_u *)&local_58[8];
            if (((v6 != -1) | (v1 != NULL)) == 0) {
                return (uint64_t)v1;
            }
            v3 = v6;
        }
    }
    v7 = v2;
    do {
        sub_144eaa740(v1->f0xc_32, v7, &local_64);
        v8 = local_64;
        if (*(uint64_u *)sub_144da24a0(((struct class_1461ced80 *)(&g_14ab3cdf8)), v8) != 0) {
            sub_144d9edb0(*(uint32_u *)&g_14ab3ce00, &local_60, v8);
            sub_144f66640(local_60, 1);
            sub_144d9edb0(*(uint32_u *)&g_14ab3ce00, &local_60, v8);
            sub_144f665e0(local_60);
        }
        sub_144eaa760(((struct s_144eaa760_0 *)(local_58)));
        v1 = ((struct s_140006c10_32 *)(*(ptr_u *)local_58));
        v9 = *(uint32_u *)&local_58[8];
        v7 = v9;
    } while (((v9 != -1) | (v1 != NULL)) != 0);
    return (uint64_t)v1;
}

void sub_145953b00(struct class_14633bc80 *a1)
{
    void *v1, *v6, *v7, *v8, *v9, *v10;
    struct s_145953b00_32 *v2;
    struct s_145953b00_33 *v3;
    struct s_145953b00_34 *v4;
    struct s_145953b00_35 *v5;

    v1 = ((char *)((void *)a1)) + 0x82388;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_145953b00_32 *)sub_14537c410(0);
    v2->f0x20_64 = 0x84bfe16cab86ac1d;
    v2->f0x28_32 = 0;
    v3 = (struct s_145953b00_33 *)sub_14537c410(1);
    v3->f0x20_64 = 0x2d5f61ca706b7516;
    v3->f0x28_32 = 1;
    v4 = (struct s_145953b00_34 *)sub_14537c410(2);
    v4->f0x20_64 = 0xf7840a001253b6ff;
    v4->f0x28_32 = 2;
    v5 = (struct s_145953b00_35 *)sub_14537c410(3);
    v6 = ((char *)((void *)a1)) + 0x823b0;
    v5->f0x20_64 = 0xeda5d9928f9b1e2a;
    v5->f0x28_32 = 3;
    if (a1->f0x78_64 == 0) {
        sub_1406d28d0(a1->f0x88_32, ((char *)((void *)a1)) + 120, ((char *)(v6)) + ((int64_t)(int32_t)a1->f0x90_32 << 2));
    }
    v7 = ((char *)((void *)a1)) + 104;
    v8 = ((char *)((void *)a1)) + 0x823c0;
    if (a1->f0x80_64 == 0) {
        sub_1406d28d0(a1->f0x8c_32, ((char *)((void *)a1)) + 128, ((char *)(v8)) + ((int64_t)(int32_t)a1->f0x90_32 << 2));
    }
    sub_14537c470(((struct s_1406d2490_32 *)(v7)));
    if (a1->f0xa8_64 == 0) {
        sub_1406d28d0(a1->f0xb8_32, ((char *)((void *)a1)) + 168, ((char *)(v6)) + ((int64_t)(int32_t)a1->f0xc0_32 << 2));
    }
    v9 = ((char *)((void *)a1)) + 152;
    if (a1->f0xb0_64 == 0) {
        sub_1406d28d0(a1->f0xbc_32, ((char *)((void *)a1)) + 176, ((char *)(v8)) + ((int64_t)(int32_t)a1->f0xc0_32 << 2));
    }
    sub_14537c470(((struct s_1406d2490_32 *)(v9)));
    if (a1->f0xd8_64 == 0) {
        sub_1406d28d0(a1->f0xe8_32, ((char *)((void *)a1)) + 216, ((char *)(v6)) + ((int64_t)(int32_t)a1->f0xf0_32 << 2));
    }
    v10 = ((char *)((void *)a1)) + 200;
    if (a1->f0xe0_64 == 0) {
        sub_1406d28d0(a1->f0xec_32, ((char *)((void *)a1)) + 224, ((char *)(v8)) + ((int64_t)(int32_t)a1->f0xf0_32 << 2));
    }
    sub_14537c470(((struct s_1406d2490_32 *)(v10)));
    if (a1->f0x108_64 == 0) {
        sub_1406d28d0(a1->f0x118_32, ((char *)((void *)a1)) + 264, ((char *)(v6)) + ((int64_t)(int32_t)a1->f0x120_32 << 2));
    }
    if (a1->f0x110_64 == 0) {
        sub_1406d28d0(a1->f0x11c_32, ((char *)((void *)a1)) + 272, ((char *)(v8)) + ((int64_t)(int32_t)a1->f0x120_32 << 2));
    }
    sub_14537c470(((struct s_1406d2490_32 *)(((char *)((void *)a1)) + 248)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_145953d30(void)
{
    uint16_t v1, v4;
    void *v2, *v3;

    if (*(uint8_t *)&g_149fe6060 != 0) {
        return;
    }
    v1 = *(uint16_u *)&g_149fe6078;
    v2 = *(ptr_u *)&g_149fe6068;
    *(uint8_t *)&g_149fe6060 = 1;
    if (v1 > 47) {
        v3 = v2;
    } else {
        v4 = *(uint16_u *)&g_149fe6070;
        v3 = (void *)sub_144d9c140(8, 384);
        memcpy(v3, v2, (uint32_t)v4 << 3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        *(uint16_u *)&g_149fe6078 = 48;
        *(ptr_u *)&g_149fe6068 = v3;
    }
    *(uint16_u *)&g_149fe6070 = 48;
    memset(v3, 0, 384);
    sub_141c78790(&g_149fe6080);
    sub_141c78790(&g_149fe60b0);
    sub_141c78790(&g_149fe60c8);
    sub_141c78790(&g_149fe60e0);
    sub_141c78790(&g_149fe6110);
    sub_141c78790(&g_149fe6158);
    sub_141c78790(&g_149fe6188);
    sub_141c78790(&g_149fe6140);
    sub_141c78790(&g_149fe61d0);
    sub_141c78790(&g_149fe6230);
    sub_141c78790(&g_149fe6278);
    sub_141c78790(&g_149fe6248);
    sub_141c78790(&g_149fe6290);
    sub_141c78790(&g_149fe62a8);
    sub_141c78790(&g_149fe62d8);
    sub_141c78790(&g_149fe62c0);
    sub_141c78790(&g_149fe62f0);
    sub_141c78790(&g_149fe6308);
    sub_141c78790(&g_149fe6320);
    sub_141c78790(&g_149fe6338);
    sub_141c78790(&g_149fe6128);
    sub_141c78790(&g_149fe6350);
    sub_141c78790(&g_149fe6368);
    sub_141c78790(&g_149fe61a0);
    sub_141c78790(&g_149fe61e8);
    sub_141c78790(&g_149fe6200);
    sub_141c78790(&g_149fe6098);
    sub_141c78790(&g_149fe60f8);
    sub_141c78790(&g_149fe6380);
    sub_141c78790(&g_149fe61b8);
    sub_141c78790(&g_149fe6170);
    sub_141c78790(&g_149fe6218);
    sub_141c78790(&g_149fe6260); return;
}

void sub_145953f70(struct s_145953f70_0 *a1, struct s_145953f70_1 *a2)
{
    void *v1;
    struct s_145953f70_32 *v2;
    uint32_t v3;

    v1 = ((char *)((void *)a2)) + 16;
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    sub_141c7af30(((struct s_141c7af30_0 *)(((char *)((void *)a1)) + 16)), ((struct s_141c7af30_1 *)(v1)));
    sub_141c7aed0(((struct s_140003fc0_0 *)(v1)));
    v2 = (struct s_145953f70_32 *)a2->f0x8_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    a2->f0x0_64 = 0;
    return;
}

__regs_t sub_145953fd0(uint64_t a1)
{
    uint64_t rsi;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1, v2, v14, v15, v41, v67, v93, v119, v145;
    uint32_t v3, v7, v10, v11, v13, v32, v35, v38, v39, v40, v58, v61, v64, v65, v66, v84, v87, v90, v91,
        v92, v110, v113, v116, v117, v118, v136, v139, v142, v143, v144;
    uint128_t v4;
    struct class_1465eaa20 *v5;
    struct s_145953fd0_32 *v6;
    struct s_145953fd0_33 *v8;
    struct s_145953fd0_44 *v9;
    void *v12, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30,
        *v31, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56,
        *v57, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v80, *v81, *v82,
        *v83, *v94, *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v104, *v105, *v106, *v107,
        *v108, *v109, *v120, *v121, *v122, *v123, *v124, *v125, *v126, *v127, *v128, *v129, *v130, *v131,
        *v132, *v133, *v134, *v135, *v146, *v147, *v148, *v149, *v150, *v151, *v152, *v153, *v154, *v155,
        *v156, *v157, *v158, *v159, *v160, *v161;
    struct class_1465eaa20 *v33;
    struct s_145953fd0_40 *v34;
    struct s_145953fd0_41 *v36;
    struct s_145953fd0_48 *v37;
    struct class_1465eaa20 *v59;
    struct s_145953fd0_36 *v60;
    struct s_145953fd0_37 *v62;
    struct s_145953fd0_46 *v63;
    struct class_1465eaa20 *v85;
    struct s_145953fd0_38 *v86;
    struct s_145953fd0_39 *v88;
    struct s_145953fd0_47 *v89;
    struct class_1465eaa20 *v111;
    struct s_145953fd0_34 *v112;
    struct s_145953fd0_35 *v114;
    struct s_145953fd0_45 *v115;
    struct class_1465eaa20 *v137;
    struct s_145953fd0_42 *v138;
    struct s_145953fd0_43 *v140;
    struct s_145953fd0_49 *v141;
    uint8_t local_b0[40];
    uint8_t local_78[16];
    uint8_t local_68[12];
    uint8_t local_58[12];
    uint8_t local_48[12];
    uint8_t local_38[12];
    uint8_t local_28[12];
    uint8_t local_18[12];
    uint64_t local_8;

    local_8 = rsi;
    v1 = (uint32_t)a1;
    v2 = *(int32_u *)(g_146771a18 + (v1 << 2)) + (uint64_t)g_146771a18;
    switch (v1) {
    case 0:
        *(ptr_u *)local_18 = (void *)&g_146723620;
        *(uint32_u *)&local_18[8] = 8;
        sub_141c7b670(((struct s_1401737a0_0 *)(local_b0)), ((struct s_140004ce0_1 *)(local_18)));
        v3 = *(uint32_u *)&g_14abbdd1c;
        *(uint32_u *)&g_14abbdd1c = v3 + 1;
        ((void (*)(FD_ANYARGS))sub_14595bd10)(((char *)((void *)&g_14abbdd20)) + ((uint64_t)v3 << 5), local_b0,   &v4);
        v5 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_b0[32]));
        if (v5 != NULL) {
            v5->vt->vf0(v5, 1,   &v4);
        }
        v6 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_b0[24]));
        if (v6 != NULL) {
            v7 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v6, 0)(v6, 1,   &v4);
            }
        }
        v8 = ((struct s_145953fd0_33 *)(*(ptr_u *)&local_b0[16]));
        if (v8 != NULL) {
            v9 = (struct s_145953fd0_44 *)v8->f0x18_64;
            v10 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v8, 0)(v8, 1,   &v4);
            }
            if (v9 != NULL) {
                v11 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
                if (v11 == 1) {
                    VCALL(v9, 0)(v9, 1,   &v4);
                }
            }
        }
        v12 = *(ptr_u *)&local_b0[8];
        v13 = *(uint32_u *)local_b0;
        if (v13 == 0) {
            v14 = v13;
        } else {
            v14 = ((uint64_t)v13 << 4) + ((uint64_t)v13 << 6);
            v15 = 0;
            for (;;) {
                v16 = ((char *)(v12)) + v15;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = ((char *)(v16)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = ((char *)(v16)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = ((char *)(v16)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = ((char *)(v16)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = ((char *)(v16)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = ((char *)(v16)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = ((char *)(v16)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = ((char *)(v16)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = ((char *)(v16)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = ((char *)(v16)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = ((char *)(v16)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = ((char *)(v16)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = ((char *)(v16)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = ((char *)(v16)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = ((char *)(v16)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v15 = v15 + 80;
                if (v14 == v15) break;
            }
            v12 = *(ptr_u *)&local_b0[8];
        }
        break;
    case 1:
        *(ptr_u *)local_28 = (void *)&g_146723640;
        *(uint32_u *)&local_28[8] = 5;
        sub_141c7b670(((struct s_1401737a0_0 *)(local_b0)), ((struct s_140004ce0_1 *)(local_28)));
        v32 = *(uint32_u *)&g_14abbdd1c;
        *(uint32_u *)&g_14abbdd1c = v32 + 1;
        ((void (*)(FD_ANYARGS))sub_14595bd10)(((char *)((void *)&g_14abbdd20)) + ((uint64_t)v32 << 5), local_b0,   &v4);
        v33 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_b0[32]));
        if (v33 != NULL) {
            v33->vt->vf0(v33, 1,   &v4);
        }
        v34 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_b0[24]));
        if (v34 != NULL) {
            v35 = atomic_add32((uint64_t)&v34->f0x10_32, 0xffffffff);
            if (v35 == 1) {
                VCALL(v34, 0)(v34, 1,   &v4);
            }
        }
        v36 = ((struct s_145953fd0_41 *)(*(ptr_u *)&local_b0[16]));
        if (v36 != NULL) {
            v37 = (struct s_145953fd0_48 *)v36->f0x18_64;
            v38 = atomic_add32((uint64_t)&v36->f0x10_32, 0xffffffff);
            if (v38 == 1) {
                VCALL(v36, 0)(v36, 1,   &v4);
            }
            if (v37 != NULL) {
                v39 = atomic_add32((uint64_t)&v37->f0x10_32, 0xffffffff);
                if (v39 == 1) {
                    VCALL(v37, 0)(v37, 1,   &v4);
                }
            }
        }
        v12 = *(ptr_u *)&local_b0[8];
        v40 = *(uint32_u *)local_b0;
        if (v40 == 0) {
            v14 = v40;
        } else {
            v14 = ((uint64_t)v40 << 4) + ((uint64_t)v40 << 6);
            v41 = 0;
            for (;;) {
                v42 = ((char *)(v12)) + v41;
                if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                    *(uint8_t *)v42 = 128;
                }
                v43 = ((char *)(v42)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                    *(uint8_t *)v43 = 128;
                }
                v44 = ((char *)(v42)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                    *(uint8_t *)v44 = 128;
                }
                v45 = ((char *)(v42)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                    *(uint8_t *)v45 = 128;
                }
                v46 = ((char *)(v42)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                    *(uint8_t *)v46 = 128;
                }
                v47 = ((char *)(v42)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                    *(uint8_t *)v47 = 128;
                }
                v48 = ((char *)(v42)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                    *(uint8_t *)v48 = 128;
                }
                v49 = ((char *)(v42)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                    *(uint8_t *)v49 = 128;
                }
                v50 = ((char *)(v42)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                    *(uint8_t *)v50 = 128;
                }
                v51 = ((char *)(v42)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                    *(uint8_t *)v51 = 128;
                }
                v52 = ((char *)(v42)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                    *(uint8_t *)v52 = 128;
                }
                v53 = ((char *)(v42)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                    *(uint8_t *)v53 = 128;
                }
                v54 = ((char *)(v42)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                    *(uint8_t *)v54 = 128;
                }
                v55 = ((char *)(v42)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                    *(uint8_t *)v55 = 128;
                }
                v56 = ((char *)(v42)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                    *(uint8_t *)v56 = 128;
                }
                v57 = ((char *)(v42)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                    *(uint8_t *)v57 = 128;
                }
                v41 = v41 + 80;
                if (v14 == v41) break;
            }
            v12 = *(ptr_u *)&local_b0[8];
        }
        break;
    case 2:
        *(uint64_u *)local_78 = 0x52ea8fa3363e579;
        *(ptr_u *)local_38 = local_78;
        *(uint32_u *)&local_78[8] = 2;
        *(uint32_u *)&local_38[8] = 2;
        sub_141c7b670(((struct s_1401737a0_0 *)(local_b0)), ((struct s_140004ce0_1 *)(local_38)));
        v58 = *(uint32_u *)&g_14abbdd1c;
        *(uint32_u *)&g_14abbdd1c = v58 + 1;
        ((void (*)(FD_ANYARGS))sub_14595bd10)(((char *)((void *)&g_14abbdd20)) + ((uint64_t)v58 << 5), local_b0,   &v4);
        v59 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_b0[32]));
        if (v59 != NULL) {
            v59->vt->vf0(v59, 1,   &v4);
        }
        v60 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_b0[24]));
        if (v60 != NULL) {
            v61 = atomic_add32((uint64_t)&v60->f0x10_32, 0xffffffff);
            if (v61 == 1) {
                VCALL(v60, 0)(v60, 1,   &v4);
            }
        }
        v62 = ((struct s_145953fd0_37 *)(*(ptr_u *)&local_b0[16]));
        if (v62 != NULL) {
            v63 = (struct s_145953fd0_46 *)v62->f0x18_64;
            v64 = atomic_add32((uint64_t)&v62->f0x10_32, 0xffffffff);
            if (v64 == 1) {
                VCALL(v62, 0)(v62, 1,   &v4);
            }
            if (v63 != NULL) {
                v65 = atomic_add32((uint64_t)&v63->f0x10_32, 0xffffffff);
                if (v65 == 1) {
                    VCALL(v63, 0)(v63, 1,   &v4);
                }
            }
        }
        v12 = *(ptr_u *)&local_b0[8];
        v66 = *(uint32_u *)local_b0;
        if (v66 == 0) {
            v14 = v66;
        } else {
            v14 = ((uint64_t)v66 << 4) + ((uint64_t)v66 << 6);
            v67 = 0;
            for (;;) {
                v68 = ((char *)(v12)) + v67;
                if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                    *(uint8_t *)v68 = 128;
                }
                v69 = ((char *)(v68)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                    *(uint8_t *)v69 = 128;
                }
                v70 = ((char *)(v68)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                    *(uint8_t *)v70 = 128;
                }
                v71 = ((char *)(v68)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                    *(uint8_t *)v71 = 128;
                }
                v72 = ((char *)(v68)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                    *(uint8_t *)v72 = 128;
                }
                v73 = ((char *)(v68)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                    *(uint8_t *)v73 = 128;
                }
                v74 = ((char *)(v68)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                    *(uint8_t *)v74 = 128;
                }
                v75 = ((char *)(v68)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                    *(uint8_t *)v75 = 128;
                }
                v76 = ((char *)(v68)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                    *(uint8_t *)v76 = 128;
                }
                v77 = ((char *)(v68)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                    *(uint8_t *)v77 = 128;
                }
                v78 = ((char *)(v68)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                    *(uint8_t *)v78 = 128;
                }
                v79 = ((char *)(v68)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                    *(uint8_t *)v79 = 128;
                }
                v80 = ((char *)(v68)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                    *(uint8_t *)v80 = 128;
                }
                v81 = ((char *)(v68)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                    *(uint8_t *)v81 = 128;
                }
                v82 = ((char *)(v68)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                    *(uint8_t *)v82 = 128;
                }
                v83 = ((char *)(v68)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                    *(uint8_t *)v83 = 128;
                }
                v67 = v67 + 80;
                if (v14 == v67) break;
            }
            v12 = *(ptr_u *)&local_b0[8];
        }
        break;
    case 3:
        *(uint64_u *)local_78 = 0xb409b89d0295d8f8;
        *(ptr_u *)local_48 = local_78;
        *(uint32_u *)&local_78[8] = 2;
        *(uint32_u *)&local_48[8] = 2;
        sub_141c7b670(((struct s_1401737a0_0 *)(local_b0)), ((struct s_140004ce0_1 *)(local_48)));
        v84 = *(uint32_u *)&g_14abbdd1c;
        *(uint32_u *)&g_14abbdd1c = v84 + 1;
        ((void (*)(FD_ANYARGS))sub_14595bd10)(((char *)((void *)&g_14abbdd20)) + ((uint64_t)v84 << 5), local_b0,   &v4);
        v85 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_b0[32]));
        if (v85 != NULL) {
            v85->vt->vf0(v85, 1,   &v4);
        }
        v86 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_b0[24]));
        if (v86 != NULL) {
            v87 = atomic_add32((uint64_t)&v86->f0x10_32, 0xffffffff);
            if (v87 == 1) {
                VCALL(v86, 0)(v86, 1,   &v4);
            }
        }
        v88 = ((struct s_145953fd0_39 *)(*(ptr_u *)&local_b0[16]));
        if (v88 != NULL) {
            v89 = (struct s_145953fd0_47 *)v88->f0x18_64;
            v90 = atomic_add32((uint64_t)&v88->f0x10_32, 0xffffffff);
            if (v90 == 1) {
                VCALL(v88, 0)(v88, 1,   &v4);
            }
            if (v89 != NULL) {
                v91 = atomic_add32((uint64_t)&v89->f0x10_32, 0xffffffff);
                if (v91 == 1) {
                    VCALL(v89, 0)(v89, 1,   &v4);
                }
            }
        }
        v12 = *(ptr_u *)&local_b0[8];
        v92 = *(uint32_u *)local_b0;
        if (v92 == 0) {
            v14 = v92;
        } else {
            v14 = ((uint64_t)v92 << 4) + ((uint64_t)v92 << 6);
            v93 = 0;
            for (;;) {
                v94 = ((char *)(v12)) + v93;
                if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                    *(uint8_t *)v94 = 128;
                }
                v95 = ((char *)(v94)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                    *(uint8_t *)v95 = 128;
                }
                v96 = ((char *)(v94)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                    *(uint8_t *)v96 = 128;
                }
                v97 = ((char *)(v94)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                    *(uint8_t *)v97 = 128;
                }
                v98 = ((char *)(v94)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                    *(uint8_t *)v98 = 128;
                }
                v99 = ((char *)(v94)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                    *(uint8_t *)v99 = 128;
                }
                v100 = ((char *)(v94)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                    *(uint8_t *)v100 = 128;
                }
                v101 = ((char *)(v94)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                    *(uint8_t *)v101 = 128;
                }
                v102 = ((char *)(v94)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                    *(uint8_t *)v102 = 128;
                }
                v103 = ((char *)(v94)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                    *(uint8_t *)v103 = 128;
                }
                v104 = ((char *)(v94)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                    *(uint8_t *)v104 = 128;
                }
                v105 = ((char *)(v94)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                    *(uint8_t *)v105 = 128;
                }
                v106 = ((char *)(v94)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                    *(uint8_t *)v106 = 128;
                }
                v107 = ((char *)(v94)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                    *(uint8_t *)v107 = 128;
                }
                v108 = ((char *)(v94)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                    *(uint8_t *)v108 = 128;
                }
                v109 = ((char *)(v94)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                    *(uint8_t *)v109 = 128;
                }
                v93 = v93 + 80;
                if (v14 == v93) break;
            }
            v12 = *(ptr_u *)&local_b0[8];
        }
        break;
    case 4:
        *(ptr_u *)local_58 = local_78;
        *(uint32_u *)&local_58[8] = 3;
        *(uint64_u *)local_78 = 0xaf6f89c03314f242;
        *(uint64_u *)&local_78[8] = 0x37e92b994;
        sub_141c7b670(((struct s_1401737a0_0 *)(local_b0)), ((struct s_140004ce0_1 *)(local_58)));
        v110 = *(uint32_u *)&g_14abbdd1c;
        *(uint32_u *)&g_14abbdd1c = v110 + 1;
        ((void (*)(FD_ANYARGS))sub_14595bd10)(((char *)((void *)&g_14abbdd20)) + ((uint64_t)v110 << 5), local_b0,   &v4);
        v111 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_b0[32]));
        if (v111 != NULL) {
            v111->vt->vf0(v111, 1,   &v4);
        }
        v112 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_b0[24]));
        if (v112 != NULL) {
            v113 = atomic_add32((uint64_t)&v112->f0x10_32, 0xffffffff);
            if (v113 == 1) {
                VCALL(v112, 0)(v112, 1,   &v4);
            }
        }
        v114 = ((struct s_145953fd0_35 *)(*(ptr_u *)&local_b0[16]));
        if (v114 != NULL) {
            v115 = (struct s_145953fd0_45 *)v114->f0x18_64;
            v116 = atomic_add32((uint64_t)&v114->f0x10_32, 0xffffffff);
            if (v116 == 1) {
                VCALL(v114, 0)(v114, 1,   &v4);
            }
            if (v115 != NULL) {
                v117 = atomic_add32((uint64_t)&v115->f0x10_32, 0xffffffff);
                if (v117 == 1) {
                    VCALL(v115, 0)(v115, 1,   &v4);
                }
            }
        }
        v12 = *(ptr_u *)&local_b0[8];
        v118 = *(uint32_u *)local_b0;
        if (v118 == 0) {
            v14 = v118;
        } else {
            v14 = ((uint64_t)v118 << 4) + ((uint64_t)v118 << 6);
            v119 = 0;
            for (;;) {
                v120 = ((char *)(v12)) + v119;
                if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                    *(uint8_t *)v120 = 128;
                }
                v121 = ((char *)(v120)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                    *(uint8_t *)v121 = 128;
                }
                v122 = ((char *)(v120)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                    *(uint8_t *)v122 = 128;
                }
                v123 = ((char *)(v120)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                    *(uint8_t *)v123 = 128;
                }
                v124 = ((char *)(v120)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                    *(uint8_t *)v124 = 128;
                }
                v125 = ((char *)(v120)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                    *(uint8_t *)v125 = 128;
                }
                v126 = ((char *)(v120)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                    *(uint8_t *)v126 = 128;
                }
                v127 = ((char *)(v120)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                    *(uint8_t *)v127 = 128;
                }
                v128 = ((char *)(v120)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                    *(uint8_t *)v128 = 128;
                }
                v129 = ((char *)(v120)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                    *(uint8_t *)v129 = 128;
                }
                v130 = ((char *)(v120)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                    *(uint8_t *)v130 = 128;
                }
                v131 = ((char *)(v120)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                    *(uint8_t *)v131 = 128;
                }
                v132 = ((char *)(v120)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                    *(uint8_t *)v132 = 128;
                }
                v133 = ((char *)(v120)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                    *(uint8_t *)v133 = 128;
                }
                v134 = ((char *)(v120)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                    *(uint8_t *)v134 = 128;
                }
                v135 = ((char *)(v120)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                    *(uint8_t *)v135 = 128;
                }
                v119 = v119 + 80;
                if (v14 == v119) break;
            }
            v12 = *(ptr_u *)&local_b0[8];
        }
        break;
    case 5:
        *(ptr_u *)local_68 = local_78;
        *(uint32_u *)&local_68[8] = 3;
        *(uint64_u *)local_78 = 0xd1bd2d01364e7f26;
        *(uint64_u *)&local_78[8] = 0x3c5ae0503;
        sub_141c7b670(((struct s_1401737a0_0 *)(local_b0)), ((struct s_140004ce0_1 *)(local_68)));
        v136 = *(uint32_u *)&g_14abbdd1c;
        *(uint32_u *)&g_14abbdd1c = v136 + 1;
        ((void (*)(FD_ANYARGS))sub_14595bd10)(((char *)((void *)&g_14abbdd20)) + ((uint64_t)v136 << 5), local_b0,   &v4);
        v137 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_b0[32]));
        if (v137 != NULL) {
            v137->vt->vf0(v137, 1,   &v4);
        }
        v138 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_b0[24]));
        if (v138 != NULL) {
            v139 = atomic_add32((uint64_t)&v138->f0x10_32, 0xffffffff);
            if (v139 == 1) {
                VCALL(v138, 0)(v138, 1,   &v4);
            }
        }
        v140 = ((struct s_145953fd0_43 *)(*(ptr_u *)&local_b0[16]));
        if (v140 != NULL) {
            v141 = (struct s_145953fd0_49 *)v140->f0x18_64;
            v142 = atomic_add32((uint64_t)&v140->f0x10_32, 0xffffffff);
            if (v142 == 1) {
                VCALL(v140, 0)(v140, 1,   &v4);
            }
            if (v141 != NULL) {
                v143 = atomic_add32((uint64_t)&v141->f0x10_32, 0xffffffff);
                if (v143 == 1) {
                    VCALL(v141, 0)(v141, 1,   &v4);
                }
            }
        }
        v12 = *(ptr_u *)&local_b0[8];
        v144 = *(uint32_u *)local_b0;
        if (v144 == 0) {
            v14 = v144;
        } else {
            v14 = ((uint64_t)v144 << 4) + ((uint64_t)v144 << 6);
            v145 = 0;
            do {
                v146 = ((char *)(v12)) + v145;
                if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                    *(uint8_t *)v146 = 128;
                }
                v147 = ((char *)(v146)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                    *(uint8_t *)v147 = 128;
                }
                v148 = ((char *)(v146)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                    *(uint8_t *)v148 = 128;
                }
                v149 = ((char *)(v146)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                    *(uint8_t *)v149 = 128;
                }
                v150 = ((char *)(v146)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                    *(uint8_t *)v150 = 128;
                }
                v151 = ((char *)(v146)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                    *(uint8_t *)v151 = 128;
                }
                v152 = ((char *)(v146)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                    *(uint8_t *)v152 = 128;
                }
                v153 = ((char *)(v146)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                    *(uint8_t *)v153 = 128;
                }
                v154 = ((char *)(v146)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                    *(uint8_t *)v154 = 128;
                }
                v155 = ((char *)(v146)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                    *(uint8_t *)v155 = 128;
                }
                v156 = ((char *)(v146)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                    *(uint8_t *)v156 = 128;
                }
                v157 = ((char *)(v146)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                    *(uint8_t *)v157 = 128;
                }
                v158 = ((char *)(v146)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                    *(uint8_t *)v158 = 128;
                }
                v159 = ((char *)(v146)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                    *(uint8_t *)v159 = 128;
                }
                v160 = ((char *)(v146)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                    *(uint8_t *)v160 = 128;
                }
                v161 = ((char *)(v146)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                    *(uint8_t *)v161 = 128;
                }
                v145 = v145 + 80;
            } while (v14 != v145);
            v12 = *(ptr_u *)&local_b0[8];
        }
        break;
    default:
        __indirect_jump(__undef64(),   v2,   a1,   g_146771a18,   r8,   r9,   r10,   r11);
    }
    *(uint32_u *)&local_b0[4] = 0;
    if (v12 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12,   &v4,   &v14);
    }
    return __regs(  v14,   v4);
}

struct class_146187b70 *class_146187b70::ctor_17()
{
    struct class_146187b70 *self = this;
    uint32_t v1, v7, v13, v19, v26, v33, v39;
    void *v2, *v4, *v8, *v10, *v14, *v16, *v20, *v22, *v25, *v27, *v28, *v29, *v30, *v31, *v32, *v34,
        *v35, *v36, *v37, *v38, *v40, *v41;
    uint64_t v3, v5, v6, v9, v11, v12, v15, v17, v18, v21, v23, v24;

    self->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
    self->f0x10_64 = 127;
    self->f0x8_64 = 0xffffffff00000000;
    self->f0x18_32 = 0;
    self->f0x24_32 = 1000;
    self->f0x30_64 = 127;
    self->f0x28_64 = 0xffffffff00000000;
    self->f0x38_32 = 0;
    self->f0x44_32 = 1000;
    *(v256_u *)&self->f0x88_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 104) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x98_32 = v256(0, 0, 0, 0);
    sub_145955280(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 120)));
    v1 = self->f0x7c_32;
    if (v1 != 0) {
        v2 = (void *)self->f0x80_64;
        v3 = (uint64_t)v1 * 104;
        v4 = ((char *)(v2)) + 15;
        v5 = 0;
        for (;;) {
            v6 = *(uint64_u *)(((char *)(v2)) + v5 + 96);
            if (v6 != 0) {
                ((fn_t)v6)(((uint64_t)v4 + v5) & 0xfffffffffffffff0);
            }
            v5 = v5 + 104;
            if (v3 == v5) break;
        }
    }
    self->f0x7c_32 = 0;
    if (self->f0x88_32 <= 7) {
        sub_145955280(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 136)));
    }
    v7 = self->f0x8c_32;
    if (v7 != 0) {
        v8 = (void *)self->f0x90_64;
        v9 = (uint64_t)v7 * 104;
        v10 = ((char *)(v8)) + 15;
        v11 = 0;
        for (;;) {
            v12 = *(uint64_u *)(((char *)(v8)) + v11 + 96);
            if (v12 != 0) {
                ((fn_t)v12)(((uint64_t)v10 + v11) & 0xfffffffffffffff0);
            }
            v11 = v11 + 104;
            if (v9 == v11) break;
        }
    }
    self->f0x8c_32 = 0;
    if (self->f0x98_32 <= 7) {
        sub_145955280(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 152)));
    }
    v13 = self->f0x9c_32;
    if (v13 != 0) {
        v14 = (void *)self->f0xa0_64;
        v15 = (uint64_t)v13 * 104;
        v16 = ((char *)(v14)) + 15;
        v17 = 0;
        for (;;) {
            v18 = *(uint64_u *)(((char *)(v14)) + v17 + 96);
            if (v18 != 0) {
                ((fn_t)v18)(((uint64_t)v16 + v17) & 0xfffffffffffffff0);
            }
            v17 = v17 + 104;
            if (v15 == v17) break;
        }
    }
    self->f0x9c_32 = 0;
    if (self->f0xa8_32 <= 7) {
        sub_145955280(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 168)));
    }
    v19 = self->f0xac_32;
    if (v19 != 0) {
        v20 = (void *)self->f0xb0_64;
        v21 = (uint64_t)v19 * 104;
        v22 = ((char *)(v20)) + 15;
        v23 = 0;
        for (;;) {
            v24 = *(uint64_u *)(((char *)(v20)) + v23 + 96);
            if (v24 != 0) {
                ((fn_t)v24)(((uint64_t)v22 + v23) & 0xfffffffffffffff0);
            }
            v23 = v23 + 104;
            if (v21 == v23) break;
        }
    }
    self->f0xac_32 = 0;
    v25 = (void *)self->f0x80_64;
    v26 = self->f0x7c_32;
    if (v25 == NULL) {
        self->f0x7c_32 = v26 + 3;
    } else {
        v27 = ((char *)(v25)) + (uint64_t)v26 * 104;
        *(ptr_u *)(((uint64_t)v27 + 15) & 0xfffffffffffffff0) = (void *)sub_144debf10;
        *(ptr_u *)(((char *)(v27)) + 80) = (void *)sub_1443749c0;
        *(ptr_u *)(((char *)(v27)) + 88) = (void *)sub_145220e00;
        *(uint64_u *)(((char *)(v27)) + 96) = 0;
        v28 = (void *)self->f0x80_64;
        if (v28 == NULL) {
            self->f0x7c_32 = v26 + 3;
        } else {
            v29 = ((char *)(v28)) + (uint64_t)(v26 + 1) * 104;
            *(ptr_u *)(((uint64_t)v29 + 15) & 0xfffffffffffffff0) = (void *)sub_144deb980;
            *(ptr_u *)(((char *)(v29)) + 80) = (void *)sub_1443749c0;
            *(ptr_u *)(((char *)(v29)) + 88) = (void *)sub_145220e00;
            *(uint64_u *)(((char *)(v29)) + 96) = 0;
            v30 = (void *)self->f0x80_64;
            self->f0x7c_32 = v26 + 3;
            if (v30 != NULL) {
                v31 = ((char *)(v30)) + (uint64_t)(v26 + 2) * 104;
                *(ptr_u *)(((uint64_t)v31 + 15) & 0xfffffffffffffff0) = (void *)sub_144debb00;
                *(ptr_u *)(((char *)(v31)) + 80) = (void *)sub_1443749c0;
                *(ptr_u *)(((char *)(v31)) + 88) = (void *)sub_145220e00;
                *(uint64_u *)(((char *)(v31)) + 96) = 0;
            }
        }
    }
    v32 = (void *)self->f0x90_64;
    v33 = self->f0x8c_32;
    if (v32 == NULL) {
        self->f0x8c_32 = v33 + 3;
    } else {
        v34 = ((char *)(v32)) + (uint64_t)v33 * 104;
        *(ptr_u *)(((uint64_t)v34 + 15) & 0xfffffffffffffff0) = (void *)sub_144debf10;
        *(ptr_u *)(((char *)(v34)) + 80) = (void *)sub_1443749c0;
        *(ptr_u *)(((char *)(v34)) + 88) = (void *)sub_145220e00;
        *(uint64_u *)(((char *)(v34)) + 96) = 0;
        v35 = (void *)self->f0x90_64;
        if (v35 == NULL) {
            self->f0x8c_32 = v33 + 3;
        } else {
            v36 = ((char *)(v35)) + (uint64_t)(v33 + 1) * 104;
            *(ptr_u *)(((uint64_t)v36 + 15) & 0xfffffffffffffff0) = (void *)sub_144deb980;
            *(ptr_u *)(((char *)(v36)) + 80) = (void *)sub_1443749c0;
            *(ptr_u *)(((char *)(v36)) + 88) = (void *)sub_145220e00;
            *(uint64_u *)(((char *)(v36)) + 96) = 0;
            v37 = (void *)self->f0x90_64;
            self->f0x8c_32 = v33 + 3;
            if (v37 != NULL) {
                v38 = ((char *)(v37)) + (uint64_t)(v33 + 2) * 104;
                *(ptr_u *)(((uint64_t)v38 + 15) & 0xfffffffffffffff0) = (void *)sub_144debb00;
                *(ptr_u *)(((char *)(v38)) + 80) = (void *)sub_1443749c0;
                *(ptr_u *)(((char *)(v38)) + 88) = (void *)sub_145220e00;
                *(uint64_u *)(((char *)(v38)) + 96) = 0;
            }
        }
    }
    v39 = self->f0x9c_32;
    v40 = (void *)self->f0xa0_64;
    self->f0x9c_32 = v39 + 1;
    if (v40 != NULL) {
        v41 = ((char *)(v40)) + (uint64_t)v39 * 104;
        *(ptr_u *)(((uint64_t)v41 + 15) & 0xfffffffffffffff0) = (void *)sub_145461020;
        *(ptr_u *)(((char *)(v41)) + 80) = (void *)sub_140644000;
        *(ptr_u *)(((char *)(v41)) + 88) = (void *)sub_145220e00;
        *(uint64_u *)(((char *)(v41)) + 96) = 0;
    }
    return self;
}

void sub_145955280(struct s_145955280_0 *a1)
{
    uint64_t v1, v4, v7, v10, v11, v12, v13;
    uint32_t v2;
    void *v3, *v5, *v6, *v8, *v9;

    v1 = sub_144d9c140(8, 832);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 104;
        v5 = (void *)(v1 + 15);
        v6 = ((char *)(v3)) + 15;
        v7 = 0;
        do {
            v8 = (void *)(v1 + v7);
            if (v8 == NULL) goto continue_b8;
            v9 = ((char *)(v3)) + v7;
            v10 = *(uint64_u *)(((char *)(v9)) + 88);
            if (v10 != 0) {
                ((fn_t)v10)(((uint64_t)v5 + v7) & 0xfffffffffffffff0, ((uint64_t)v6 + v7) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(((char *)(v8)) + 80) = *(uint64_u *)(((char *)(v9)) + 80);
            *(uint64_u *)(((char *)(v8)) + 88) = v10;
            *(uint64_u *)(((char *)(v8)) + 96) = *(uint64_u *)(((char *)(v9)) + 96);
        continue_b8:
            v7 = v7 + 104;
        } while (v4 != v7);
        v11 = 0;
        do {
            v12 = *(uint64_u *)(((char *)(v3)) + v11 + 96);
            if (v12 != 0) {
                ((fn_t)v12)(((uint64_t)v6 + v11) & 0xfffffffffffffff0);
            }
            v11 = v11 + 104;
        } while (v4 != v11);
    }
    v13 = a1->f0x8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = 8;
    return;
}

void sub_145955370(void)
{
    uint8_t v1;
    struct s_145955370_32 *v2, *v3;
    uint64_t v4;
    struct s_145955370_33 *v5;
    struct s_145955370_35 *v6;
    struct s_145955370_38 *v7;
    struct s_145955370_41 *v8;
    struct s_145955370_44 *v9;
    struct s_145955370_47 *v10;
    struct s_145955370_50 *v11;
    struct s_145955370_53 *v12;
    struct s_145955370_56 *v13;
    struct s_145955370_59 *v14;
    struct s_145955370_62 *v15;
    struct s_145955370_65 *v16;
    struct s_145955370_68 *v17;
    struct s_145955370_71 *v18;
    struct s_145955370_74 *v19;
    struct s_145955370_77 *v20;
    struct s_145955370_80 *v21;
    struct s_145955370_83 *v22;
    struct s_145955370_86 *v23;
    struct s_145955370_89 *v24;
    struct s_145955370_92 *v25;
    struct s_145955370_95 *v26;

    if (*(uint8_t *)&g_147c17954 != 0) {
        return;
    }
    v1 = *(uint8_t *)&g_147c17968;
    v2 = ((struct s_145955370_32 *)(*(ptr_u *)&g_147c17958));
    *(uint8_t *)&g_147c17954 = 1;
    if (v1 != 0) {
        v3 = v2;
    } else {
        v4 = *(uint8_t *)&g_147c17960 == 0 ? (uint64_t)0 : 176;
        v3 = (struct s_145955370_32 *)sub_144d9c140(8, 176);
        memcpy(v3, v2, v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        *(uint8_t *)&g_147c17968 = 1;
        *(ptr_u *)&g_147c17958 = v3;
    }
    *(uint8_t *)&g_147c17960 = 1;
    *(v256_u *)&v3->f0x90_64 = v256(0, 0, 0, 0);
    *(v256_u *)&v3->f0x80_64 = v256(0, 0, 0, 0);
    *(v256_u *)&v3->f0x60_64 = v256(0, 0, 0, 0);
    *(v256_u *)&v3->f0x40_64 = v256(0, 0, 0, 0);
    *(v256_u *)&v3->f0x20_64 = v256(0, 0, 0, 0);
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    sub_145955830();
    sub_145955840();
    sub_145955850();
    sub_145955860();
    sub_145955870();
    sub_145955880();
    sub_145955890();
    sub_1459558a0();
    sub_1459558b0();
    sub_1459558c0();
    sub_1459558d0();
    sub_1459558e0();
    sub_1459558f0();
    sub_145955900();
    sub_145955910();
    sub_145955920();
    sub_145955930();
    sub_145955940();
    sub_145955950();
    v5 = (struct s_145955370_33 *)v3->f0x0_64;
    if (v5 != NULL) {
        ((fn_t)v5->f0x10_64)(0.0);
        ((fn_t)*(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_147c17958 + 40))();
        v3 = ((struct s_145955370_32 *)(*(ptr_u *)&g_147c17958));
    }
    v6 = (struct s_145955370_35 *)v3->f0x8_64;
    if (v6 != NULL) {
        ((fn_t)v6->f0x10_64)();
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 8) + 40))();
        v3 = ((struct s_145955370_32 *)(*(ptr_u *)&g_147c17958));
    }
    v7 = (struct s_145955370_38 *)v3->f0x10_64;
    if (v7 != NULL) {
        ((fn_t)v7->f0x10_64)();
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 16) + 40))();
        v3 = ((struct s_145955370_32 *)(*(ptr_u *)&g_147c17958));
    }
    v8 = (struct s_145955370_41 *)v3->f0x18_64;
    if (v8 != NULL) {
        ((fn_t)v8->f0x10_64)();
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 24) + 40))();
        v3 = ((struct s_145955370_32 *)(*(ptr_u *)&g_147c17958));
    }
    v9 = (struct s_145955370_44 *)v3->f0x20_64;
    if (v9 != NULL) {
        ((fn_t)v9->f0x10_64)();
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 32) + 40))();
        v3 = ((struct s_145955370_32 *)(*(ptr_u *)&g_147c17958));
    }
    v10 = (struct s_145955370_47 *)v3->f0x28_64;
    if (v10 != NULL) {
        ((fn_t)v10->f0x10_64)();
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 40) + 40))();
        v3 = ((struct s_145955370_32 *)(*(ptr_u *)&g_147c17958));
    }
    v11 = (struct s_145955370_50 *)v3->f0x30_64;
    if (v11 != NULL) {
        ((fn_t)v11->f0x10_64)();
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 48) + 40))();
        v3 = ((struct s_145955370_32 *)(*(ptr_u *)&g_147c17958));
    }
    v12 = (struct s_145955370_53 *)v3->f0x38_64;
    if (v12 != NULL) {
        ((fn_t)v12->f0x10_64)();
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 56) + 40))();
        v3 = ((struct s_145955370_32 *)(*(ptr_u *)&g_147c17958));
    }
    v13 = (struct s_145955370_56 *)v3->f0x40_64;
    if (v13 != NULL) {
        ((fn_t)v13->f0x10_64)();
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 64) + 40))();
        v3 = ((struct s_145955370_32 *)(*(ptr_u *)&g_147c17958));
    }
    v14 = (struct s_145955370_59 *)v3->f0x48_64;
    if (v14 != NULL) {
        ((fn_t)v14->f0x10_64)();
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 72) + 40))();
        v3 = ((struct s_145955370_32 *)(*(ptr_u *)&g_147c17958));
    }
    v15 = (struct s_145955370_62 *)v3->f0x50_64;
    if (v15 != NULL) {
        ((fn_t)v15->f0x10_64)();
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 80) + 40))();
        v3 = ((struct s_145955370_32 *)(*(ptr_u *)&g_147c17958));
    }
    v16 = (struct s_145955370_65 *)v3->f0x58_64;
    if (v16 != NULL) {
        ((fn_t)v16->f0x10_64)();
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 88) + 40))();
        v3 = ((struct s_145955370_32 *)(*(ptr_u *)&g_147c17958));
    }
    v17 = (struct s_145955370_68 *)v3->f0x60_64;
    if (v17 != NULL) {
        ((fn_t)v17->f0x10_64)();
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 96) + 40))();
        v3 = ((struct s_145955370_32 *)(*(ptr_u *)&g_147c17958));
    }
    v18 = (struct s_145955370_71 *)v3->f0x68_64;
    if (v18 != NULL) {
        ((fn_t)v18->f0x10_64)();
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 104) + 40))();
        v3 = ((struct s_145955370_32 *)(*(ptr_u *)&g_147c17958));
    }
    v19 = (struct s_145955370_74 *)v3->f0x70_64;
    if (v19 != NULL) {
        ((fn_t)v19->f0x10_64)();
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 112) + 40))();
        v3 = ((struct s_145955370_32 *)(*(ptr_u *)&g_147c17958));
    }
    v20 = (struct s_145955370_77 *)v3->f0x78_64;
    if (v20 != NULL) {
        ((fn_t)v20->f0x10_64)();
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 120) + 40))();
        v3 = ((struct s_145955370_32 *)(*(ptr_u *)&g_147c17958));
    }
    v21 = (struct s_145955370_80 *)v3->f0x80_64;
    if (v21 != NULL) {
        ((fn_t)v21->f0x10_64)();
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 128) + 40))();
        v3 = ((struct s_145955370_32 *)(*(ptr_u *)&g_147c17958));
    }
    v22 = (struct s_145955370_83 *)v3->f0x88_64;
    if (v22 != NULL) {
        ((fn_t)v22->f0x10_64)();
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 136) + 40))();
        v3 = ((struct s_145955370_32 *)(*(ptr_u *)&g_147c17958));
    }
    v23 = (struct s_145955370_86 *)v3->f0x90_64;
    if (v23 != NULL) {
        ((fn_t)v23->f0x10_64)();
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 144) + 40))();
        v3 = ((struct s_145955370_32 *)(*(ptr_u *)&g_147c17958));
    }
    v24 = (struct s_145955370_89 *)v3->f0x98_64;
    if (v24 != NULL) {
        ((fn_t)v24->f0x10_64)();
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 152) + 40))();
        v3 = ((struct s_145955370_32 *)(*(ptr_u *)&g_147c17958));
    }
    v25 = (struct s_145955370_92 *)v3->f0xa0_64;
    if (v25 != NULL) {
        ((fn_t)v25->f0x10_64)();
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 160) + 40))();
        v3 = ((struct s_145955370_32 *)(*(ptr_u *)&g_147c17958));
    }
    v26 = (struct s_145955370_95 *)v3->f0xa8_64;
    if (v26 != NULL) {
        ((fn_t)v26->f0x10_64)();
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 168) + 40))(); return;
    }
    return;
}

void sub_145955790(void)
{
    return;
}

uint64_t sub_1459557a0(void)
{
    struct s_1459557a0_32 *v1;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    return sub_145955960((int64_t)(int32_t)sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xcfaeee7a, 1));
}

uint64_t sub_1459557d0(void)
{
    struct s_1459557d0_32 *v1;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    return sub_145955980((int64_t)(int32_t)sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x36776cca, 1));
}

uint64_t sub_145955800(void)
{
    struct s_145955800_32 *v1;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    return sub_1459559a0((int64_t)(int32_t)sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xc79c63d2, 1));
}

void sub_145955830(void)
{
    sub_1415b2ec0(&g_147c17ac8); return;
}

void sub_145955840(void)
{
    sub_1415b2ec0(&g_1499a9fe8); return;
}

void sub_145955850(void)
{
    sub_1415b2ec0(&g_149e40e88); return;
}

void sub_145955860(void)
{
    sub_1415b2ec0(&g_14abbe908); return;
}

void sub_145955870(void)
{
    sub_1415b2ec0(&g_149e39dd0); return;
}

void sub_145955880(void)
{
    sub_1415b2ec0(&g_149099b48); return;
}

void sub_145955890(void)
{
    sub_1415b2ec0(&g_1492e3528); return;
}

void sub_1459558a0(void)
{
    sub_1415b2ec0(&g_147c17cf0); return;
}

void sub_1459558b0(void)
{
    sub_1415b2ec0(&g_14ab83b48); return;
}

void sub_1459558c0(void)
{
    sub_1415b2ec0(&g_14abc3ad8); return;
}

void sub_1459558d0(void)
{
    sub_1415b2ec0(&g_14ab83d80); return;
}

void sub_1459558e0(void)
{
    sub_1415b2ec0(&g_149e40e50); return;
}

void sub_1459558f0(void)
{
    sub_1415b2ec0(&g_149e39d98); return;
}

void sub_145955900(void)
{
    sub_1415b2ec0(&g_14abc3b18); return;
}

void sub_145955910(void)
{
    sub_1415b2ec0(&g_147c34220); return;
}

void sub_145955920(void)
{
    sub_1415b2ec0(&g_149099b10); return;
}

void sub_145955930(void)
{
    sub_1415b2ec0(&g_14abbe8d0); return;
}

void sub_145955940(void)
{
    sub_1415b2ec0(&g_14ab83b10); return;
}

void sub_145955950(void)
{
    sub_1415b2ec0(&g_14ab83d38); return;
}

uint64_t sub_145955960(uint64_t a1)
{
    return ((uint64_t)(sub_1417abae0(((struct s_141035750_0 *)(&g_147c17978)), 456, a1, 8)));
}

uint64_t sub_145955980(uint64_t a1)
{
    return ((uint64_t)(sub_1417abae0(((struct s_141035750_0 *)(&g_147c17b00)), 160, a1, 8)));
}

uint64_t sub_1459559a0(uint64_t a1)
{
    return ((uint64_t)(sub_1417abae0(((struct s_141035750_0 *)(&g_147c17b68)), 40, a1, 8)));
}

void sub_1459559c0(void *a1, uint64_t a2)
{
    uint8_t local_b0[9];
    uint8_t local_98[127];

    sub_145955a20(((struct s_140107cf0_0 *)(local_b0)));
    *(uint8_t *)&local_b0[8] = *(uint8_t *)&local_b0[8] | 1;
    *(uint64_u *)local_98 = a2;
    *(uint64_u *)&local_98[8] = 0;
    *(uint32_u *)&local_98[120] = 0;
    *(uint32_u *)&local_98[123] = 0;
    sub_141621a70(((struct s_140107cf0_0 *)(local_b0)), a1, ((void *)("zmt")), ((struct s_140324330_1 *)(local_98)));
    return;
}

void sub_145955a20(struct s_145955a20_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_1469c4bc8;
    return;
}

void sub_145955a40(void *a1, void *a2)
{
    uint8_t local_b0[9];
    uint8_t local_98[127];

    sub_145955aa0(((struct s_140107cf0_0 *)(local_b0)));
    *(uint8_t *)&local_b0[8] = *(uint8_t *)&local_b0[8] | 1;
    *(ptr_u *)local_98 = a2;
    *(uint64_u *)&local_98[8] = 0;
    *(uint32_u *)&local_98[120] = 0;
    *(uint32_u *)&local_98[123] = 0;
    sub_141621a70(((struct s_140107cf0_0 *)(local_b0)), a1, ((void *)("zmt")), ((struct s_140324330_1 *)(local_98)));
    return;
}

void sub_145955aa0(struct s_145955aa0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_1469c4de0;
    return;
}

void sub_145955ac0(void)
{
    struct s_141c7e460_0 *v1;
    struct class_1465eaa20 *v2;
    struct s_145955ac0_32 *v3;
    uint32_t v4, v7, v8, v10, v32, v35, v36, v38, v61, v81, v85, v88, v89, v91, v113, v133, v137, v140,
        v141, v143, v165, v168, v169, v171, v194, v214, v218, v221, v222, v224, v246, v266, v271, v274,
        v275, v277, v299, v319, v323, v326, v327, v329, v351, v371, v372, v375, v378, v379, v381, v402,
        v405, v406, v408, v431, v451, v454, v457, v459, v481, v484, v485, v487, v509, v529, v530, v533,
        v535, v557, v560, v561, v563, v585, v605, v607, v610, v612, v634, v637, v638, v640, v662, v682,
        v683, v686, v688, v710, v713, v714, v716, v738, v758, v759, v760, v763, v765, v787, v790, v791,
        v793, v815, v835, v836, v837, v841, v842, v864, v867, v868, v870, v892, v912, v913, v917, v918,
        v940, v943, v944, v946, v968, v988, v989, v994, v995, v996, v999, v1001, v1024, v1026, v1028,
        v1031, v1055, v1075;
    struct s_145955ac0_33 *v5;
    struct s_145955ac0_91 *v6;
    void *v9, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27,
        *v28, *v37, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54,
        *v55, *v56, *v57, *v58, *v59, *v60, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73,
        *v74, *v75, *v76, *v77, *v78, *v79, *v90, *v94, *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102,
        *v103, *v104, *v105, *v106, *v107, *v108, *v109, *v110, *v111, *v112, *v116, *v117, *v118, *v119,
        *v120, *v121, *v122, *v123, *v124, *v125, *v126, *v127, *v128, *v129, *v130, *v131, *v142, *v146,
        *v147, *v148, *v149, *v150, *v151, *v152, *v153, *v154, *v155, *v156, *v157, *v158, *v159, *v160,
        *v161, *v170, *v174, *v175, *v176, *v177, *v178, *v179, *v180, *v181, *v182, *v183, *v184, *v185,
        *v186, *v187, *v188, *v189, *v190, *v191, *v192, *v193, *v197, *v198, *v199, *v200, *v201, *v202,
        *v203, *v204, *v205, *v206, *v207, *v208, *v209, *v210, *v211, *v212, *v223, *v227, *v228, *v229,
        *v230, *v231, *v232, *v233, *v234, *v235, *v236, *v237, *v238, *v239, *v240, *v241, *v242, *v243,
        *v244, *v245, *v249, *v250, *v251, *v252, *v253, *v254, *v255, *v256, *v257, *v258, *v259, *v260,
        *v261, *v262, *v263, *v264, *v276, *v280, *v281, *v282, *v283, *v284, *v285, *v286, *v287, *v288,
        *v289, *v290, *v291, *v292, *v293, *v294, *v295, *v296, *v297, *v298, *v302, *v303, *v304, *v305,
        *v306, *v307, *v308, *v309, *v310, *v311, *v312, *v313, *v314, *v315, *v316, *v317, *v328, *v332,
        *v333, *v334, *v335, *v336, *v337, *v338, *v339, *v340, *v341, *v342, *v343, *v344, *v345, *v346,
        *v347, *v348, *v349, *v350, *v354, *v355, *v356, *v357, *v358, *v359, *v360, *v361, *v362, *v363,
        *v364, *v365, *v366, *v367, *v368, *v369, *v380, *v384, *v385, *v386, *v387, *v388, *v389, *v390,
        *v391, *v392, *v393, *v394, *v395, *v396, *v397, *v398, *v399, *v407, *v411, *v412, *v413, *v414,
        *v415, *v416, *v417, *v418, *v419, *v420, *v421, *v422, *v423, *v424, *v425, *v426, *v427, *v428,
        *v429, *v430, *v434, *v435, *v436, *v437, *v438, *v439, *v440, *v441, *v442, *v443, *v444, *v445,
        *v446, *v447, *v448, *v449, *v460, *v463, *v464, *v465, *v466, *v467, *v468, *v469, *v470, *v471,
        *v472, *v473, *v474, *v475, *v476, *v477, *v478, *v486, *v490, *v491, *v492, *v493, *v494, *v495,
        *v496, *v497, *v498, *v499, *v500, *v501, *v502, *v503, *v504, *v505, *v506, *v507, *v508, *v512,
        *v513, *v514, *v515, *v516, *v517, *v518, *v519, *v520, *v521, *v522, *v523, *v524, *v525, *v526,
        *v527, *v536, *v539, *v540, *v541, *v542, *v543, *v544, *v545, *v546, *v547, *v548, *v549, *v550,
        *v551, *v552, *v553, *v554, *v562, *v566, *v567, *v568, *v569, *v570, *v571, *v572, *v573, *v574,
        *v575, *v576, *v577, *v578, *v579, *v580, *v581, *v582, *v583, *v584, *v588, *v589, *v590, *v591,
        *v592, *v593, *v594, *v595, *v596, *v597, *v598, *v599, *v600, *v601, *v602, *v603, *v613, *v616,
        *v617, *v618, *v619, *v620, *v621, *v622, *v623, *v624, *v625, *v626, *v627, *v628, *v629, *v630,
        *v631, *v639, *v643, *v644, *v645, *v646, *v647, *v648, *v649, *v650, *v651, *v652, *v653, *v654,
        *v655, *v656, *v657, *v658, *v659, *v660, *v661, *v665, *v666, *v667, *v668, *v669, *v670, *v671,
        *v672, *v673, *v674, *v675, *v676, *v677, *v678, *v679, *v680, *v689, *v692, *v693, *v694, *v695,
        *v696, *v697, *v698, *v699, *v700, *v701, *v702, *v703, *v704, *v705, *v706, *v707, *v715, *v719,
        *v720, *v721, *v722, *v723, *v724, *v725, *v726, *v727, *v728, *v729, *v730, *v731, *v732, *v733,
        *v734, *v735, *v736, *v737, *v741, *v742, *v743, *v744, *v745, *v746, *v747, *v748, *v749, *v750,
        *v751, *v752, *v753, *v754, *v755, *v756, *v766, *v769, *v770, *v771, *v772, *v773, *v774, *v775,
        *v776, *v777, *v778, *v779, *v780, *v781, *v782, *v783, *v784, *v792, *v796, *v797, *v798, *v799,
        *v800, *v801, *v802, *v803, *v804, *v805, *v806, *v807, *v808, *v809, *v810, *v811, *v812, *v813,
        *v814, *v818, *v819, *v820, *v821, *v822, *v823, *v824, *v825, *v826, *v827, *v828, *v829, *v830,
        *v831, *v832, *v833, *v843, *v846, *v847, *v848, *v849, *v850, *v851, *v852, *v853, *v854, *v855,
        *v856, *v857, *v858, *v859, *v860, *v861, *v869, *v873, *v874, *v875, *v876, *v877, *v878, *v879,
        *v880, *v881, *v882, *v883, *v884, *v885, *v886, *v887, *v888, *v889, *v890, *v891, *v895, *v896,
        *v897, *v898, *v899, *v900, *v901, *v902, *v903, *v904, *v905, *v906, *v907, *v908, *v909, *v910,
        *v919, *v922, *v923, *v924, *v925, *v926, *v927, *v928, *v929, *v930, *v931, *v932, *v933, *v934,
        *v935, *v936, *v937, *v945, *v949, *v950, *v951, *v952, *v953, *v954, *v955, *v956, *v957, *v958,
        *v959, *v960, *v961, *v962, *v963, *v964, *v965, *v966, *v967, *v971, *v972, *v973, *v974, *v975,
        *v976, *v977, *v978, *v979, *v980, *v981, *v982, *v983, *v984, *v985, *v986, *v991, *v992, *v1002,
        *v1005, *v1006, *v1007, *v1008, *v1009, *v1010, *v1011, *v1012, *v1013, *v1014, *v1015, *v1016,
        *v1017, *v1018, *v1019, *v1020, *v1029, *v1030, *v1034, *v1035, *v1036, *v1037, *v1038, *v1039,
        *v1040, *v1041, *v1042, *v1043, *v1044, *v1045, *v1046, *v1047, *v1048, *v1049, *v1050, *v1051,
        *v1052, *v1053, *v1054, *v1058, *v1059, *v1060, *v1061, *v1062, *v1063, *v1064, *v1065, *v1066,
        *v1067, *v1068, *v1069, *v1070, *v1071, *v1072, *v1073;
    uint64_t v11, v12, v39, v40, v62, v63, v92, v93, v114, v115, v144, v145, v172, v173, v195, v196, v225,
        v226, v247, v248, v267, v278, v279, v300, v301, v330, v331, v352, v353, v382, v383, v409, v410,
        v432, v433, v452, v453, v455, v456, v461, v462, v488, v489, v510, v511, v531, v532, v537, v538,
        v564, v565, v586, v587, v608, v609, v614, v615, v641, v642, v663, v664, v684, v685, v690, v691,
        v717, v718, v739, v740, v761, v762, v767, v768, v794, v795, v816, v817, v838, v839, v844, v845,
        v871, v872, v893, v894, v914, v915, v920, v921, v947, v948, v969, v970, v990, v993, v997, v998,
        v1003, v1004, v1027, v1032, v1033, v1056, v1057;
    struct s_141c7e460_0 *v29;
    struct class_1465eaa20 *v30;
    struct s_145955ac0_34 *v31;
    struct s_145955ac0_35 *v33;
    struct s_145955ac0_92 *v34;
    struct s_145955ac0_36 *v80;
    struct s_141c7e460_0 *v82;
    struct class_1465eaa20 *v83;
    struct s_145955ac0_37 *v84;
    struct s_145955ac0_38 *v86;
    struct s_145955ac0_93 *v87;
    struct s_145955ac0_39 *v132;
    struct s_141c7e460_0 *v134;
    struct class_1465eaa20 *v135;
    struct s_145955ac0_40 *v136;
    struct s_145955ac0_41 *v138;
    struct s_145955ac0_94 *v139;
    struct s_141c7e460_0 *v162;
    struct class_1465eaa20 *v163;
    struct s_145955ac0_42 *v164;
    struct s_145955ac0_43 *v166;
    struct s_145955ac0_95 *v167;
    struct s_145955ac0_44 *v213;
    struct s_141c7e460_0 *v215;
    struct class_1465eaa20 *v216;
    struct s_145955ac0_45 *v217;
    struct s_145955ac0_46 *v219;
    struct s_145955ac0_96 *v220;
    struct s_145955ac0_47 *v265;
    struct s_141c7e460_0 *v268;
    struct class_1465eaa20 *v269;
    struct s_145955ac0_48 *v270;
    struct s_145955ac0_49 *v272;
    struct s_145955ac0_97 *v273;
    struct s_145955ac0_50 *v318;
    struct s_141c7e460_0 *v320;
    struct class_1465eaa20 *v321;
    struct s_145955ac0_51 *v322;
    struct s_145955ac0_52 *v324;
    struct s_145955ac0_98 *v325;
    struct s_145955ac0_53 *v370;
    struct class_1465eaa20 *v373;
    struct s_145955ac0_54 *v374;
    struct s_145955ac0_55 *v376;
    struct s_145955ac0_99 *v377;
    struct class_1465eaa20 *v400;
    struct s_145955ac0_56 *v401;
    struct s_145955ac0_57 *v403;
    struct s_145955ac0_100 *v404;
    struct s_145955ac0_58 *v450;
    uint16_t v458, v534, v611, v687, v764, v840, v916, v1000;
    struct class_1465eaa20 *v479;
    struct s_145955ac0_59 *v480;
    struct s_145955ac0_60 *v482;
    struct s_145955ac0_83 *v483;
    struct s_145955ac0_61 *v528;
    struct class_1465eaa20 *v555;
    struct s_145955ac0_62 *v556;
    struct s_145955ac0_63 *v558;
    struct s_145955ac0_84 *v559;
    struct s_145955ac0_64 *v604;
    struct class_1465eaa20 *v606;
    struct class_1465eaa20 *v632;
    struct s_145955ac0_65 *v633;
    struct s_145955ac0_66 *v635;
    struct s_145955ac0_85 *v636;
    struct s_145955ac0_67 *v681;
    struct class_1465eaa20 *v708;
    struct s_145955ac0_68 *v709;
    struct s_145955ac0_69 *v711;
    struct s_145955ac0_86 *v712;
    struct s_145955ac0_70 *v757;
    struct class_1465eaa20 *v785;
    struct s_145955ac0_71 *v786;
    struct s_145955ac0_72 *v788;
    struct s_145955ac0_87 *v789;
    struct s_145955ac0_73 *v834;
    struct class_1465eaa20 *v862;
    struct s_145955ac0_74 *v863;
    struct s_145955ac0_75 *v865;
    struct s_145955ac0_88 *v866;
    struct s_145955ac0_76 *v911;
    struct class_1465eaa20 *v938;
    struct s_145955ac0_77 *v939;
    struct s_145955ac0_78 *v941;
    struct s_145955ac0_89 *v942;
    struct s_145955ac0_79 *v987;
    struct class_1465e7bc0 *v1021;
    struct class_1465eaa20 *v1022;
    struct s_145955ac0_80 *v1023;
    struct s_145955ac0_81 *v1025;
    struct s_145955ac0_82 *v1074;
    uint64_t local_480;
    uint8_t local_478[40];
    uint8_t local_440[40];
    uint8_t local_408[12];
    uint32_t local_3fc;
    uint32_t local_3f8;
    uint8_t local_3f0[88];
    uint64_t local_398;
    uint32_t local_390;
    uint32_t local_38c;
    uint8_t local_388[24];
    uint64_t local_370;
    uint64_t local_368;
    uint64_t local_360;
    uint32_t local_354;
    uint32_t local_350;
    uint32_t local_34c;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    sub_140173450(((struct s_140173450_0 *)(local_3f0)), 0x13187d06);
    sub_140173330(((struct s_140173500_0 *)(local_3f0)), 3, 0);
    local_98 = 0;
    sub_140173850(local_440, 0x275822c4, &local_98);
    local_a8 = 0;
    sub_141c7e5c0(local_408, 0xdb044907, &local_a8);
    local_b8 = 0;
    sub_141c7e5c0(&local_480, 0x21953556, &local_b8);
    v1 = (struct s_141c7e460_0 *)sub_144f97130(32);
    if (v1 == NULL) {
        sub_14595bd60(((struct s_14016dd30_0 *)(*(uint64_u *)&g_14abbd360)));
        *(uint64_u *)&g_14abbd360 = 0;
    } else {
        sub_141c7e730(((struct s_1401737a0_0 *)(local_478)), ((struct s_141c17100_3 *)(local_3f0)), &local_480, 0x21953556, ((uint64_t)(local_440)), 0);
        sub_141c7e2b0(v1, ((struct s_141c7e460_1 *)(local_478)));
        sub_14595bd60(((struct s_14016dd30_0 *)(*(uint64_u *)&g_14abbd360)));
        v2 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_478[32]));
        *(ptr_u *)&g_14abbd360 = v1;
        if (v2 != NULL) {
            v2->vt->vf0(v2, 1);
        }
        v3 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_478[24]));
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
        }
        v5 = ((struct s_145955ac0_33 *)(*(ptr_u *)&local_478[16]));
        if (v5 != NULL) {
            v6 = (struct s_145955ac0_91 *)v5->f0x18_64;
            v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 0)(v5, 1);
            }
            if (v6 != NULL) {
                v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                if (v8 == 1) {
                    VCALL(v6, 0)(v6, 1);
                }
            }
        }
        v9 = *(ptr_u *)&local_478[8];
        v10 = *(uint32_u *)local_478;
        if (v10 != 0) {
            v11 = ((uint64_t)v10 << 4) + ((uint64_t)v10 << 6);
            v12 = 0;
            do {
                v13 = ((char *)(v9)) + v12;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = ((char *)(v13)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = ((char *)(v13)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = ((char *)(v13)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = ((char *)(v13)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = ((char *)(v13)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = ((char *)(v13)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = ((char *)(v13)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = ((char *)(v13)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = ((char *)(v13)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = ((char *)(v13)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = ((char *)(v13)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = ((char *)(v13)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = ((char *)(v13)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = ((char *)(v13)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = ((char *)(v13)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v12 = v12 + 80;
            } while (v11 != v12);
            v9 = *(ptr_u *)&local_478[8];
        }
        *(uint32_u *)&local_478[4] = 0;
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
    }
    v29 = (struct s_141c7e460_0 *)sub_144f97130(32);
    if (v29 == NULL) {
        sub_14595bd60(((struct s_14016dd30_0 *)(*(uint64_u *)&g_14abbd358)));
        *(uint64_u *)&g_14abbd358 = 0;
    } else {
        sub_141c7e730(((struct s_1401737a0_0 *)(local_478)), ((struct s_141c17100_3 *)(local_3f0)), local_408, 0xdb044907, ((uint64_t)(local_440)), 0);
        sub_141c7e2b0(v29, ((struct s_141c7e460_1 *)(local_478)));
        sub_14595bd60(((struct s_14016dd30_0 *)(*(uint64_u *)&g_14abbd358)));
        v30 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_478[32]));
        *(ptr_u *)&g_14abbd358 = v29;
        if (v30 != NULL) {
            v30->vt->vf0(v30, 1);
        }
        v31 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_478[24]));
        if (v31 != NULL) {
            v32 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
            if (v32 == 1) {
                VCALL(v31, 0)(v31, 1);
            }
        }
        v33 = ((struct s_145955ac0_35 *)(*(ptr_u *)&local_478[16]));
        if (v33 != NULL) {
            v34 = (struct s_145955ac0_92 *)v33->f0x18_64;
            v35 = atomic_add32((uint64_t)&v33->f0x10_32, 0xffffffff);
            if (v35 == 1) {
                VCALL(v33, 0)(v33, 1);
            }
            if (v34 != NULL) {
                v36 = atomic_add32((uint64_t)&v34->f0x10_32, 0xffffffff);
                if (v36 == 1) {
                    VCALL(v34, 0)(v34, 1);
                }
            }
        }
        v37 = *(ptr_u *)&local_478[8];
        v38 = *(uint32_u *)local_478;
        if (v38 != 0) {
            v39 = ((uint64_t)v38 << 4) + ((uint64_t)v38 << 6);
            v40 = 0;
            do {
                v41 = ((char *)(v37)) + v40;
                if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                    *(uint8_t *)v41 = 128;
                }
                v42 = ((char *)(v41)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                    *(uint8_t *)v42 = 128;
                }
                v43 = ((char *)(v41)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                    *(uint8_t *)v43 = 128;
                }
                v44 = ((char *)(v41)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                    *(uint8_t *)v44 = 128;
                }
                v45 = ((char *)(v41)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                    *(uint8_t *)v45 = 128;
                }
                v46 = ((char *)(v41)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                    *(uint8_t *)v46 = 128;
                }
                v47 = ((char *)(v41)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                    *(uint8_t *)v47 = 128;
                }
                v48 = ((char *)(v41)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                    *(uint8_t *)v48 = 128;
                }
                v49 = ((char *)(v41)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                    *(uint8_t *)v49 = 128;
                }
                v50 = ((char *)(v41)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                    *(uint8_t *)v50 = 128;
                }
                v51 = ((char *)(v41)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                    *(uint8_t *)v51 = 128;
                }
                v52 = ((char *)(v41)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                    *(uint8_t *)v52 = 128;
                }
                v53 = ((char *)(v41)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                    *(uint8_t *)v53 = 128;
                }
                v54 = ((char *)(v41)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                    *(uint8_t *)v54 = 128;
                }
                v55 = ((char *)(v41)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                    *(uint8_t *)v55 = 128;
                }
                v56 = ((char *)(v41)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                    *(uint8_t *)v56 = 128;
                }
                v40 = v40 + 80;
            } while (v39 != v40);
            v37 = *(ptr_u *)&local_478[8];
        }
        *(uint32_u *)&local_478[4] = 0;
        if (v37 != NULL) {
            sub_144d9c130(((uint64_t)(v37)));
        }
    }
    v57 = (void *)local_480;
    if (v57 != NULL) {
        VCALL(v57, 0)(v57, 1);
    }
    v58 = *(ptr_u *)local_408;
    if (v58 != NULL) {
        VCALL(v58, 0)(v58, 1);
    }
    v59 = *(ptr_u *)local_440;
    if (v59 != NULL) {
        VCALL(v59, 0)(v59, 1);
    }
    v60 = *(ptr_u *)&local_3f0[80];
    v61 = *(uint32_u *)&local_3f0[72];
    if (v61 != 0) {
        v62 = ((uint64_t)v61 << 4) + ((uint64_t)v61 << 6);
        v63 = 0;
        do {
            v64 = ((char *)(v60)) + v63;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = ((char *)(v64)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = ((char *)(v64)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = ((char *)(v64)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = ((char *)(v64)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = ((char *)(v64)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = ((char *)(v64)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = ((char *)(v64)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = ((char *)(v64)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = ((char *)(v64)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = ((char *)(v64)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = ((char *)(v64)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = ((char *)(v64)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = ((char *)(v64)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = ((char *)(v64)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = ((char *)(v64)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v63 = v63 + 80;
        } while (v62 != v63);
        v60 = *(ptr_u *)&local_3f0[80];
    }
    *(uint32_u *)&local_3f0[76] = 0;
    if (v60 != NULL) {
        sub_144d9c130(((uint64_t)(v60)));
    }
    *(uint32_u *)&local_3f0[72] = 0;
    *(uint64_u *)&local_3f0[80] = 0;
    v80 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_3f0));
    if (v80 != NULL) {
        v81 = atomic_add32((uint64_t)&v80->f0x10_32, 0xffffffff);
        if (v81 == 1) {
            VCALL(v80, 0)(v80, 1);
        }
    }
    sub_140173450(((struct s_140173450_0 *)(local_3f0)), 0x13187d06);
    sub_140173330(((struct s_140173500_0 *)(local_3f0)), 3, 0);
    local_c8 = 0;
    sub_141c7e680(local_440, 0x54532d85, 0x275822c4, &local_c8);
    local_d8 = 0;
    sub_141c7e5c0(local_408, 0x21953556, &local_d8);
    v82 = (struct s_141c7e460_0 *)sub_144f97130(32);
    if (v82 == NULL) {
        sub_14595bd60(((struct s_14016dd30_0 *)(*(uint64_u *)&g_14abbd368)));
        *(uint64_u *)&g_14abbd368 = 0;
    } else {
        sub_141c7e730(((struct s_1401737a0_0 *)(local_478)), ((struct s_141c17100_3 *)(local_3f0)), local_408, 0x21953556, ((uint64_t)(local_440)), 0);
        sub_141c7e2b0(v82, ((struct s_141c7e460_1 *)(local_478)));
        sub_14595bd60(((struct s_14016dd30_0 *)(*(uint64_u *)&g_14abbd368)));
        v83 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_478[32]));
        *(ptr_u *)&g_14abbd368 = v82;
        if (v83 != NULL) {
            v83->vt->vf0(v83, 1);
        }
        v84 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_478[24]));
        if (v84 != NULL) {
            v85 = atomic_add32((uint64_t)&v84->f0x10_32, 0xffffffff);
            if (v85 == 1) {
                VCALL(v84, 0)(v84, 1);
            }
        }
        v86 = ((struct s_145955ac0_38 *)(*(ptr_u *)&local_478[16]));
        if (v86 != NULL) {
            v87 = (struct s_145955ac0_93 *)v86->f0x18_64;
            v88 = atomic_add32((uint64_t)&v86->f0x10_32, 0xffffffff);
            if (v88 == 1) {
                VCALL(v86, 0)(v86, 1);
            }
            if (v87 != NULL) {
                v89 = atomic_add32((uint64_t)&v87->f0x10_32, 0xffffffff);
                if (v89 == 1) {
                    VCALL(v87, 0)(v87, 1);
                }
            }
        }
        v90 = *(ptr_u *)&local_478[8];
        v91 = *(uint32_u *)local_478;
        if (v91 != 0) {
            v92 = ((uint64_t)v91 << 4) + ((uint64_t)v91 << 6);
            v93 = 0;
            do {
                v94 = ((char *)(v90)) + v93;
                if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                    *(uint8_t *)v94 = 128;
                }
                v95 = ((char *)(v94)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                    *(uint8_t *)v95 = 128;
                }
                v96 = ((char *)(v94)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                    *(uint8_t *)v96 = 128;
                }
                v97 = ((char *)(v94)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                    *(uint8_t *)v97 = 128;
                }
                v98 = ((char *)(v94)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                    *(uint8_t *)v98 = 128;
                }
                v99 = ((char *)(v94)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                    *(uint8_t *)v99 = 128;
                }
                v100 = ((char *)(v94)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                    *(uint8_t *)v100 = 128;
                }
                v101 = ((char *)(v94)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                    *(uint8_t *)v101 = 128;
                }
                v102 = ((char *)(v94)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                    *(uint8_t *)v102 = 128;
                }
                v103 = ((char *)(v94)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                    *(uint8_t *)v103 = 128;
                }
                v104 = ((char *)(v94)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                    *(uint8_t *)v104 = 128;
                }
                v105 = ((char *)(v94)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                    *(uint8_t *)v105 = 128;
                }
                v106 = ((char *)(v94)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                    *(uint8_t *)v106 = 128;
                }
                v107 = ((char *)(v94)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                    *(uint8_t *)v107 = 128;
                }
                v108 = ((char *)(v94)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                    *(uint8_t *)v108 = 128;
                }
                v109 = ((char *)(v94)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                    *(uint8_t *)v109 = 128;
                }
                v93 = v93 + 80;
            } while (v92 != v93);
            v90 = *(ptr_u *)&local_478[8];
        }
        *(uint32_u *)&local_478[4] = 0;
        if (v90 != NULL) {
            sub_144d9c130(((uint64_t)(v90)));
        }
    }
    v110 = *(ptr_u *)local_408;
    if (v110 != NULL) {
        VCALL(v110, 0)(v110, 1);
    }
    v111 = *(ptr_u *)local_440;
    if (v111 != NULL) {
        VCALL(v111, 0)(v111, 1);
    }
    v112 = *(ptr_u *)&local_3f0[80];
    v113 = *(uint32_u *)&local_3f0[72];
    if (v113 != 0) {
        v114 = ((uint64_t)v113 << 4) + ((uint64_t)v113 << 6);
        v115 = 0;
        do {
            v116 = ((char *)(v112)) + v115;
            if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                *(uint8_t *)v116 = 128;
            }
            v117 = ((char *)(v116)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
            }
            v118 = ((char *)(v116)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                *(uint8_t *)v118 = 128;
            }
            v119 = ((char *)(v116)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
            }
            v120 = ((char *)(v116)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                *(uint8_t *)v120 = 128;
            }
            v121 = ((char *)(v116)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                *(uint8_t *)v121 = 128;
            }
            v122 = ((char *)(v116)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                *(uint8_t *)v122 = 128;
            }
            v123 = ((char *)(v116)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                *(uint8_t *)v123 = 128;
            }
            v124 = ((char *)(v116)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                *(uint8_t *)v124 = 128;
            }
            v125 = ((char *)(v116)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
            }
            v126 = ((char *)(v116)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
            }
            v127 = ((char *)(v116)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                *(uint8_t *)v127 = 128;
            }
            v128 = ((char *)(v116)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                *(uint8_t *)v128 = 128;
            }
            v129 = ((char *)(v116)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                *(uint8_t *)v129 = 128;
            }
            v130 = ((char *)(v116)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                *(uint8_t *)v130 = 128;
            }
            v131 = ((char *)(v116)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                *(uint8_t *)v131 = 128;
            }
            v115 = v115 + 80;
        } while (v114 != v115);
        v112 = *(ptr_u *)&local_3f0[80];
    }
    *(uint32_u *)&local_3f0[76] = 0;
    if (v112 != NULL) {
        sub_144d9c130(((uint64_t)(v112)));
    }
    *(uint32_u *)&local_3f0[72] = 0;
    *(uint64_u *)&local_3f0[80] = 0;
    v132 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_3f0));
    if (v132 != NULL) {
        v133 = atomic_add32((uint64_t)&v132->f0x10_32, 0xffffffff);
        if (v133 == 1) {
            VCALL(v132, 0)(v132, 1);
        }
    }
    sub_140173450(((struct s_140173450_0 *)(local_3f0)), 0x13187d06);
    sub_140173330(((struct s_140173500_0 *)(local_3f0)), 2, 0);
    local_e8 = 0;
    sub_140173850(local_440, 0x275822c4, &local_e8);
    local_108 = 0;
    local_f8 = 0x3f800000;
    sub_140173a20(local_408, 0x34c53e77, &local_108, &local_f8);
    local_128 = 0;
    local_118 = 0x3f80000000000000;
    sub_140173a20(&local_480, 0x34c53e77, &local_128, &local_118);
    v134 = (struct s_141c7e460_0 *)sub_144f97130(32);
    if (v134 == NULL) {
        sub_14595bd60(((struct s_14016dd30_0 *)(*(uint64_u *)&g_14abbd330)));
        *(uint64_u *)&g_14abbd330 = 0;
    } else {
        sub_140173aa0(((struct s_1401737a0_0 *)(local_478)), ((struct s_141c17100_3 *)(local_3f0)), local_408, 0x34c53e77, ((uint64_t)(local_440)));
        sub_14595bd10(v134, ((struct s_141c7e460_1 *)(local_478)));
        sub_14595bd60(((struct s_14016dd30_0 *)(*(uint64_u *)&g_14abbd330)));
        v135 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_478[32]));
        *(ptr_u *)&g_14abbd330 = v134;
        if (v135 != NULL) {
            v135->vt->vf0(v135, 1);
        }
        v136 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_478[24]));
        if (v136 != NULL) {
            v137 = atomic_add32((uint64_t)&v136->f0x10_32, 0xffffffff);
            if (v137 == 1) {
                VCALL(v136, 0)(v136, 1);
            }
        }
        v138 = ((struct s_145955ac0_41 *)(*(ptr_u *)&local_478[16]));
        if (v138 != NULL) {
            v139 = (struct s_145955ac0_94 *)v138->f0x18_64;
            v140 = atomic_add32((uint64_t)&v138->f0x10_32, 0xffffffff);
            if (v140 == 1) {
                VCALL(v138, 0)(v138, 1);
            }
            if (v139 != NULL) {
                v141 = atomic_add32((uint64_t)&v139->f0x10_32, 0xffffffff);
                if (v141 == 1) {
                    VCALL(v139, 0)(v139, 1);
                }
            }
        }
        v142 = *(ptr_u *)&local_478[8];
        v143 = *(uint32_u *)local_478;
        if (v143 != 0) {
            v144 = ((uint64_t)v143 << 4) + ((uint64_t)v143 << 6);
            v145 = 0;
            do {
                v146 = ((char *)(v142)) + v145;
                if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                    *(uint8_t *)v146 = 128;
                }
                v147 = ((char *)(v146)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                    *(uint8_t *)v147 = 128;
                }
                v148 = ((char *)(v146)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                    *(uint8_t *)v148 = 128;
                }
                v149 = ((char *)(v146)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                    *(uint8_t *)v149 = 128;
                }
                v150 = ((char *)(v146)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                    *(uint8_t *)v150 = 128;
                }
                v151 = ((char *)(v146)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                    *(uint8_t *)v151 = 128;
                }
                v152 = ((char *)(v146)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                    *(uint8_t *)v152 = 128;
                }
                v153 = ((char *)(v146)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                    *(uint8_t *)v153 = 128;
                }
                v154 = ((char *)(v146)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                    *(uint8_t *)v154 = 128;
                }
                v155 = ((char *)(v146)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                    *(uint8_t *)v155 = 128;
                }
                v156 = ((char *)(v146)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                    *(uint8_t *)v156 = 128;
                }
                v157 = ((char *)(v146)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                    *(uint8_t *)v157 = 128;
                }
                v158 = ((char *)(v146)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                    *(uint8_t *)v158 = 128;
                }
                v159 = ((char *)(v146)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                    *(uint8_t *)v159 = 128;
                }
                v160 = ((char *)(v146)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                    *(uint8_t *)v160 = 128;
                }
                v161 = ((char *)(v146)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                    *(uint8_t *)v161 = 128;
                }
                v145 = v145 + 80;
            } while (v144 != v145);
            v142 = *(ptr_u *)&local_478[8];
        }
        *(uint32_u *)&local_478[4] = 0;
        if (v142 != NULL) {
            sub_144d9c130(((uint64_t)(v142)));
        }
    }
    v162 = (struct s_141c7e460_0 *)sub_144f97130(32);
    if (v162 == NULL) {
        sub_14595bd60(((struct s_14016dd30_0 *)(*(uint64_u *)&g_14abbd338)));
        *(uint64_u *)&g_14abbd338 = 0;
    } else {
        sub_140173aa0(((struct s_1401737a0_0 *)(local_478)), ((struct s_141c17100_3 *)(local_3f0)), &local_480, 0x34c53e77, ((uint64_t)(local_440)));
        sub_14595bd10(v162, ((struct s_141c7e460_1 *)(local_478)));
        sub_14595bd60(((struct s_14016dd30_0 *)(*(uint64_u *)&g_14abbd338)));
        v163 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_478[32]));
        *(ptr_u *)&g_14abbd338 = v162;
        if (v163 != NULL) {
            v163->vt->vf0(v163, 1);
        }
        v164 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_478[24]));
        if (v164 != NULL) {
            v165 = atomic_add32((uint64_t)&v164->f0x10_32, 0xffffffff);
            if (v165 == 1) {
                VCALL(v164, 0)(v164, 1);
            }
        }
        v166 = ((struct s_145955ac0_43 *)(*(ptr_u *)&local_478[16]));
        if (v166 != NULL) {
            v167 = (struct s_145955ac0_95 *)v166->f0x18_64;
            v168 = atomic_add32((uint64_t)&v166->f0x10_32, 0xffffffff);
            if (v168 == 1) {
                VCALL(v166, 0)(v166, 1);
            }
            if (v167 != NULL) {
                v169 = atomic_add32((uint64_t)&v167->f0x10_32, 0xffffffff);
                if (v169 == 1) {
                    VCALL(v167, 0)(v167, 1);
                }
            }
        }
        v170 = *(ptr_u *)&local_478[8];
        v171 = *(uint32_u *)local_478;
        if (v171 != 0) {
            v172 = ((uint64_t)v171 << 4) + ((uint64_t)v171 << 6);
            v173 = 0;
            do {
                v174 = ((char *)(v170)) + v173;
                if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                    *(uint8_t *)v174 = 128;
                }
                v175 = ((char *)(v174)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                    *(uint8_t *)v175 = 128;
                }
                v176 = ((char *)(v174)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                    *(uint8_t *)v176 = 128;
                }
                v177 = ((char *)(v174)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                    *(uint8_t *)v177 = 128;
                }
                v178 = ((char *)(v174)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                    *(uint8_t *)v178 = 128;
                }
                v179 = ((char *)(v174)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                    *(uint8_t *)v179 = 128;
                }
                v180 = ((char *)(v174)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                    *(uint8_t *)v180 = 128;
                }
                v181 = ((char *)(v174)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                    *(uint8_t *)v181 = 128;
                }
                v182 = ((char *)(v174)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                    *(uint8_t *)v182 = 128;
                }
                v183 = ((char *)(v174)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                    *(uint8_t *)v183 = 128;
                }
                v184 = ((char *)(v174)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                    *(uint8_t *)v184 = 128;
                }
                v185 = ((char *)(v174)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                    *(uint8_t *)v185 = 128;
                }
                v186 = ((char *)(v174)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                    *(uint8_t *)v186 = 128;
                }
                v187 = ((char *)(v174)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                    *(uint8_t *)v187 = 128;
                }
                v188 = ((char *)(v174)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                    *(uint8_t *)v188 = 128;
                }
                v189 = ((char *)(v174)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                    *(uint8_t *)v189 = 128;
                }
                v173 = v173 + 80;
            } while (v172 != v173);
            v170 = *(ptr_u *)&local_478[8];
        }
        *(uint32_u *)&local_478[4] = 0;
        if (v170 != NULL) {
            sub_144d9c130(((uint64_t)(v170)));
        }
    }
    v190 = (void *)local_480;
    if (v190 != NULL) {
        VCALL(v190, 0)(v190, 1);
    }
    v191 = *(ptr_u *)local_408;
    if (v191 != NULL) {
        VCALL(v191, 0)(v191, 1);
    }
    v192 = *(ptr_u *)local_440;
    if (v192 != NULL) {
        VCALL(v192, 0)(v192, 1);
    }
    v193 = *(ptr_u *)&local_3f0[80];
    v194 = *(uint32_u *)&local_3f0[72];
    if (v194 != 0) {
        v195 = ((uint64_t)v194 << 4) + ((uint64_t)v194 << 6);
        v196 = 0;
        do {
            v197 = ((char *)(v193)) + v196;
            if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
                *(uint8_t *)v197 = 128;
            }
            v198 = ((char *)(v197)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                *(uint8_t *)v198 = 128;
            }
            v199 = ((char *)(v197)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
                *(uint8_t *)v199 = 128;
            }
            v200 = ((char *)(v197)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
                *(uint8_t *)v200 = 128;
            }
            v201 = ((char *)(v197)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                *(uint8_t *)v201 = 128;
            }
            v202 = ((char *)(v197)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
                *(uint8_t *)v202 = 128;
            }
            v203 = ((char *)(v197)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
                *(uint8_t *)v203 = 128;
            }
            v204 = ((char *)(v197)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
                *(uint8_t *)v204 = 128;
            }
            v205 = ((char *)(v197)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v205)) {
                *(uint8_t *)v205 = 128;
            }
            v206 = ((char *)(v197)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v206)) {
                *(uint8_t *)v206 = 128;
            }
            v207 = ((char *)(v197)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v207)) {
                *(uint8_t *)v207 = 128;
            }
            v208 = ((char *)(v197)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v208)) {
                *(uint8_t *)v208 = 128;
            }
            v209 = ((char *)(v197)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
                *(uint8_t *)v209 = 128;
            }
            v210 = ((char *)(v197)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
                *(uint8_t *)v210 = 128;
            }
            v211 = ((char *)(v197)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
                *(uint8_t *)v211 = 128;
            }
            v212 = ((char *)(v197)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
                *(uint8_t *)v212 = 128;
            }
            v196 = v196 + 80;
        } while (v195 != v196);
        v193 = *(ptr_u *)&local_3f0[80];
    }
    *(uint32_u *)&local_3f0[76] = 0;
    if (v193 != NULL) {
        sub_144d9c130(((uint64_t)(v193)));
    }
    *(uint32_u *)&local_3f0[72] = 0;
    *(uint64_u *)&local_3f0[80] = 0;
    v213 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_3f0));
    if (v213 != NULL) {
        v214 = atomic_add32((uint64_t)&v213->f0x10_32, 0xffffffff);
        if (v214 == 1) {
            VCALL(v213, 0)(v213, 1);
        }
    }
    sub_140173450(((struct s_140173450_0 *)(local_3f0)), 0x13187d06);
    sub_140173330(((struct s_140173500_0 *)(local_3f0)), 1, 0);
    local_138 = u128(0x3f80000000000000, 0x0);
    sub_140173710(local_440, 0x275822c4, &local_138, 0);
    local_148 = u128(0x3f80000000000000, 0x0);
    sub_1401736a0(local_408, 0x4f97de8b, &local_148);
    v215 = (struct s_141c7e460_0 *)sub_144f97130(32);
    if (v215 == NULL) {
        sub_14595bd60(((struct s_14016dd30_0 *)(*(uint64_u *)&g_14abbd348)));
        *(uint64_u *)&g_14abbd348 = 0;
    } else {
        sub_1401737a0(((struct s_1401737a0_0 *)(local_478)), ((struct s_141c17100_3 *)(local_3f0)), local_408, 0x216b0232, ((uint64_t)(local_440)), 0);
        sub_141c7e2a0(v215, ((struct s_141c7e460_1 *)(local_478)), 1);
        sub_14595bd60(((struct s_14016dd30_0 *)(*(uint64_u *)&g_14abbd348)));
        v216 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_478[32]));
        *(ptr_u *)&g_14abbd348 = v215;
        if (v216 != NULL) {
            v216->vt->vf0(v216, 1);
        }
        v217 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_478[24]));
        if (v217 != NULL) {
            v218 = atomic_add32((uint64_t)&v217->f0x10_32, 0xffffffff);
            if (v218 == 1) {
                VCALL(v217, 0)(v217, 1);
            }
        }
        v219 = ((struct s_145955ac0_46 *)(*(ptr_u *)&local_478[16]));
        if (v219 != NULL) {
            v220 = (struct s_145955ac0_96 *)v219->f0x18_64;
            v221 = atomic_add32((uint64_t)&v219->f0x10_32, 0xffffffff);
            if (v221 == 1) {
                VCALL(v219, 0)(v219, 1);
            }
            if (v220 != NULL) {
                v222 = atomic_add32((uint64_t)&v220->f0x10_32, 0xffffffff);
                if (v222 == 1) {
                    VCALL(v220, 0)(v220, 1);
                }
            }
        }
        v223 = *(ptr_u *)&local_478[8];
        v224 = *(uint32_u *)local_478;
        if (v224 != 0) {
            v225 = ((uint64_t)v224 << 4) + ((uint64_t)v224 << 6);
            v226 = 0;
            do {
                v227 = ((char *)(v223)) + v226;
                if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
                    *(uint8_t *)v227 = 128;
                }
                v228 = ((char *)(v227)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v228)) {
                    *(uint8_t *)v228 = 128;
                }
                v229 = ((char *)(v227)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
                    *(uint8_t *)v229 = 128;
                }
                v230 = ((char *)(v227)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
                    *(uint8_t *)v230 = 128;
                }
                v231 = ((char *)(v227)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
                    *(uint8_t *)v231 = 128;
                }
                v232 = ((char *)(v227)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
                    *(uint8_t *)v232 = 128;
                }
                v233 = ((char *)(v227)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                    *(uint8_t *)v233 = 128;
                }
                v234 = ((char *)(v227)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
                    *(uint8_t *)v234 = 128;
                }
                v235 = ((char *)(v227)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v235)) {
                    *(uint8_t *)v235 = 128;
                }
                v236 = ((char *)(v227)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v236)) {
                    *(uint8_t *)v236 = 128;
                }
                v237 = ((char *)(v227)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v237)) {
                    *(uint8_t *)v237 = 128;
                }
                v238 = ((char *)(v227)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v238)) {
                    *(uint8_t *)v238 = 128;
                }
                v239 = ((char *)(v227)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v239)) {
                    *(uint8_t *)v239 = 128;
                }
                v240 = ((char *)(v227)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v240)) {
                    *(uint8_t *)v240 = 128;
                }
                v241 = ((char *)(v227)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v241)) {
                    *(uint8_t *)v241 = 128;
                }
                v242 = ((char *)(v227)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v242)) {
                    *(uint8_t *)v242 = 128;
                }
                v226 = v226 + 80;
            } while (v225 != v226);
            v223 = *(ptr_u *)&local_478[8];
        }
        *(uint32_u *)&local_478[4] = 0;
        if (v223 != NULL) {
            sub_144d9c130(((uint64_t)(v223)));
        }
    }
    v243 = *(ptr_u *)local_408;
    if (v243 != NULL) {
        VCALL(v243, 0)(v243, 1);
    }
    v244 = *(ptr_u *)local_440;
    if (v244 != NULL) {
        VCALL(v244, 0)(v244, 1);
    }
    v245 = *(ptr_u *)&local_3f0[80];
    v246 = *(uint32_u *)&local_3f0[72];
    if (v246 != 0) {
        v247 = ((uint64_t)v246 << 4) + ((uint64_t)v246 << 6);
        v248 = 0;
        do {
            v249 = ((char *)(v245)) + v248;
            if (!sub_overflow_s8(0, *(uint8_t *)v249)) {
                *(uint8_t *)v249 = 128;
            }
            v250 = ((char *)(v249)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v250)) {
                *(uint8_t *)v250 = 128;
            }
            v251 = ((char *)(v249)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v251)) {
                *(uint8_t *)v251 = 128;
            }
            v252 = ((char *)(v249)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v252)) {
                *(uint8_t *)v252 = 128;
            }
            v253 = ((char *)(v249)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v253)) {
                *(uint8_t *)v253 = 128;
            }
            v254 = ((char *)(v249)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v254)) {
                *(uint8_t *)v254 = 128;
            }
            v255 = ((char *)(v249)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v255)) {
                *(uint8_t *)v255 = 128;
            }
            v256 = ((char *)(v249)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v256)) {
                *(uint8_t *)v256 = 128;
            }
            v257 = ((char *)(v249)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v257)) {
                *(uint8_t *)v257 = 128;
            }
            v258 = ((char *)(v249)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v258)) {
                *(uint8_t *)v258 = 128;
            }
            v259 = ((char *)(v249)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v259)) {
                *(uint8_t *)v259 = 128;
            }
            v260 = ((char *)(v249)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v260)) {
                *(uint8_t *)v260 = 128;
            }
            v261 = ((char *)(v249)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v261)) {
                *(uint8_t *)v261 = 128;
            }
            v262 = ((char *)(v249)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v262)) {
                *(uint8_t *)v262 = 128;
            }
            v263 = ((char *)(v249)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v263)) {
                *(uint8_t *)v263 = 128;
            }
            v264 = ((char *)(v249)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v264)) {
                *(uint8_t *)v264 = 128;
            }
            v248 = v248 + 80;
        } while (v247 != v248);
        v245 = *(ptr_u *)&local_3f0[80];
    }
    *(uint32_u *)&local_3f0[76] = 0;
    if (v245 != NULL) {
        sub_144d9c130(((uint64_t)(v245)));
    }
    *(uint32_u *)&local_3f0[72] = 0;
    *(uint64_u *)&local_3f0[80] = 0;
    v265 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_3f0));
    if (v265 != NULL) {
        v266 = atomic_add32((uint64_t)&v265->f0x10_32, 0xffffffff);
        if (v266 == 1) {
            VCALL(v265, 0)(v265, 1);
        }
    }
    sub_140173450(((struct s_140173450_0 *)(local_3f0)), 0x13187d06);
    v267 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    sub_140173330(((struct s_140173500_0 *)(local_3f0)), 0, v267);
    local_158 = 0;
    sub_140173850(local_440, 0x275822c4, &local_158);
    local_168 = 0x3f80000000000000;
    local_178 = 0;
    sub_140173a20(local_408, 0xa78f21ea, &local_178, &local_168);
    v268 = (struct s_141c7e460_0 *)sub_144f97130(32);
    if (v268 == NULL) {
        sub_14595bd60(((struct s_14016dd30_0 *)(*(uint64_u *)&g_14abbd340)));
        *(uint64_u *)&g_14abbd340 = 0;
    } else {
        sub_140173aa0(((struct s_1401737a0_0 *)(local_478)), ((struct s_141c17100_3 *)(local_3f0)), local_408, 0x9e0fb7af, ((uint64_t)(local_440)));
        sub_14595bd10(v268, ((struct s_141c7e460_1 *)(local_478)));
        sub_14595bd60(((struct s_14016dd30_0 *)(*(uint64_u *)&g_14abbd340)));
        v269 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_478[32]));
        *(ptr_u *)&g_14abbd340 = v268;
        if (v269 != NULL) {
            v269->vt->vf0(v269, 1);
        }
        v270 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_478[24]));
        if (v270 != NULL) {
            v271 = atomic_add32((uint64_t)&v270->f0x10_32, 0xffffffff);
            if (v271 == 1) {
                VCALL(v270, 0)(v270, 1);
            }
        }
        v272 = ((struct s_145955ac0_49 *)(*(ptr_u *)&local_478[16]));
        if (v272 != NULL) {
            v273 = (struct s_145955ac0_97 *)v272->f0x18_64;
            v274 = atomic_add32((uint64_t)&v272->f0x10_32, 0xffffffff);
            if (v274 == 1) {
                VCALL(v272, 0)(v272, 1);
            }
            if (v273 != NULL) {
                v275 = atomic_add32((uint64_t)&v273->f0x10_32, 0xffffffff);
                if (v275 == 1) {
                    VCALL(v273, 0)(v273, 1);
                }
            }
        }
        v276 = *(ptr_u *)&local_478[8];
        v277 = *(uint32_u *)local_478;
        if (v277 != 0) {
            v278 = ((uint64_t)v277 << 4) + ((uint64_t)v277 << 6);
            v279 = 0;
            do {
                v280 = ((char *)(v276)) + v279;
                if (!sub_overflow_s8(0, *(uint8_t *)v280)) {
                    *(uint8_t *)v280 = 128;
                }
                v281 = ((char *)(v280)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v281)) {
                    *(uint8_t *)v281 = 128;
                }
                v282 = ((char *)(v280)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v282)) {
                    *(uint8_t *)v282 = 128;
                }
                v283 = ((char *)(v280)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v283)) {
                    *(uint8_t *)v283 = 128;
                }
                v284 = ((char *)(v280)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v284)) {
                    *(uint8_t *)v284 = 128;
                }
                v285 = ((char *)(v280)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v285)) {
                    *(uint8_t *)v285 = 128;
                }
                v286 = ((char *)(v280)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v286)) {
                    *(uint8_t *)v286 = 128;
                }
                v287 = ((char *)(v280)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v287)) {
                    *(uint8_t *)v287 = 128;
                }
                v288 = ((char *)(v280)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v288)) {
                    *(uint8_t *)v288 = 128;
                }
                v289 = ((char *)(v280)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v289)) {
                    *(uint8_t *)v289 = 128;
                }
                v290 = ((char *)(v280)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v290)) {
                    *(uint8_t *)v290 = 128;
                }
                v291 = ((char *)(v280)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v291)) {
                    *(uint8_t *)v291 = 128;
                }
                v292 = ((char *)(v280)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v292)) {
                    *(uint8_t *)v292 = 128;
                }
                v293 = ((char *)(v280)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v293)) {
                    *(uint8_t *)v293 = 128;
                }
                v294 = ((char *)(v280)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v294)) {
                    *(uint8_t *)v294 = 128;
                }
                v295 = ((char *)(v280)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v295)) {
                    *(uint8_t *)v295 = 128;
                }
                v279 = v279 + 80;
            } while (v278 != v279);
            v276 = *(ptr_u *)&local_478[8];
        }
        *(uint32_u *)&local_478[4] = 0;
        if (v276 != NULL) {
            sub_144d9c130(((uint64_t)(v276)));
        }
    }
    v296 = *(ptr_u *)local_408;
    if (v296 != NULL) {
        VCALL(v296, 0)(v296, 1);
    }
    v297 = *(ptr_u *)local_440;
    if (v297 != NULL) {
        VCALL(v297, 0)(v297, 1);
    }
    v298 = *(ptr_u *)&local_3f0[80];
    v299 = *(uint32_u *)&local_3f0[72];
    if (v299 != 0) {
        v300 = ((uint64_t)v299 << 4) + ((uint64_t)v299 << 6);
        v301 = 0;
        do {
            v302 = ((char *)(v298)) + v301;
            if (!sub_overflow_s8(0, *(uint8_t *)v302)) {
                *(uint8_t *)v302 = 128;
            }
            v303 = ((char *)(v302)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v303)) {
                *(uint8_t *)v303 = 128;
            }
            v304 = ((char *)(v302)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v304)) {
                *(uint8_t *)v304 = 128;
            }
            v305 = ((char *)(v302)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v305)) {
                *(uint8_t *)v305 = 128;
            }
            v306 = ((char *)(v302)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v306)) {
                *(uint8_t *)v306 = 128;
            }
            v307 = ((char *)(v302)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v307)) {
                *(uint8_t *)v307 = 128;
            }
            v308 = ((char *)(v302)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v308)) {
                *(uint8_t *)v308 = 128;
            }
            v309 = ((char *)(v302)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v309)) {
                *(uint8_t *)v309 = 128;
            }
            v310 = ((char *)(v302)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v310)) {
                *(uint8_t *)v310 = 128;
            }
            v311 = ((char *)(v302)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v311)) {
                *(uint8_t *)v311 = 128;
            }
            v312 = ((char *)(v302)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v312)) {
                *(uint8_t *)v312 = 128;
            }
            v313 = ((char *)(v302)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v313)) {
                *(uint8_t *)v313 = 128;
            }
            v314 = ((char *)(v302)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v314)) {
                *(uint8_t *)v314 = 128;
            }
            v315 = ((char *)(v302)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v315)) {
                *(uint8_t *)v315 = 128;
            }
            v316 = ((char *)(v302)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v316)) {
                *(uint8_t *)v316 = 128;
            }
            v317 = ((char *)(v302)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v317)) {
                *(uint8_t *)v317 = 128;
            }
            v301 = v301 + 80;
        } while (v300 != v301);
        v298 = *(ptr_u *)&local_3f0[80];
    }
    *(uint32_u *)&local_3f0[76] = 0;
    if (v298 != NULL) {
        sub_144d9c130(((uint64_t)(v298)));
    }
    *(uint32_u *)&local_3f0[72] = 0;
    *(uint64_u *)&local_3f0[80] = 0;
    v318 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_3f0));
    if (v318 != NULL) {
        v319 = atomic_add32((uint64_t)&v318->f0x10_32, 0xffffffff);
        if (v319 == 1) {
            VCALL(v318, 0)(v318, 1);
        }
    }
    sub_140173450(((struct s_140173450_0 *)(local_3f0)), 0x13187d06);
    sub_140173330(((struct s_140173500_0 *)(local_3f0)), 0, 0);
    local_188 = u128(0x3f80000000000000, 0x0);
    sub_140173710(local_440, 0x275822c4, &local_188, 0);
    local_198 = u128(0x3f80000000000000, 0x0);
    sub_1401736a0(local_408, 0xa78f21ea, &local_198);
    v320 = (struct s_141c7e460_0 *)sub_144f97130(32);
    if (v320 == NULL) {
        sub_14595bd60(((struct s_14016dd30_0 *)(*(uint64_u *)&g_14abbd350)));
        *(uint64_u *)&g_14abbd350 = 0;
    } else {
        sub_1401737a0(((struct s_1401737a0_0 *)(local_478)), ((struct s_141c17100_3 *)(local_3f0)), local_408, 0x9e0fb7af, ((uint64_t)(local_440)), 0);
        sub_141c7e2a0(v320, ((struct s_141c7e460_1 *)(local_478)), 1);
        sub_14595bd60(((struct s_14016dd30_0 *)(*(uint64_u *)&g_14abbd350)));
        v321 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_478[32]));
        *(ptr_u *)&g_14abbd350 = v320;
        if (v321 != NULL) {
            v321->vt->vf0(v321, 1);
        }
        v322 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_478[24]));
        if (v322 != NULL) {
            v323 = atomic_add32((uint64_t)&v322->f0x10_32, 0xffffffff);
            if (v323 == 1) {
                VCALL(v322, 0)(v322, 1);
            }
        }
        v324 = ((struct s_145955ac0_52 *)(*(ptr_u *)&local_478[16]));
        if (v324 != NULL) {
            v325 = (struct s_145955ac0_98 *)v324->f0x18_64;
            v326 = atomic_add32((uint64_t)&v324->f0x10_32, 0xffffffff);
            if (v326 == 1) {
                VCALL(v324, 0)(v324, 1);
            }
            if (v325 != NULL) {
                v327 = atomic_add32((uint64_t)&v325->f0x10_32, 0xffffffff);
                if (v327 == 1) {
                    VCALL(v325, 0)(v325, 1);
                }
            }
        }
        v328 = *(ptr_u *)&local_478[8];
        v329 = *(uint32_u *)local_478;
        if (v329 != 0) {
            v330 = ((uint64_t)v329 << 4) + ((uint64_t)v329 << 6);
            v331 = 0;
            do {
                v332 = ((char *)(v328)) + v331;
                if (!sub_overflow_s8(0, *(uint8_t *)v332)) {
                    *(uint8_t *)v332 = 128;
                }
                v333 = ((char *)(v332)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v333)) {
                    *(uint8_t *)v333 = 128;
                }
                v334 = ((char *)(v332)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v334)) {
                    *(uint8_t *)v334 = 128;
                }
                v335 = ((char *)(v332)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v335)) {
                    *(uint8_t *)v335 = 128;
                }
                v336 = ((char *)(v332)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v336)) {
                    *(uint8_t *)v336 = 128;
                }
                v337 = ((char *)(v332)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v337)) {
                    *(uint8_t *)v337 = 128;
                }
                v338 = ((char *)(v332)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v338)) {
                    *(uint8_t *)v338 = 128;
                }
                v339 = ((char *)(v332)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v339)) {
                    *(uint8_t *)v339 = 128;
                }
                v340 = ((char *)(v332)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v340)) {
                    *(uint8_t *)v340 = 128;
                }
                v341 = ((char *)(v332)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v341)) {
                    *(uint8_t *)v341 = 128;
                }
                v342 = ((char *)(v332)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v342)) {
                    *(uint8_t *)v342 = 128;
                }
                v343 = ((char *)(v332)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v343)) {
                    *(uint8_t *)v343 = 128;
                }
                v344 = ((char *)(v332)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v344)) {
                    *(uint8_t *)v344 = 128;
                }
                v345 = ((char *)(v332)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v345)) {
                    *(uint8_t *)v345 = 128;
                }
                v346 = ((char *)(v332)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v346)) {
                    *(uint8_t *)v346 = 128;
                }
                v347 = ((char *)(v332)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v347)) {
                    *(uint8_t *)v347 = 128;
                }
                v331 = v331 + 80;
            } while (v330 != v331);
            v328 = *(ptr_u *)&local_478[8];
        }
        *(uint32_u *)&local_478[4] = 0;
        if (v328 != NULL) {
            sub_144d9c130(((uint64_t)(v328)));
        }
    }
    v348 = *(ptr_u *)local_408;
    if (v348 != NULL) {
        VCALL(v348, 0)(v348, 1);
    }
    v349 = *(ptr_u *)local_440;
    if (v349 != NULL) {
        VCALL(v349, 0)(v349, 1);
    }
    v350 = *(ptr_u *)&local_3f0[80];
    v351 = *(uint32_u *)&local_3f0[72];
    if (v351 != 0) {
        v352 = ((uint64_t)v351 << 4) + ((uint64_t)v351 << 6);
        v353 = 0;
        do {
            v354 = ((char *)(v350)) + v353;
            if (!sub_overflow_s8(0, *(uint8_t *)v354)) {
                *(uint8_t *)v354 = 128;
            }
            v355 = ((char *)(v354)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v355)) {
                *(uint8_t *)v355 = 128;
            }
            v356 = ((char *)(v354)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v356)) {
                *(uint8_t *)v356 = 128;
            }
            v357 = ((char *)(v354)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v357)) {
                *(uint8_t *)v357 = 128;
            }
            v358 = ((char *)(v354)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v358)) {
                *(uint8_t *)v358 = 128;
            }
            v359 = ((char *)(v354)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v359)) {
                *(uint8_t *)v359 = 128;
            }
            v360 = ((char *)(v354)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v360)) {
                *(uint8_t *)v360 = 128;
            }
            v361 = ((char *)(v354)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v361)) {
                *(uint8_t *)v361 = 128;
            }
            v362 = ((char *)(v354)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v362)) {
                *(uint8_t *)v362 = 128;
            }
            v363 = ((char *)(v354)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v363)) {
                *(uint8_t *)v363 = 128;
            }
            v364 = ((char *)(v354)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v364)) {
                *(uint8_t *)v364 = 128;
            }
            v365 = ((char *)(v354)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v365)) {
                *(uint8_t *)v365 = 128;
            }
            v366 = ((char *)(v354)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v366)) {
                *(uint8_t *)v366 = 128;
            }
            v367 = ((char *)(v354)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v367)) {
                *(uint8_t *)v367 = 128;
            }
            v368 = ((char *)(v354)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v368)) {
                *(uint8_t *)v368 = 128;
            }
            v369 = ((char *)(v354)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v369)) {
                *(uint8_t *)v369 = 128;
            }
            v353 = v353 + 80;
        } while (v352 != v353);
        v350 = *(ptr_u *)&local_3f0[80];
    }
    *(uint32_u *)&local_3f0[76] = 0;
    if (v350 != NULL) {
        sub_144d9c130(((uint64_t)(v350)));
    }
    *(uint32_u *)&local_3f0[72] = 0;
    *(uint64_u *)&local_3f0[80] = 0;
    v370 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_3f0));
    if (v370 != NULL) {
        v371 = atomic_add32((uint64_t)&v370->f0x10_32, 0xffffffff);
        if (v371 == 1) {
            VCALL(v370, 0)(v370, 1);
        }
    }
    sub_140173450(((struct s_140173450_0 *)(local_3f0)), 0x13187d06);
    sub_140173330(((struct s_140173500_0 *)(local_3f0)), 0, v267);
    local_1a8 = u128(0x3f80000000000000, 0x0);
    sub_140173710(&local_480, 0x275822c4, &local_1a8, 0);
    local_1b8 = u128(0x3f80000000000000, 0x0);
    sub_1401736a0(&local_398, 0x3363e579, &local_1b8);
    local_1c8 = u128(0x3f80000000000000, 0x0);
    sub_1401736a0(&local_360, 0x295d8f8, &local_1c8);
    sub_145077c60(((struct s_140001830_35 *)(local_408)));
    *(uint64_u *)local_408 = 0x100000000;
    *(uint32_u *)&local_408[8] = 30;
    v372 = (uint32_t)(sub_1401b4170(0x5bdfa752, 0xe07f9912) - 1);
    sub_1408f6480(&local_3fc, &local_3f8, v372);
    sub_1401737a0(((struct s_1401737a0_0 *)(local_478)), ((struct s_141c17100_3 *)(local_3f0)), &local_398, 0x3363e579, ((uint64_t)(&local_480)), 0);
    ((struct class_1465eaa20 *)(*(uint64_u *)&local_478[32]))->sub_141c7ead0(((struct s_14013b5a0_40 *)(local_408)));
    *(uint8_t *)local_440 = 1;
    sub_14595bfa0(&g_14abbd2f0, ((struct s_141c7e460_1 *)(local_478)), local_440);
    sub_1401737a0(((struct s_1401737a0_0 *)(local_440)), ((struct s_141c17100_3 *)(local_3f0)), &local_360, 0x295d8f8, ((uint64_t)(&local_480)), 0);
    ((struct class_1465eaa20 *)(*(uint64_u *)&local_440[32]))->sub_141c7ead0(((struct s_14013b5a0_40 *)(local_408)));
    *(uint8_t *)local_388 = 1;
    sub_14595bfa0(&g_14abbd310, ((struct s_141c7e460_1 *)(local_440)), local_388);
    v373 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_440[32]));
    if (v373 != NULL) {
        v373->vt->vf0(v373, 1);
    }
    v374 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_440[24]));
    if (v374 != NULL) {
        v375 = atomic_add32((uint64_t)&v374->f0x10_32, 0xffffffff);
        if (v375 == 1) {
            VCALL(v374, 0)(v374, 1);
        }
    }
    v376 = ((struct s_145955ac0_55 *)(*(ptr_u *)&local_440[16]));
    if (v376 != NULL) {
        v377 = (struct s_145955ac0_99 *)v376->f0x18_64;
        v378 = atomic_add32((uint64_t)&v376->f0x10_32, 0xffffffff);
        if (v378 == 1) {
            VCALL(v376, 0)(v376, 1);
        }
        if (v377 != NULL) {
            v379 = atomic_add32((uint64_t)&v377->f0x10_32, 0xffffffff);
            if (v379 == 1) {
                VCALL(v377, 0)(v377, 1);
            }
        }
    }
    v380 = *(ptr_u *)&local_440[8];
    v381 = *(uint32_u *)local_440;
    if (v381 != 0) {
        v382 = ((uint64_t)v381 << 4) + ((uint64_t)v381 << 6);
        v383 = 0;
        do {
            v384 = ((char *)(v380)) + v383;
            if (!sub_overflow_s8(0, *(uint8_t *)v384)) {
                *(uint8_t *)v384 = 128;
            }
            v385 = ((char *)(v384)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v385)) {
                *(uint8_t *)v385 = 128;
            }
            v386 = ((char *)(v384)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v386)) {
                *(uint8_t *)v386 = 128;
            }
            v387 = ((char *)(v384)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v387)) {
                *(uint8_t *)v387 = 128;
            }
            v388 = ((char *)(v384)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v388)) {
                *(uint8_t *)v388 = 128;
            }
            v389 = ((char *)(v384)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v389)) {
                *(uint8_t *)v389 = 128;
            }
            v390 = ((char *)(v384)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v390)) {
                *(uint8_t *)v390 = 128;
            }
            v391 = ((char *)(v384)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v391)) {
                *(uint8_t *)v391 = 128;
            }
            v392 = ((char *)(v384)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v392)) {
                *(uint8_t *)v392 = 128;
            }
            v393 = ((char *)(v384)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v393)) {
                *(uint8_t *)v393 = 128;
            }
            v394 = ((char *)(v384)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v394)) {
                *(uint8_t *)v394 = 128;
            }
            v395 = ((char *)(v384)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v395)) {
                *(uint8_t *)v395 = 128;
            }
            v396 = ((char *)(v384)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v396)) {
                *(uint8_t *)v396 = 128;
            }
            v397 = ((char *)(v384)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v397)) {
                *(uint8_t *)v397 = 128;
            }
            v398 = ((char *)(v384)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v398)) {
                *(uint8_t *)v398 = 128;
            }
            v399 = ((char *)(v384)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v399)) {
                *(uint8_t *)v399 = 128;
            }
            v383 = v383 + 80;
        } while (v382 != v383);
        v380 = *(ptr_u *)&local_440[8];
    }
    *(uint32_u *)&local_440[4] = 0;
    if (v380 != NULL) {
        sub_144d9c130(((uint64_t)(v380)));
    }
    v400 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_478[32]));
    if (v400 != NULL) {
        v400->vt->vf0(v400, 1);
    }
    v401 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_478[24]));
    if (v401 != NULL) {
        v402 = atomic_add32((uint64_t)&v401->f0x10_32, 0xffffffff);
        if (v402 == 1) {
            VCALL(v401, 0)(v401, 1);
        }
    }
    v403 = ((struct s_145955ac0_57 *)(*(ptr_u *)&local_478[16]));
    if (v403 != NULL) {
        v404 = (struct s_145955ac0_100 *)v403->f0x18_64;
        v405 = atomic_add32((uint64_t)&v403->f0x10_32, 0xffffffff);
        if (v405 == 1) {
            VCALL(v403, 0)(v403, 1);
        }
        if (v404 != NULL) {
            v406 = atomic_add32((uint64_t)&v404->f0x10_32, 0xffffffff);
            if (v406 == 1) {
                VCALL(v404, 0)(v404, 1);
            }
        }
    }
    v407 = *(ptr_u *)&local_478[8];
    v408 = *(uint32_u *)local_478;
    if (v408 != 0) {
        v409 = ((uint64_t)v408 << 4) + ((uint64_t)v408 << 6);
        v410 = 0;
        do {
            v411 = ((char *)(v407)) + v410;
            if (!sub_overflow_s8(0, *(uint8_t *)v411)) {
                *(uint8_t *)v411 = 128;
            }
            v412 = ((char *)(v411)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v412)) {
                *(uint8_t *)v412 = 128;
            }
            v413 = ((char *)(v411)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v413)) {
                *(uint8_t *)v413 = 128;
            }
            v414 = ((char *)(v411)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v414)) {
                *(uint8_t *)v414 = 128;
            }
            v415 = ((char *)(v411)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v415)) {
                *(uint8_t *)v415 = 128;
            }
            v416 = ((char *)(v411)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v416)) {
                *(uint8_t *)v416 = 128;
            }
            v417 = ((char *)(v411)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v417)) {
                *(uint8_t *)v417 = 128;
            }
            v418 = ((char *)(v411)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v418)) {
                *(uint8_t *)v418 = 128;
            }
            v419 = ((char *)(v411)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v419)) {
                *(uint8_t *)v419 = 128;
            }
            v420 = ((char *)(v411)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v420)) {
                *(uint8_t *)v420 = 128;
            }
            v421 = ((char *)(v411)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v421)) {
                *(uint8_t *)v421 = 128;
            }
            v422 = ((char *)(v411)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v422)) {
                *(uint8_t *)v422 = 128;
            }
            v423 = ((char *)(v411)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v423)) {
                *(uint8_t *)v423 = 128;
            }
            v424 = ((char *)(v411)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v424)) {
                *(uint8_t *)v424 = 128;
            }
            v425 = ((char *)(v411)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v425)) {
                *(uint8_t *)v425 = 128;
            }
            v426 = ((char *)(v411)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v426)) {
                *(uint8_t *)v426 = 128;
            }
            v410 = v410 + 80;
        } while (v409 != v410);
        v407 = *(ptr_u *)&local_478[8];
    }
    *(uint32_u *)&local_478[4] = 0;
    if (v407 != NULL) {
        sub_144d9c130(((uint64_t)(v407)));
    }
    v427 = (void *)local_360;
    if (v427 != NULL) {
        VCALL(v427, 0)(v427, 1);
    }
    v428 = (void *)local_398;
    if (v428 != NULL) {
        VCALL(v428, 0)(v428, 1);
    }
    v429 = (void *)local_480;
    if (v429 != NULL) {
        VCALL(v429, 0)(v429, 1);
    }
    v430 = *(ptr_u *)&local_3f0[80];
    v431 = *(uint32_u *)&local_3f0[72];
    if (v431 != 0) {
        v432 = ((uint64_t)v431 << 4) + ((uint64_t)v431 << 6);
        v433 = 0;
        do {
            v434 = ((char *)(v430)) + v433;
            if (!sub_overflow_s8(0, *(uint8_t *)v434)) {
                *(uint8_t *)v434 = 128;
            }
            v435 = ((char *)(v434)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v435)) {
                *(uint8_t *)v435 = 128;
            }
            v436 = ((char *)(v434)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v436)) {
                *(uint8_t *)v436 = 128;
            }
            v437 = ((char *)(v434)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v437)) {
                *(uint8_t *)v437 = 128;
            }
            v438 = ((char *)(v434)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v438)) {
                *(uint8_t *)v438 = 128;
            }
            v439 = ((char *)(v434)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v439)) {
                *(uint8_t *)v439 = 128;
            }
            v440 = ((char *)(v434)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v440)) {
                *(uint8_t *)v440 = 128;
            }
            v441 = ((char *)(v434)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v441)) {
                *(uint8_t *)v441 = 128;
            }
            v442 = ((char *)(v434)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v442)) {
                *(uint8_t *)v442 = 128;
            }
            v443 = ((char *)(v434)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v443)) {
                *(uint8_t *)v443 = 128;
            }
            v444 = ((char *)(v434)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v444)) {
                *(uint8_t *)v444 = 128;
            }
            v445 = ((char *)(v434)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v445)) {
                *(uint8_t *)v445 = 128;
            }
            v446 = ((char *)(v434)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v446)) {
                *(uint8_t *)v446 = 128;
            }
            v447 = ((char *)(v434)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v447)) {
                *(uint8_t *)v447 = 128;
            }
            v448 = ((char *)(v434)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v448)) {
                *(uint8_t *)v448 = 128;
            }
            v449 = ((char *)(v434)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v449)) {
                *(uint8_t *)v449 = 128;
            }
            v433 = v433 + 80;
        } while (v432 != v433);
        v430 = *(ptr_u *)&local_3f0[80];
    }
    *(uint32_u *)&local_3f0[76] = 0;
    if (v430 != NULL) {
        sub_144d9c130(((uint64_t)(v430)));
    }
    *(uint32_u *)&local_3f0[72] = 0;
    *(uint64_u *)&local_3f0[80] = 0;
    v450 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_3f0));
    if (v450 != NULL) {
        v451 = atomic_add32((uint64_t)&v450->f0x10_32, 0xffffffff);
        if (v451 == 1) {
            VCALL(v450, 0)(v450, 1);
        }
    }
    v452 = 0;
    v453 = 170;
    do {
        *(uint64_u *)&local_388[16] = v452;
        sub_140173450(((struct s_140173450_0 *)(local_3f0)), 0x13187d06);
        sub_141c7e2f0(((struct s_140173500_0 *)(local_3f0)), (uint32_t)v453);
        local_1d8 = 0;
        sub_140173850(local_408, 0x275822c4, &local_1d8);
        local_1e8 = 0;
        sub_141c7e5c0(&local_480, 0x6a42f7fe, &local_1e8);
        sub_141c7e730(((struct s_1401737a0_0 *)(local_478)), ((struct s_141c17100_3 *)(local_3f0)), &local_480, 0x6a42f7fe, ((uint64_t)(local_408)), 0);
        sub_141c7e2b0(((struct s_141c7e460_0 *)(local_440)), ((struct s_141c7e460_1 *)(local_478)));
        v454 = *(uint32_u *)&g_14abbcfac;
        v455 = (uint64_t)v454 << 5;
        *(uint32_u *)&g_14abbcfac = v454 + 1;
        sub_1414e6bc0(((struct s_14016dd30_0 *)(((char *)((void *)&g_14abbcfb0)) + v455)), ((struct s_140003fc0_0 *)(local_440)));
        v456 = *(uint64_u *)&local_440[16];
        *(uint64_u *)&local_440[16] = 0;
        v457 = *(uint32_u *)&local_440[24];
        v458 = *(uint16_u *)&local_440[28];
        *(uint64_u *)(g_14abbcfc0 + v455) = v456;
        v459 = *(uint32_u *)local_440;
        *(uint32_u *)(g_14abbcfc8 + v455) = v457;
        v460 = *(ptr_u *)&local_440[8];
        *(uint16_u *)(g_14abbcfcc + v455) = v458;
        if (v459 != 0) {
            v461 = ((uint64_t)v459 << 4) + ((uint64_t)v459 << 6);
            v462 = 0;
            do {
                v463 = ((char *)(v460)) + v462;
                if (!sub_overflow_s8(0, *(uint8_t *)v463)) {
                    *(uint8_t *)v463 = 128;
                }
                v464 = ((char *)(v463)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v464)) {
                    *(uint8_t *)v464 = 128;
                }
                v465 = ((char *)(v463)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v465)) {
                    *(uint8_t *)v465 = 128;
                }
                v466 = ((char *)(v463)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v466)) {
                    *(uint8_t *)v466 = 128;
                }
                v467 = ((char *)(v463)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v467)) {
                    *(uint8_t *)v467 = 128;
                }
                v468 = ((char *)(v463)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v468)) {
                    *(uint8_t *)v468 = 128;
                }
                v469 = ((char *)(v463)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v469)) {
                    *(uint8_t *)v469 = 128;
                }
                v470 = ((char *)(v463)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v470)) {
                    *(uint8_t *)v470 = 128;
                }
                v471 = ((char *)(v463)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v471)) {
                    *(uint8_t *)v471 = 128;
                }
                v472 = ((char *)(v463)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v472)) {
                    *(uint8_t *)v472 = 128;
                }
                v473 = ((char *)(v463)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v473)) {
                    *(uint8_t *)v473 = 128;
                }
                v474 = ((char *)(v463)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v474)) {
                    *(uint8_t *)v474 = 128;
                }
                v475 = ((char *)(v463)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v475)) {
                    *(uint8_t *)v475 = 128;
                }
                v476 = ((char *)(v463)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v476)) {
                    *(uint8_t *)v476 = 128;
                }
                v477 = ((char *)(v463)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v477)) {
                    *(uint8_t *)v477 = 128;
                }
                v478 = ((char *)(v463)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v478)) {
                    *(uint8_t *)v478 = 128;
                }
                v462 = v462 + 80;
            } while (v461 != v462);
            v460 = *(ptr_u *)&local_440[8];
        }
        *(uint32_u *)&local_440[4] = 0;
        if (v460 != NULL) {
            sub_144d9c130(((uint64_t)(v460)));
        }
        v479 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_478[32]));
        *(uint32_u *)local_440 = 0;
        *(uint64_u *)&local_440[8] = 0;
        if (v479 != NULL) {
            v479->vt->vf0(v479, 1);
        }
        v480 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_478[24]));
        if (v480 != NULL) {
            v481 = atomic_add32((uint64_t)&v480->f0x10_32, 0xffffffff);
            if (v481 == 1) {
                VCALL(v480, 0)(v480, 1);
            }
        }
        v482 = ((struct s_145955ac0_60 *)(*(ptr_u *)&local_478[16]));
        if (v482 != NULL) {
            v483 = (struct s_145955ac0_83 *)v482->f0x18_64;
            v484 = atomic_add32((uint64_t)&v482->f0x10_32, 0xffffffff);
            if (v484 == 1) {
                VCALL(v482, 0)(v482, 1);
            }
            if (v483 != NULL) {
                v485 = atomic_add32((uint64_t)&v483->f0x10_32, 0xffffffff);
                if (v485 == 1) {
                    VCALL(v483, 0)(v483, 1);
                }
            }
        }
        v486 = *(ptr_u *)&local_478[8];
        v487 = *(uint32_u *)local_478;
        if (v487 != 0) {
            v488 = ((uint64_t)v487 << 4) + ((uint64_t)v487 << 6);
            v489 = 0;
            do {
                v490 = ((char *)(v486)) + v489;
                if (!sub_overflow_s8(0, *(uint8_t *)v490)) {
                    *(uint8_t *)v490 = 128;
                }
                v491 = ((char *)(v490)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v491)) {
                    *(uint8_t *)v491 = 128;
                }
                v492 = ((char *)(v490)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v492)) {
                    *(uint8_t *)v492 = 128;
                }
                v493 = ((char *)(v490)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v493)) {
                    *(uint8_t *)v493 = 128;
                }
                v494 = ((char *)(v490)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v494)) {
                    *(uint8_t *)v494 = 128;
                }
                v495 = ((char *)(v490)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v495)) {
                    *(uint8_t *)v495 = 128;
                }
                v496 = ((char *)(v490)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v496)) {
                    *(uint8_t *)v496 = 128;
                }
                v497 = ((char *)(v490)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v497)) {
                    *(uint8_t *)v497 = 128;
                }
                v498 = ((char *)(v490)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v498)) {
                    *(uint8_t *)v498 = 128;
                }
                v499 = ((char *)(v490)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v499)) {
                    *(uint8_t *)v499 = 128;
                }
                v500 = ((char *)(v490)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v500)) {
                    *(uint8_t *)v500 = 128;
                }
                v501 = ((char *)(v490)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v501)) {
                    *(uint8_t *)v501 = 128;
                }
                v502 = ((char *)(v490)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v502)) {
                    *(uint8_t *)v502 = 128;
                }
                v503 = ((char *)(v490)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v503)) {
                    *(uint8_t *)v503 = 128;
                }
                v504 = ((char *)(v490)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v504)) {
                    *(uint8_t *)v504 = 128;
                }
                v505 = ((char *)(v490)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v505)) {
                    *(uint8_t *)v505 = 128;
                }
                v489 = v489 + 80;
            } while (v488 != v489);
            v486 = *(ptr_u *)&local_478[8];
        }
        *(uint32_u *)&local_478[4] = 0;
        if (v486 != NULL) {
            sub_144d9c130(((uint64_t)(v486)));
        }
        v506 = (void *)local_480;
        if (v506 != NULL) {
            VCALL(v506, 0)(v506, 1);
        }
        v507 = *(ptr_u *)local_408;
        if (v507 != NULL) {
            VCALL(v507, 0)(v507, 1);
        }
        v508 = *(ptr_u *)&local_3f0[80];
        v509 = *(uint32_u *)&local_3f0[72];
        if (v509 != 0) {
            v510 = ((uint64_t)v509 << 4) + ((uint64_t)v509 << 6);
            v511 = 0;
            do {
                v512 = ((char *)(v508)) + v511;
                if (!sub_overflow_s8(0, *(uint8_t *)v512)) {
                    *(uint8_t *)v512 = 128;
                }
                v513 = ((char *)(v512)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v513)) {
                    *(uint8_t *)v513 = 128;
                }
                v514 = ((char *)(v512)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v514)) {
                    *(uint8_t *)v514 = 128;
                }
                v515 = ((char *)(v512)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v515)) {
                    *(uint8_t *)v515 = 128;
                }
                v516 = ((char *)(v512)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v516)) {
                    *(uint8_t *)v516 = 128;
                }
                v517 = ((char *)(v512)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v517)) {
                    *(uint8_t *)v517 = 128;
                }
                v518 = ((char *)(v512)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v518)) {
                    *(uint8_t *)v518 = 128;
                }
                v519 = ((char *)(v512)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v519)) {
                    *(uint8_t *)v519 = 128;
                }
                v520 = ((char *)(v512)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v520)) {
                    *(uint8_t *)v520 = 128;
                }
                v521 = ((char *)(v512)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v521)) {
                    *(uint8_t *)v521 = 128;
                }
                v522 = ((char *)(v512)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v522)) {
                    *(uint8_t *)v522 = 128;
                }
                v523 = ((char *)(v512)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v523)) {
                    *(uint8_t *)v523 = 128;
                }
                v524 = ((char *)(v512)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v524)) {
                    *(uint8_t *)v524 = 128;
                }
                v525 = ((char *)(v512)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v525)) {
                    *(uint8_t *)v525 = 128;
                }
                v526 = ((char *)(v512)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v526)) {
                    *(uint8_t *)v526 = 128;
                }
                v527 = ((char *)(v512)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v527)) {
                    *(uint8_t *)v527 = 128;
                }
                v511 = v511 + 80;
            } while (v510 != v511);
            v508 = *(ptr_u *)&local_3f0[80];
        }
        *(uint32_u *)&local_3f0[76] = 0;
        if (v508 != NULL) {
            sub_144d9c130(((uint64_t)(v508)));
        }
        *(uint32_u *)&local_3f0[72] = 0;
        *(uint64_u *)&local_3f0[80] = 0;
        v528 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_3f0));
        if (v528 != NULL) {
            v529 = atomic_add32((uint64_t)&v528->f0x10_32, 0xffffffff);
            if (v529 == 1) {
                VCALL(v528, 0)(v528, 1);
            }
        }
        sub_140173450(((struct s_140173450_0 *)(local_3f0)), 0x13187d06);
        sub_141c7e2f0(((struct s_140173500_0 *)(local_3f0)), (uint32_t)v453);
        sub_141c7e630(local_3f0, 0x647c1445);
        local_1f8 = u128(0x3f80000000000000, 0x0);
        sub_140173710(local_408, 0x275822c4, &local_1f8, 0);
        local_208 = u128(0x3f80000000000000, 0x0);
        sub_1401736a0(&local_480, 0x6a42f7fe, &local_208);
        sub_1401737a0(((struct s_1401737a0_0 *)(local_478)), ((struct s_141c17100_3 *)(local_3f0)), &local_480, 0x6a42f7fe, ((uint64_t)(local_408)), 0);
        sub_141c7e2a0(((struct s_141c7e460_0 *)(local_440)), ((struct s_141c7e460_1 *)(local_478)), 1);
        v530 = *(uint32_u *)&g_14abbd0e4;
        v531 = (uint64_t)v530 << 5;
        *(uint32_u *)&g_14abbd0e4 = v530 + 1;
        sub_1414e6bc0(((struct s_14016dd30_0 *)(((char *)((void *)&g_14abbd0e8)) + v531)), ((struct s_140003fc0_0 *)(local_440)));
        v532 = *(uint64_u *)&local_440[16];
        *(uint64_u *)&local_440[16] = 0;
        v533 = *(uint32_u *)&local_440[24];
        v534 = *(uint16_u *)&local_440[28];
        *(uint64_u *)(g_14abbd0f8 + v531) = v532;
        v535 = *(uint32_u *)local_440;
        *(uint32_u *)(g_14abbd100 + v531) = v533;
        v536 = *(ptr_u *)&local_440[8];
        *(uint16_u *)(g_14abbd104 + v531) = v534;
        if (v535 != 0) {
            v537 = ((uint64_t)v535 << 4) + ((uint64_t)v535 << 6);
            v538 = 0;
            do {
                v539 = ((char *)(v536)) + v538;
                if (!sub_overflow_s8(0, *(uint8_t *)v539)) {
                    *(uint8_t *)v539 = 128;
                }
                v540 = ((char *)(v539)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v540)) {
                    *(uint8_t *)v540 = 128;
                }
                v541 = ((char *)(v539)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v541)) {
                    *(uint8_t *)v541 = 128;
                }
                v542 = ((char *)(v539)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v542)) {
                    *(uint8_t *)v542 = 128;
                }
                v543 = ((char *)(v539)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v543)) {
                    *(uint8_t *)v543 = 128;
                }
                v544 = ((char *)(v539)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v544)) {
                    *(uint8_t *)v544 = 128;
                }
                v545 = ((char *)(v539)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v545)) {
                    *(uint8_t *)v545 = 128;
                }
                v546 = ((char *)(v539)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v546)) {
                    *(uint8_t *)v546 = 128;
                }
                v547 = ((char *)(v539)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v547)) {
                    *(uint8_t *)v547 = 128;
                }
                v548 = ((char *)(v539)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v548)) {
                    *(uint8_t *)v548 = 128;
                }
                v549 = ((char *)(v539)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v549)) {
                    *(uint8_t *)v549 = 128;
                }
                v550 = ((char *)(v539)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v550)) {
                    *(uint8_t *)v550 = 128;
                }
                v551 = ((char *)(v539)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v551)) {
                    *(uint8_t *)v551 = 128;
                }
                v552 = ((char *)(v539)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v552)) {
                    *(uint8_t *)v552 = 128;
                }
                v553 = ((char *)(v539)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v553)) {
                    *(uint8_t *)v553 = 128;
                }
                v554 = ((char *)(v539)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v554)) {
                    *(uint8_t *)v554 = 128;
                }
                v538 = v538 + 80;
            } while (v537 != v538);
            v536 = *(ptr_u *)&local_440[8];
        }
        *(uint32_u *)&local_440[4] = 0;
        if (v536 != NULL) {
            sub_144d9c130(((uint64_t)(v536)));
        }
        v555 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_478[32]));
        *(uint32_u *)local_440 = 0;
        *(uint64_u *)&local_440[8] = 0;
        if (v555 != NULL) {
            v555->vt->vf0(v555, 1);
        }
        v556 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_478[24]));
        if (v556 != NULL) {
            v557 = atomic_add32((uint64_t)&v556->f0x10_32, 0xffffffff);
            if (v557 == 1) {
                VCALL(v556, 0)(v556, 1);
            }
        }
        v558 = ((struct s_145955ac0_63 *)(*(ptr_u *)&local_478[16]));
        if (v558 != NULL) {
            v559 = (struct s_145955ac0_84 *)v558->f0x18_64;
            v560 = atomic_add32((uint64_t)&v558->f0x10_32, 0xffffffff);
            if (v560 == 1) {
                VCALL(v558, 0)(v558, 1);
            }
            if (v559 != NULL) {
                v561 = atomic_add32((uint64_t)&v559->f0x10_32, 0xffffffff);
                if (v561 == 1) {
                    VCALL(v559, 0)(v559, 1);
                }
            }
        }
        v562 = *(ptr_u *)&local_478[8];
        v563 = *(uint32_u *)local_478;
        if (v563 != 0) {
            v564 = ((uint64_t)v563 << 4) + ((uint64_t)v563 << 6);
            v565 = 0;
            do {
                v566 = ((char *)(v562)) + v565;
                if (!sub_overflow_s8(0, *(uint8_t *)v566)) {
                    *(uint8_t *)v566 = 128;
                }
                v567 = ((char *)(v566)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v567)) {
                    *(uint8_t *)v567 = 128;
                }
                v568 = ((char *)(v566)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v568)) {
                    *(uint8_t *)v568 = 128;
                }
                v569 = ((char *)(v566)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v569)) {
                    *(uint8_t *)v569 = 128;
                }
                v570 = ((char *)(v566)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v570)) {
                    *(uint8_t *)v570 = 128;
                }
                v571 = ((char *)(v566)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v571)) {
                    *(uint8_t *)v571 = 128;
                }
                v572 = ((char *)(v566)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v572)) {
                    *(uint8_t *)v572 = 128;
                }
                v573 = ((char *)(v566)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v573)) {
                    *(uint8_t *)v573 = 128;
                }
                v574 = ((char *)(v566)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v574)) {
                    *(uint8_t *)v574 = 128;
                }
                v575 = ((char *)(v566)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v575)) {
                    *(uint8_t *)v575 = 128;
                }
                v576 = ((char *)(v566)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v576)) {
                    *(uint8_t *)v576 = 128;
                }
                v577 = ((char *)(v566)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v577)) {
                    *(uint8_t *)v577 = 128;
                }
                v578 = ((char *)(v566)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v578)) {
                    *(uint8_t *)v578 = 128;
                }
                v579 = ((char *)(v566)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v579)) {
                    *(uint8_t *)v579 = 128;
                }
                v580 = ((char *)(v566)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v580)) {
                    *(uint8_t *)v580 = 128;
                }
                v581 = ((char *)(v566)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v581)) {
                    *(uint8_t *)v581 = 128;
                }
                v565 = v565 + 80;
            } while (v564 != v565);
            v562 = *(ptr_u *)&local_478[8];
        }
        *(uint32_u *)&local_478[4] = 0;
        if (v562 != NULL) {
            sub_144d9c130(((uint64_t)(v562)));
        }
        v582 = (void *)local_480;
        if (v582 != NULL) {
            VCALL(v582, 0)(v582, 1);
        }
        v583 = *(ptr_u *)local_408;
        if (v583 != NULL) {
            VCALL(v583, 0)(v583, 1);
        }
        v584 = *(ptr_u *)&local_3f0[80];
        v585 = *(uint32_u *)&local_3f0[72];
        if (v585 != 0) {
            v586 = ((uint64_t)v585 << 4) + ((uint64_t)v585 << 6);
            v587 = 0;
            do {
                v588 = ((char *)(v584)) + v587;
                if (!sub_overflow_s8(0, *(uint8_t *)v588)) {
                    *(uint8_t *)v588 = 128;
                }
                v589 = ((char *)(v588)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v589)) {
                    *(uint8_t *)v589 = 128;
                }
                v590 = ((char *)(v588)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v590)) {
                    *(uint8_t *)v590 = 128;
                }
                v591 = ((char *)(v588)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v591)) {
                    *(uint8_t *)v591 = 128;
                }
                v592 = ((char *)(v588)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v592)) {
                    *(uint8_t *)v592 = 128;
                }
                v593 = ((char *)(v588)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v593)) {
                    *(uint8_t *)v593 = 128;
                }
                v594 = ((char *)(v588)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v594)) {
                    *(uint8_t *)v594 = 128;
                }
                v595 = ((char *)(v588)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v595)) {
                    *(uint8_t *)v595 = 128;
                }
                v596 = ((char *)(v588)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v596)) {
                    *(uint8_t *)v596 = 128;
                }
                v597 = ((char *)(v588)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v597)) {
                    *(uint8_t *)v597 = 128;
                }
                v598 = ((char *)(v588)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v598)) {
                    *(uint8_t *)v598 = 128;
                }
                v599 = ((char *)(v588)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v599)) {
                    *(uint8_t *)v599 = 128;
                }
                v600 = ((char *)(v588)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v600)) {
                    *(uint8_t *)v600 = 128;
                }
                v601 = ((char *)(v588)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v601)) {
                    *(uint8_t *)v601 = 128;
                }
                v602 = ((char *)(v588)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v602)) {
                    *(uint8_t *)v602 = 128;
                }
                v603 = ((char *)(v588)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v603)) {
                    *(uint8_t *)v603 = 128;
                }
                v587 = v587 + 80;
            } while (v586 != v587);
            v584 = *(ptr_u *)&local_3f0[80];
        }
        *(uint32_u *)&local_3f0[76] = 0;
        if (v584 != NULL) {
            sub_144d9c130(((uint64_t)(v584)));
        }
        *(uint32_u *)&local_3f0[72] = 0;
        *(uint64_u *)&local_3f0[80] = 0;
        v604 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_3f0));
        if (v604 != NULL) {
            v605 = atomic_add32((uint64_t)&v604->f0x10_32, 0xffffffff);
            if (v605 == 1) {
                VCALL(v604, 0)(v604, 1);
            }
        }
        sub_140173450(((struct s_140173450_0 *)(local_3f0)), 0x13187d06);
        sub_141c7e2f0(((struct s_140173500_0 *)(local_3f0)), (uint32_t)v453);
        local_218 = u128(0x3f80000000000000, 0x0);
        sub_141c7e860(&local_480, 0x2546b0e4, 0x275822c4, &local_218, 0);
        local_228 = u128(0x3f80000000000000, 0x0);
        sub_1401736a0(&local_398, 0x56515084, &local_228);
        sub_1401737a0(((struct s_1401737a0_0 *)(local_478)), ((struct s_141c17100_3 *)(local_3f0)), &local_398, 0x56515084, ((uint64_t)(&local_480)), 0);
        sub_145077c60(((struct s_140001830_35 *)(local_408)));
        v606 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_478[32]));
        *(uint64_u *)local_408 = 1;
        ((struct class_1465eaa20 *)(v606))->sub_141c7ead0(((struct s_14013b5a0_40 *)(local_408)));
        sub_141c7e2a0(((struct s_141c7e460_0 *)(local_440)), ((struct s_141c7e460_1 *)(local_478)), 1);
        v607 = *(uint32_u *)&g_14abbd14c;
        v608 = (uint64_t)v607 << 5;
        *(uint32_u *)&g_14abbd14c = v607 + 1;
        sub_1414e6bc0(((struct s_14016dd30_0 *)(((char *)((void *)&g_14abbd150)) + v608)), ((struct s_140003fc0_0 *)(local_440)));
        v609 = *(uint64_u *)&local_440[16];
        *(uint64_u *)&local_440[16] = 0;
        v610 = *(uint32_u *)&local_440[24];
        v611 = *(uint16_u *)&local_440[28];
        *(uint64_u *)(g_14abbd160 + v608) = v609;
        v612 = *(uint32_u *)local_440;
        *(uint32_u *)(g_14abbd168 + v608) = v610;
        v613 = *(ptr_u *)&local_440[8];
        *(uint16_u *)(g_14abbd16c + v608) = v611;
        if (v612 != 0) {
            v614 = ((uint64_t)v612 << 4) + ((uint64_t)v612 << 6);
            v615 = 0;
            do {
                v616 = ((char *)(v613)) + v615;
                if (!sub_overflow_s8(0, *(uint8_t *)v616)) {
                    *(uint8_t *)v616 = 128;
                }
                v617 = ((char *)(v616)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v617)) {
                    *(uint8_t *)v617 = 128;
                }
                v618 = ((char *)(v616)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v618)) {
                    *(uint8_t *)v618 = 128;
                }
                v619 = ((char *)(v616)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v619)) {
                    *(uint8_t *)v619 = 128;
                }
                v620 = ((char *)(v616)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v620)) {
                    *(uint8_t *)v620 = 128;
                }
                v621 = ((char *)(v616)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v621)) {
                    *(uint8_t *)v621 = 128;
                }
                v622 = ((char *)(v616)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v622)) {
                    *(uint8_t *)v622 = 128;
                }
                v623 = ((char *)(v616)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v623)) {
                    *(uint8_t *)v623 = 128;
                }
                v624 = ((char *)(v616)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v624)) {
                    *(uint8_t *)v624 = 128;
                }
                v625 = ((char *)(v616)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v625)) {
                    *(uint8_t *)v625 = 128;
                }
                v626 = ((char *)(v616)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v626)) {
                    *(uint8_t *)v626 = 128;
                }
                v627 = ((char *)(v616)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v627)) {
                    *(uint8_t *)v627 = 128;
                }
                v628 = ((char *)(v616)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v628)) {
                    *(uint8_t *)v628 = 128;
                }
                v629 = ((char *)(v616)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v629)) {
                    *(uint8_t *)v629 = 128;
                }
                v630 = ((char *)(v616)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v630)) {
                    *(uint8_t *)v630 = 128;
                }
                v631 = ((char *)(v616)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v631)) {
                    *(uint8_t *)v631 = 128;
                }
                v615 = v615 + 80;
            } while (v614 != v615);
            v613 = *(ptr_u *)&local_440[8];
        }
        *(uint32_u *)&local_440[4] = 0;
        if (v613 != NULL) {
            sub_144d9c130(((uint64_t)(v613)));
        }
        v632 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_478[32]));
        if (v632 != NULL) {
            v632->vt->vf0(v632, 1);
        }
        v633 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_478[24]));
        if (v633 != NULL) {
            v634 = atomic_add32((uint64_t)&v633->f0x10_32, 0xffffffff);
            if (v634 == 1) {
                VCALL(v633, 0)(v633, 1);
            }
        }
        v635 = ((struct s_145955ac0_66 *)(*(ptr_u *)&local_478[16]));
        if (v635 != NULL) {
            v636 = (struct s_145955ac0_85 *)v635->f0x18_64;
            v637 = atomic_add32((uint64_t)&v635->f0x10_32, 0xffffffff);
            if (v637 == 1) {
                VCALL(v635, 0)(v635, 1);
            }
            if (v636 != NULL) {
                v638 = atomic_add32((uint64_t)&v636->f0x10_32, 0xffffffff);
                if (v638 == 1) {
                    VCALL(v636, 0)(v636, 1);
                }
            }
        }
        v639 = *(ptr_u *)&local_478[8];
        v640 = *(uint32_u *)local_478;
        if (v640 != 0) {
            v641 = ((uint64_t)v640 << 4) + ((uint64_t)v640 << 6);
            v642 = 0;
            do {
                v643 = ((char *)(v639)) + v642;
                if (!sub_overflow_s8(0, *(uint8_t *)v643)) {
                    *(uint8_t *)v643 = 128;
                }
                v644 = ((char *)(v643)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v644)) {
                    *(uint8_t *)v644 = 128;
                }
                v645 = ((char *)(v643)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v645)) {
                    *(uint8_t *)v645 = 128;
                }
                v646 = ((char *)(v643)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v646)) {
                    *(uint8_t *)v646 = 128;
                }
                v647 = ((char *)(v643)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v647)) {
                    *(uint8_t *)v647 = 128;
                }
                v648 = ((char *)(v643)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v648)) {
                    *(uint8_t *)v648 = 128;
                }
                v649 = ((char *)(v643)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v649)) {
                    *(uint8_t *)v649 = 128;
                }
                v650 = ((char *)(v643)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v650)) {
                    *(uint8_t *)v650 = 128;
                }
                v651 = ((char *)(v643)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v651)) {
                    *(uint8_t *)v651 = 128;
                }
                v652 = ((char *)(v643)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v652)) {
                    *(uint8_t *)v652 = 128;
                }
                v653 = ((char *)(v643)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v653)) {
                    *(uint8_t *)v653 = 128;
                }
                v654 = ((char *)(v643)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v654)) {
                    *(uint8_t *)v654 = 128;
                }
                v655 = ((char *)(v643)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v655)) {
                    *(uint8_t *)v655 = 128;
                }
                v656 = ((char *)(v643)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v656)) {
                    *(uint8_t *)v656 = 128;
                }
                v657 = ((char *)(v643)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v657)) {
                    *(uint8_t *)v657 = 128;
                }
                v658 = ((char *)(v643)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v658)) {
                    *(uint8_t *)v658 = 128;
                }
                v642 = v642 + 80;
            } while (v641 != v642);
            v639 = *(ptr_u *)&local_478[8];
        }
        *(uint32_u *)&local_478[4] = 0;
        if (v639 != NULL) {
            sub_144d9c130(((uint64_t)(v639)));
        }
        v659 = (void *)local_398;
        if (v659 != NULL) {
            VCALL(v659, 0)(v659, 1);
        }
        v660 = (void *)local_480;
        if (v660 != NULL) {
            VCALL(v660, 0)(v660, 1);
        }
        v661 = *(ptr_u *)&local_3f0[80];
        v662 = *(uint32_u *)&local_3f0[72];
        if (v662 != 0) {
            v663 = ((uint64_t)v662 << 4) + ((uint64_t)v662 << 6);
            v664 = 0;
            do {
                v665 = ((char *)(v661)) + v664;
                if (!sub_overflow_s8(0, *(uint8_t *)v665)) {
                    *(uint8_t *)v665 = 128;
                }
                v666 = ((char *)(v665)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v666)) {
                    *(uint8_t *)v666 = 128;
                }
                v667 = ((char *)(v665)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v667)) {
                    *(uint8_t *)v667 = 128;
                }
                v668 = ((char *)(v665)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v668)) {
                    *(uint8_t *)v668 = 128;
                }
                v669 = ((char *)(v665)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v669)) {
                    *(uint8_t *)v669 = 128;
                }
                v670 = ((char *)(v665)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v670)) {
                    *(uint8_t *)v670 = 128;
                }
                v671 = ((char *)(v665)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v671)) {
                    *(uint8_t *)v671 = 128;
                }
                v672 = ((char *)(v665)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v672)) {
                    *(uint8_t *)v672 = 128;
                }
                v673 = ((char *)(v665)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v673)) {
                    *(uint8_t *)v673 = 128;
                }
                v674 = ((char *)(v665)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v674)) {
                    *(uint8_t *)v674 = 128;
                }
                v675 = ((char *)(v665)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v675)) {
                    *(uint8_t *)v675 = 128;
                }
                v676 = ((char *)(v665)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v676)) {
                    *(uint8_t *)v676 = 128;
                }
                v677 = ((char *)(v665)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v677)) {
                    *(uint8_t *)v677 = 128;
                }
                v678 = ((char *)(v665)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v678)) {
                    *(uint8_t *)v678 = 128;
                }
                v679 = ((char *)(v665)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v679)) {
                    *(uint8_t *)v679 = 128;
                }
                v680 = ((char *)(v665)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v680)) {
                    *(uint8_t *)v680 = 128;
                }
                v664 = v664 + 80;
            } while (v663 != v664);
            v661 = *(ptr_u *)&local_3f0[80];
        }
        *(uint32_u *)&local_3f0[76] = 0;
        if (v661 != NULL) {
            sub_144d9c130(((uint64_t)(v661)));
        }
        *(uint32_u *)&local_3f0[72] = 0;
        *(uint64_u *)&local_3f0[80] = 0;
        v681 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_3f0));
        if (v681 != NULL) {
            v682 = atomic_add32((uint64_t)&v681->f0x10_32, 0xffffffff);
            if (v682 == 1) {
                VCALL(v681, 0)(v681, 1);
            }
        }
        sub_140173450(((struct s_140173450_0 *)(local_3f0)), 0x13187d06);
        sub_141c7e2f0(((struct s_140173500_0 *)(local_3f0)), (uint32_t)v453);
        local_238 = 0;
        sub_141c7e680(local_408, 0x34c53e77, 0x275822c4, &local_238);
        local_248 = 0;
        sub_141c7e5c0(&local_480, 0x56515084, &local_248);
        sub_141c7e730(((struct s_1401737a0_0 *)(local_478)), ((struct s_141c17100_3 *)(local_3f0)), &local_480, 0x56515084, ((uint64_t)(local_408)), 0);
        sub_141c7e2b0(((struct s_141c7e460_0 *)(local_440)), ((struct s_141c7e460_1 *)(local_478)));
        v683 = *(uint32_u *)&g_14abbd014;
        v684 = (uint64_t)v683 << 5;
        *(uint32_u *)&g_14abbd014 = v683 + 1;
        sub_1414e6bc0(((struct s_14016dd30_0 *)(((char *)((void *)&g_14abbd018)) + v684)), ((struct s_140003fc0_0 *)(local_440)));
        v685 = *(uint64_u *)&local_440[16];
        *(uint64_u *)&local_440[16] = 0;
        v686 = *(uint32_u *)&local_440[24];
        v687 = *(uint16_u *)&local_440[28];
        *(uint64_u *)(g_14abbd028 + v684) = v685;
        v688 = *(uint32_u *)local_440;
        *(uint32_u *)(g_14abbd030 + v684) = v686;
        v689 = *(ptr_u *)&local_440[8];
        *(uint16_u *)(g_14abbd034 + v684) = v687;
        if (v688 != 0) {
            v690 = ((uint64_t)v688 << 4) + ((uint64_t)v688 << 6);
            v691 = 0;
            do {
                v692 = ((char *)(v689)) + v691;
                if (!sub_overflow_s8(0, *(uint8_t *)v692)) {
                    *(uint8_t *)v692 = 128;
                }
                v693 = ((char *)(v692)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v693)) {
                    *(uint8_t *)v693 = 128;
                }
                v694 = ((char *)(v692)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v694)) {
                    *(uint8_t *)v694 = 128;
                }
                v695 = ((char *)(v692)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v695)) {
                    *(uint8_t *)v695 = 128;
                }
                v696 = ((char *)(v692)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v696)) {
                    *(uint8_t *)v696 = 128;
                }
                v697 = ((char *)(v692)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v697)) {
                    *(uint8_t *)v697 = 128;
                }
                v698 = ((char *)(v692)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v698)) {
                    *(uint8_t *)v698 = 128;
                }
                v699 = ((char *)(v692)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v699)) {
                    *(uint8_t *)v699 = 128;
                }
                v700 = ((char *)(v692)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v700)) {
                    *(uint8_t *)v700 = 128;
                }
                v701 = ((char *)(v692)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v701)) {
                    *(uint8_t *)v701 = 128;
                }
                v702 = ((char *)(v692)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v702)) {
                    *(uint8_t *)v702 = 128;
                }
                v703 = ((char *)(v692)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v703)) {
                    *(uint8_t *)v703 = 128;
                }
                v704 = ((char *)(v692)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v704)) {
                    *(uint8_t *)v704 = 128;
                }
                v705 = ((char *)(v692)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v705)) {
                    *(uint8_t *)v705 = 128;
                }
                v706 = ((char *)(v692)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v706)) {
                    *(uint8_t *)v706 = 128;
                }
                v707 = ((char *)(v692)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v707)) {
                    *(uint8_t *)v707 = 128;
                }
                v691 = v691 + 80;
            } while (v690 != v691);
            v689 = *(ptr_u *)&local_440[8];
        }
        *(uint32_u *)&local_440[4] = 0;
        if (v689 != NULL) {
            sub_144d9c130(((uint64_t)(v689)));
        }
        v708 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_478[32]));
        *(uint32_u *)local_440 = 0;
        *(uint64_u *)&local_440[8] = 0;
        if (v708 != NULL) {
            v708->vt->vf0(v708, 1);
        }
        v709 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_478[24]));
        if (v709 != NULL) {
            v710 = atomic_add32((uint64_t)&v709->f0x10_32, 0xffffffff);
            if (v710 == 1) {
                VCALL(v709, 0)(v709, 1);
            }
        }
        v711 = ((struct s_145955ac0_69 *)(*(ptr_u *)&local_478[16]));
        if (v711 != NULL) {
            v712 = (struct s_145955ac0_86 *)v711->f0x18_64;
            v713 = atomic_add32((uint64_t)&v711->f0x10_32, 0xffffffff);
            if (v713 == 1) {
                VCALL(v711, 0)(v711, 1);
            }
            if (v712 != NULL) {
                v714 = atomic_add32((uint64_t)&v712->f0x10_32, 0xffffffff);
                if (v714 == 1) {
                    VCALL(v712, 0)(v712, 1);
                }
            }
        }
        v715 = *(ptr_u *)&local_478[8];
        v716 = *(uint32_u *)local_478;
        if (v716 != 0) {
            v717 = ((uint64_t)v716 << 4) + ((uint64_t)v716 << 6);
            v718 = 0;
            do {
                v719 = ((char *)(v715)) + v718;
                if (!sub_overflow_s8(0, *(uint8_t *)v719)) {
                    *(uint8_t *)v719 = 128;
                }
                v720 = ((char *)(v719)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v720)) {
                    *(uint8_t *)v720 = 128;
                }
                v721 = ((char *)(v719)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v721)) {
                    *(uint8_t *)v721 = 128;
                }
                v722 = ((char *)(v719)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v722)) {
                    *(uint8_t *)v722 = 128;
                }
                v723 = ((char *)(v719)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v723)) {
                    *(uint8_t *)v723 = 128;
                }
                v724 = ((char *)(v719)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v724)) {
                    *(uint8_t *)v724 = 128;
                }
                v725 = ((char *)(v719)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v725)) {
                    *(uint8_t *)v725 = 128;
                }
                v726 = ((char *)(v719)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v726)) {
                    *(uint8_t *)v726 = 128;
                }
                v727 = ((char *)(v719)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v727)) {
                    *(uint8_t *)v727 = 128;
                }
                v728 = ((char *)(v719)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v728)) {
                    *(uint8_t *)v728 = 128;
                }
                v729 = ((char *)(v719)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v729)) {
                    *(uint8_t *)v729 = 128;
                }
                v730 = ((char *)(v719)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v730)) {
                    *(uint8_t *)v730 = 128;
                }
                v731 = ((char *)(v719)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v731)) {
                    *(uint8_t *)v731 = 128;
                }
                v732 = ((char *)(v719)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v732)) {
                    *(uint8_t *)v732 = 128;
                }
                v733 = ((char *)(v719)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v733)) {
                    *(uint8_t *)v733 = 128;
                }
                v734 = ((char *)(v719)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v734)) {
                    *(uint8_t *)v734 = 128;
                }
                v718 = v718 + 80;
            } while (v717 != v718);
            v715 = *(ptr_u *)&local_478[8];
        }
        *(uint32_u *)&local_478[4] = 0;
        if (v715 != NULL) {
            sub_144d9c130(((uint64_t)(v715)));
        }
        v735 = (void *)local_480;
        if (v735 != NULL) {
            VCALL(v735, 0)(v735, 1);
        }
        v736 = *(ptr_u *)local_408;
        if (v736 != NULL) {
            VCALL(v736, 0)(v736, 1);
        }
        v737 = *(ptr_u *)&local_3f0[80];
        v738 = *(uint32_u *)&local_3f0[72];
        if (v738 != 0) {
            v739 = ((uint64_t)v738 << 4) + ((uint64_t)v738 << 6);
            v740 = 0;
            do {
                v741 = ((char *)(v737)) + v740;
                if (!sub_overflow_s8(0, *(uint8_t *)v741)) {
                    *(uint8_t *)v741 = 128;
                }
                v742 = ((char *)(v741)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v742)) {
                    *(uint8_t *)v742 = 128;
                }
                v743 = ((char *)(v741)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v743)) {
                    *(uint8_t *)v743 = 128;
                }
                v744 = ((char *)(v741)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v744)) {
                    *(uint8_t *)v744 = 128;
                }
                v745 = ((char *)(v741)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v745)) {
                    *(uint8_t *)v745 = 128;
                }
                v746 = ((char *)(v741)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v746)) {
                    *(uint8_t *)v746 = 128;
                }
                v747 = ((char *)(v741)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v747)) {
                    *(uint8_t *)v747 = 128;
                }
                v748 = ((char *)(v741)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v748)) {
                    *(uint8_t *)v748 = 128;
                }
                v749 = ((char *)(v741)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v749)) {
                    *(uint8_t *)v749 = 128;
                }
                v750 = ((char *)(v741)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v750)) {
                    *(uint8_t *)v750 = 128;
                }
                v751 = ((char *)(v741)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v751)) {
                    *(uint8_t *)v751 = 128;
                }
                v752 = ((char *)(v741)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v752)) {
                    *(uint8_t *)v752 = 128;
                }
                v753 = ((char *)(v741)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v753)) {
                    *(uint8_t *)v753 = 128;
                }
                v754 = ((char *)(v741)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v754)) {
                    *(uint8_t *)v754 = 128;
                }
                v755 = ((char *)(v741)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v755)) {
                    *(uint8_t *)v755 = 128;
                }
                v756 = ((char *)(v741)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v756)) {
                    *(uint8_t *)v756 = 128;
                }
                v740 = v740 + 80;
            } while (v739 != v740);
            v737 = *(ptr_u *)&local_3f0[80];
        }
        *(uint32_u *)&local_3f0[76] = 0;
        if (v737 != NULL) {
            sub_144d9c130(((uint64_t)(v737)));
        }
        *(uint32_u *)&local_3f0[72] = 0;
        *(uint64_u *)&local_3f0[80] = 0;
        v757 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_3f0));
        if (v757 != NULL) {
            v758 = atomic_add32((uint64_t)&v757->f0x10_32, 0xffffffff);
            if (v758 == 1) {
                VCALL(v757, 0)(v757, 1);
            }
        }
        v759 = (uint32_t)v453 | 1;
        sub_140173450(((struct s_140173450_0 *)(local_3f0)), 0x13187d06);
        sub_141c7e2f0(((struct s_140173500_0 *)(local_3f0)), v759);
        sub_141c7e630(local_3f0, 0x647c1445);
        local_258 = 0;
        sub_141c7e680(local_408, 0x56515084, 0x275822c4, &local_258);
        local_268 = 0;
        sub_141c7e5c0(&local_480, 0x36afa2f7, &local_268);
        sub_141c7e730(((struct s_1401737a0_0 *)(local_478)), ((struct s_141c17100_3 *)(local_3f0)), &local_480, 0x36afa2f7, ((uint64_t)(local_408)), 0);
        sub_141c7e2b0(((struct s_141c7e460_0 *)(local_440)), ((struct s_141c7e460_1 *)(local_478)));
        v760 = *(uint32_u *)&g_14abbd07c;
        v761 = (uint64_t)v760 << 5;
        *(uint32_u *)&g_14abbd07c = v760 + 1;
        sub_1414e6bc0(((struct s_14016dd30_0 *)(((char *)((void *)&g_14abbd080)) + v761)), ((struct s_140003fc0_0 *)(local_440)));
        v762 = *(uint64_u *)&local_440[16];
        *(uint64_u *)&local_440[16] = 0;
        v763 = *(uint32_u *)&local_440[24];
        v764 = *(uint16_u *)&local_440[28];
        *(uint64_u *)(g_14abbd090 + v761) = v762;
        v765 = *(uint32_u *)local_440;
        *(uint32_u *)(g_14abbd098 + v761) = v763;
        v766 = *(ptr_u *)&local_440[8];
        *(uint16_u *)(g_14abbd09c + v761) = v764;
        if (v765 != 0) {
            v767 = ((uint64_t)v765 << 4) + ((uint64_t)v765 << 6);
            v768 = 0;
            do {
                v769 = ((char *)(v766)) + v768;
                if (!sub_overflow_s8(0, *(uint8_t *)v769)) {
                    *(uint8_t *)v769 = 128;
                }
                v770 = ((char *)(v769)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v770)) {
                    *(uint8_t *)v770 = 128;
                }
                v771 = ((char *)(v769)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v771)) {
                    *(uint8_t *)v771 = 128;
                }
                v772 = ((char *)(v769)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v772)) {
                    *(uint8_t *)v772 = 128;
                }
                v773 = ((char *)(v769)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v773)) {
                    *(uint8_t *)v773 = 128;
                }
                v774 = ((char *)(v769)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v774)) {
                    *(uint8_t *)v774 = 128;
                }
                v775 = ((char *)(v769)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v775)) {
                    *(uint8_t *)v775 = 128;
                }
                v776 = ((char *)(v769)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v776)) {
                    *(uint8_t *)v776 = 128;
                }
                v777 = ((char *)(v769)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v777)) {
                    *(uint8_t *)v777 = 128;
                }
                v778 = ((char *)(v769)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v778)) {
                    *(uint8_t *)v778 = 128;
                }
                v779 = ((char *)(v769)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v779)) {
                    *(uint8_t *)v779 = 128;
                }
                v780 = ((char *)(v769)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v780)) {
                    *(uint8_t *)v780 = 128;
                }
                v781 = ((char *)(v769)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v781)) {
                    *(uint8_t *)v781 = 128;
                }
                v782 = ((char *)(v769)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v782)) {
                    *(uint8_t *)v782 = 128;
                }
                v783 = ((char *)(v769)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v783)) {
                    *(uint8_t *)v783 = 128;
                }
                v784 = ((char *)(v769)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v784)) {
                    *(uint8_t *)v784 = 128;
                }
                v768 = v768 + 80;
            } while (v767 != v768);
            v766 = *(ptr_u *)&local_440[8];
        }
        *(uint32_u *)&local_440[4] = 0;
        if (v766 != NULL) {
            sub_144d9c130(((uint64_t)(v766)));
        }
        v785 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_478[32]));
        *(uint32_u *)local_440 = 0;
        *(uint64_u *)&local_440[8] = 0;
        if (v785 != NULL) {
            v785->vt->vf0(v785, 1);
        }
        v786 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_478[24]));
        if (v786 != NULL) {
            v787 = atomic_add32((uint64_t)&v786->f0x10_32, 0xffffffff);
            if (v787 == 1) {
                VCALL(v786, 0)(v786, 1);
            }
        }
        v788 = ((struct s_145955ac0_72 *)(*(ptr_u *)&local_478[16]));
        if (v788 != NULL) {
            v789 = (struct s_145955ac0_87 *)v788->f0x18_64;
            v790 = atomic_add32((uint64_t)&v788->f0x10_32, 0xffffffff);
            if (v790 == 1) {
                VCALL(v788, 0)(v788, 1);
            }
            if (v789 != NULL) {
                v791 = atomic_add32((uint64_t)&v789->f0x10_32, 0xffffffff);
                if (v791 == 1) {
                    VCALL(v789, 0)(v789, 1);
                }
            }
        }
        v792 = *(ptr_u *)&local_478[8];
        v793 = *(uint32_u *)local_478;
        if (v793 != 0) {
            v794 = ((uint64_t)v793 << 4) + ((uint64_t)v793 << 6);
            v795 = 0;
            do {
                v796 = ((char *)(v792)) + v795;
                if (!sub_overflow_s8(0, *(uint8_t *)v796)) {
                    *(uint8_t *)v796 = 128;
                }
                v797 = ((char *)(v796)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v797)) {
                    *(uint8_t *)v797 = 128;
                }
                v798 = ((char *)(v796)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v798)) {
                    *(uint8_t *)v798 = 128;
                }
                v799 = ((char *)(v796)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v799)) {
                    *(uint8_t *)v799 = 128;
                }
                v800 = ((char *)(v796)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v800)) {
                    *(uint8_t *)v800 = 128;
                }
                v801 = ((char *)(v796)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v801)) {
                    *(uint8_t *)v801 = 128;
                }
                v802 = ((char *)(v796)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v802)) {
                    *(uint8_t *)v802 = 128;
                }
                v803 = ((char *)(v796)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v803)) {
                    *(uint8_t *)v803 = 128;
                }
                v804 = ((char *)(v796)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v804)) {
                    *(uint8_t *)v804 = 128;
                }
                v805 = ((char *)(v796)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v805)) {
                    *(uint8_t *)v805 = 128;
                }
                v806 = ((char *)(v796)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v806)) {
                    *(uint8_t *)v806 = 128;
                }
                v807 = ((char *)(v796)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v807)) {
                    *(uint8_t *)v807 = 128;
                }
                v808 = ((char *)(v796)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v808)) {
                    *(uint8_t *)v808 = 128;
                }
                v809 = ((char *)(v796)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v809)) {
                    *(uint8_t *)v809 = 128;
                }
                v810 = ((char *)(v796)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v810)) {
                    *(uint8_t *)v810 = 128;
                }
                v811 = ((char *)(v796)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v811)) {
                    *(uint8_t *)v811 = 128;
                }
                v795 = v795 + 80;
            } while (v794 != v795);
            v792 = *(ptr_u *)&local_478[8];
        }
        *(uint32_u *)&local_478[4] = 0;
        if (v792 != NULL) {
            sub_144d9c130(((uint64_t)(v792)));
        }
        v812 = (void *)local_480;
        if (v812 != NULL) {
            VCALL(v812, 0)(v812, 1);
        }
        v813 = *(ptr_u *)local_408;
        if (v813 != NULL) {
            VCALL(v813, 0)(v813, 1);
        }
        v814 = *(ptr_u *)&local_3f0[80];
        v815 = *(uint32_u *)&local_3f0[72];
        if (v815 != 0) {
            v816 = ((uint64_t)v815 << 4) + ((uint64_t)v815 << 6);
            v817 = 0;
            do {
                v818 = ((char *)(v814)) + v817;
                if (!sub_overflow_s8(0, *(uint8_t *)v818)) {
                    *(uint8_t *)v818 = 128;
                }
                v819 = ((char *)(v818)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v819)) {
                    *(uint8_t *)v819 = 128;
                }
                v820 = ((char *)(v818)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v820)) {
                    *(uint8_t *)v820 = 128;
                }
                v821 = ((char *)(v818)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v821)) {
                    *(uint8_t *)v821 = 128;
                }
                v822 = ((char *)(v818)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v822)) {
                    *(uint8_t *)v822 = 128;
                }
                v823 = ((char *)(v818)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v823)) {
                    *(uint8_t *)v823 = 128;
                }
                v824 = ((char *)(v818)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v824)) {
                    *(uint8_t *)v824 = 128;
                }
                v825 = ((char *)(v818)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v825)) {
                    *(uint8_t *)v825 = 128;
                }
                v826 = ((char *)(v818)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v826)) {
                    *(uint8_t *)v826 = 128;
                }
                v827 = ((char *)(v818)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v827)) {
                    *(uint8_t *)v827 = 128;
                }
                v828 = ((char *)(v818)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v828)) {
                    *(uint8_t *)v828 = 128;
                }
                v829 = ((char *)(v818)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v829)) {
                    *(uint8_t *)v829 = 128;
                }
                v830 = ((char *)(v818)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v830)) {
                    *(uint8_t *)v830 = 128;
                }
                v831 = ((char *)(v818)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v831)) {
                    *(uint8_t *)v831 = 128;
                }
                v832 = ((char *)(v818)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v832)) {
                    *(uint8_t *)v832 = 128;
                }
                v833 = ((char *)(v818)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v833)) {
                    *(uint8_t *)v833 = 128;
                }
                v817 = v817 + 80;
            } while (v816 != v817);
            v814 = *(ptr_u *)&local_3f0[80];
        }
        *(uint32_u *)&local_3f0[76] = 0;
        if (v814 != NULL) {
            sub_144d9c130(((uint64_t)(v814)));
        }
        *(uint32_u *)&local_3f0[72] = 0;
        *(uint64_u *)&local_3f0[80] = 0;
        v834 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_3f0));
        if (v834 != NULL) {
            v835 = atomic_add32((uint64_t)&v834->f0x10_32, 0xffffffff);
            if (v835 == 1) {
                VCALL(v834, 0)(v834, 1);
            }
        }
        v836 = v453 + 2;
        sub_140173450(((struct s_140173450_0 *)(local_3f0)), 0x13187d06);
        sub_141c7e2f0(((struct s_140173500_0 *)(local_3f0)), v836);
        local_278 = u128(0x3f80000000000000, 0x0);
        sub_141c7e860(local_408, 0x2546b0e4, 0x275822c4, &local_278, 0);
        local_288 = u128(0x3f80000000000000, 0x0);
        sub_1401736a0(&local_480, 0x56515084, &local_288);
        sub_1401737a0(((struct s_1401737a0_0 *)(local_478)), ((struct s_141c17100_3 *)(local_3f0)), &local_480, 0x56515084, ((uint64_t)(local_408)), 0);
        sub_141c7e2a0(((struct s_141c7e460_0 *)(local_440)), ((struct s_141c7e460_1 *)(local_478)), 1);
        v837 = *(uint32_u *)&g_14abbd1b4;
        v838 = (uint64_t)v837 << 5;
        *(uint32_u *)&g_14abbd1b4 = v837 + 1;
        sub_1414e6bc0(((struct s_14016dd30_0 *)(((char *)((void *)&g_14abbd1b8)) + v838)), ((struct s_140003fc0_0 *)(local_440)));
        v839 = *(uint64_u *)&local_440[16];
        *(uint64_u *)&local_440[16] = 0;
        v840 = *(uint16_u *)&local_440[28];
        v841 = *(uint32_u *)&local_440[24];
        *(uint64_u *)(g_14abbd1c8 + v838) = v839;
        v842 = *(uint32_u *)local_440;
        *(uint32_u *)(g_14abbd1d0 + v838) = v841;
        v843 = *(ptr_u *)&local_440[8];
        *(uint16_u *)(g_14abbd1d4 + v838) = v840;
        if (v842 != 0) {
            v844 = ((uint64_t)v842 << 4) + ((uint64_t)v842 << 6);
            v845 = 0;
            do {
                v846 = ((char *)(v843)) + v845;
                if (!sub_overflow_s8(0, *(uint8_t *)v846)) {
                    *(uint8_t *)v846 = 128;
                }
                v847 = ((char *)(v846)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v847)) {
                    *(uint8_t *)v847 = 128;
                }
                v848 = ((char *)(v846)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v848)) {
                    *(uint8_t *)v848 = 128;
                }
                v849 = ((char *)(v846)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v849)) {
                    *(uint8_t *)v849 = 128;
                }
                v850 = ((char *)(v846)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v850)) {
                    *(uint8_t *)v850 = 128;
                }
                v851 = ((char *)(v846)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v851)) {
                    *(uint8_t *)v851 = 128;
                }
                v852 = ((char *)(v846)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v852)) {
                    *(uint8_t *)v852 = 128;
                }
                v853 = ((char *)(v846)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v853)) {
                    *(uint8_t *)v853 = 128;
                }
                v854 = ((char *)(v846)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v854)) {
                    *(uint8_t *)v854 = 128;
                }
                v855 = ((char *)(v846)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v855)) {
                    *(uint8_t *)v855 = 128;
                }
                v856 = ((char *)(v846)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v856)) {
                    *(uint8_t *)v856 = 128;
                }
                v857 = ((char *)(v846)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v857)) {
                    *(uint8_t *)v857 = 128;
                }
                v858 = ((char *)(v846)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v858)) {
                    *(uint8_t *)v858 = 128;
                }
                v859 = ((char *)(v846)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v859)) {
                    *(uint8_t *)v859 = 128;
                }
                v860 = ((char *)(v846)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v860)) {
                    *(uint8_t *)v860 = 128;
                }
                v861 = ((char *)(v846)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v861)) {
                    *(uint8_t *)v861 = 128;
                }
                v845 = v845 + 80;
            } while (v844 != v845);
            v843 = *(ptr_u *)&local_440[8];
        }
        *(uint32_u *)&local_440[4] = 0;
        if (v843 != NULL) {
            sub_144d9c130(((uint64_t)(v843)));
        }
        v862 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_478[32]));
        if (v862 != NULL) {
            v862->vt->vf0(v862, 1);
        }
        v863 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_478[24]));
        if (v863 != NULL) {
            v864 = atomic_add32((uint64_t)&v863->f0x10_32, 0xffffffff);
            if (v864 == 1) {
                VCALL(v863, 0)(v863, 1);
            }
        }
        v865 = ((struct s_145955ac0_75 *)(*(ptr_u *)&local_478[16]));
        if (v865 != NULL) {
            v866 = (struct s_145955ac0_88 *)v865->f0x18_64;
            v867 = atomic_add32((uint64_t)&v865->f0x10_32, 0xffffffff);
            if (v867 == 1) {
                VCALL(v865, 0)(v865, 1);
            }
            if (v866 != NULL) {
                v868 = atomic_add32((uint64_t)&v866->f0x10_32, 0xffffffff);
                if (v868 == 1) {
                    VCALL(v866, 0)(v866, 1);
                }
            }
        }
        v869 = *(ptr_u *)&local_478[8];
        v870 = *(uint32_u *)local_478;
        if (v870 != 0) {
            v871 = ((uint64_t)v870 << 4) + ((uint64_t)v870 << 6);
            v872 = 0;
            do {
                v873 = ((char *)(v869)) + v872;
                if (!sub_overflow_s8(0, *(uint8_t *)v873)) {
                    *(uint8_t *)v873 = 128;
                }
                v874 = ((char *)(v873)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v874)) {
                    *(uint8_t *)v874 = 128;
                }
                v875 = ((char *)(v873)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v875)) {
                    *(uint8_t *)v875 = 128;
                }
                v876 = ((char *)(v873)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v876)) {
                    *(uint8_t *)v876 = 128;
                }
                v877 = ((char *)(v873)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v877)) {
                    *(uint8_t *)v877 = 128;
                }
                v878 = ((char *)(v873)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v878)) {
                    *(uint8_t *)v878 = 128;
                }
                v879 = ((char *)(v873)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v879)) {
                    *(uint8_t *)v879 = 128;
                }
                v880 = ((char *)(v873)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v880)) {
                    *(uint8_t *)v880 = 128;
                }
                v881 = ((char *)(v873)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v881)) {
                    *(uint8_t *)v881 = 128;
                }
                v882 = ((char *)(v873)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v882)) {
                    *(uint8_t *)v882 = 128;
                }
                v883 = ((char *)(v873)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v883)) {
                    *(uint8_t *)v883 = 128;
                }
                v884 = ((char *)(v873)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v884)) {
                    *(uint8_t *)v884 = 128;
                }
                v885 = ((char *)(v873)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v885)) {
                    *(uint8_t *)v885 = 128;
                }
                v886 = ((char *)(v873)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v886)) {
                    *(uint8_t *)v886 = 128;
                }
                v887 = ((char *)(v873)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v887)) {
                    *(uint8_t *)v887 = 128;
                }
                v888 = ((char *)(v873)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v888)) {
                    *(uint8_t *)v888 = 128;
                }
                v872 = v872 + 80;
            } while (v871 != v872);
            v869 = *(ptr_u *)&local_478[8];
        }
        *(uint32_u *)&local_478[4] = 0;
        if (v869 != NULL) {
            sub_144d9c130(((uint64_t)(v869)));
        }
        v889 = (void *)local_480;
        if (v889 != NULL) {
            VCALL(v889, 0)(v889, 1);
        }
        v890 = *(ptr_u *)local_408;
        if (v890 != NULL) {
            VCALL(v890, 0)(v890, 1);
        }
        v891 = *(ptr_u *)&local_3f0[80];
        v892 = *(uint32_u *)&local_3f0[72];
        if (v892 != 0) {
            v893 = ((uint64_t)v892 << 4) + ((uint64_t)v892 << 6);
            v894 = 0;
            do {
                v895 = ((char *)(v891)) + v894;
                if (!sub_overflow_s8(0, *(uint8_t *)v895)) {
                    *(uint8_t *)v895 = 128;
                }
                v896 = ((char *)(v895)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v896)) {
                    *(uint8_t *)v896 = 128;
                }
                v897 = ((char *)(v895)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v897)) {
                    *(uint8_t *)v897 = 128;
                }
                v898 = ((char *)(v895)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v898)) {
                    *(uint8_t *)v898 = 128;
                }
                v899 = ((char *)(v895)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v899)) {
                    *(uint8_t *)v899 = 128;
                }
                v900 = ((char *)(v895)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v900)) {
                    *(uint8_t *)v900 = 128;
                }
                v901 = ((char *)(v895)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v901)) {
                    *(uint8_t *)v901 = 128;
                }
                v902 = ((char *)(v895)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v902)) {
                    *(uint8_t *)v902 = 128;
                }
                v903 = ((char *)(v895)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v903)) {
                    *(uint8_t *)v903 = 128;
                }
                v904 = ((char *)(v895)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v904)) {
                    *(uint8_t *)v904 = 128;
                }
                v905 = ((char *)(v895)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v905)) {
                    *(uint8_t *)v905 = 128;
                }
                v906 = ((char *)(v895)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v906)) {
                    *(uint8_t *)v906 = 128;
                }
                v907 = ((char *)(v895)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v907)) {
                    *(uint8_t *)v907 = 128;
                }
                v908 = ((char *)(v895)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v908)) {
                    *(uint8_t *)v908 = 128;
                }
                v909 = ((char *)(v895)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v909)) {
                    *(uint8_t *)v909 = 128;
                }
                v910 = ((char *)(v895)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v910)) {
                    *(uint8_t *)v910 = 128;
                }
                v894 = v894 + 80;
            } while (v893 != v894);
            v891 = *(ptr_u *)&local_3f0[80];
        }
        *(uint32_u *)&local_3f0[76] = 0;
        if (v891 != NULL) {
            sub_144d9c130(((uint64_t)(v891)));
        }
        *(uint32_u *)&local_3f0[72] = 0;
        *(uint64_u *)&local_3f0[80] = 0;
        v911 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_3f0));
        if (v911 != NULL) {
            v912 = atomic_add32((uint64_t)&v911->f0x10_32, 0xffffffff);
            if (v912 == 1) {
                VCALL(v911, 0)(v911, 1);
            }
        }
        sub_140173450(((struct s_140173450_0 *)(local_3f0)), 0x13187d06);
        sub_141c7e2f0(((struct s_140173500_0 *)(local_3f0)), v836);
        sub_141c7e630(local_3f0, 0x647c1445);
        local_298 = 0;
        sub_141c7e680(local_408, 0x56515084, 0x275822c4, &local_298);
        local_2a8 = 0xbf80000000000000;
        local_2b8 = 0;
        sub_140173a20(&local_480, 0x6a42f7fe, &local_2b8, &local_2a8);
        sub_140173aa0(((struct s_1401737a0_0 *)(local_478)), ((struct s_141c17100_3 *)(local_3f0)), &local_480, 0x6a42f7fe, ((uint64_t)(local_408)));
        sub_14595bd10(((struct s_141c7e460_0 *)(local_440)), ((struct s_141c7e460_1 *)(local_478)));
        v913 = *(uint32_u *)&g_14abbd21c;
        v914 = (uint64_t)v913 << 5;
        *(uint32_u *)&g_14abbd21c = v913 + 1;
        sub_1414e6bc0(((struct s_14016dd30_0 *)(((char *)((void *)&g_14abbd220)) + v914)), ((struct s_140003fc0_0 *)(local_440)));
        v915 = *(uint64_u *)&local_440[16];
        *(uint64_u *)&local_440[16] = 0;
        v916 = *(uint16_u *)&local_440[28];
        v917 = *(uint32_u *)&local_440[24];
        *(uint64_u *)(g_14abbd230 + v914) = v915;
        v918 = *(uint32_u *)local_440;
        *(uint32_u *)(g_14abbd238 + v914) = v917;
        v919 = *(ptr_u *)&local_440[8];
        *(uint16_u *)(g_14abbd23c + v914) = v916;
        if (v918 != 0) {
            v920 = ((uint64_t)v918 << 4) + ((uint64_t)v918 << 6);
            v921 = 0;
            do {
                v922 = ((char *)(v919)) + v921;
                if (!sub_overflow_s8(0, *(uint8_t *)v922)) {
                    *(uint8_t *)v922 = 128;
                }
                v923 = ((char *)(v922)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v923)) {
                    *(uint8_t *)v923 = 128;
                }
                v924 = ((char *)(v922)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v924)) {
                    *(uint8_t *)v924 = 128;
                }
                v925 = ((char *)(v922)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v925)) {
                    *(uint8_t *)v925 = 128;
                }
                v926 = ((char *)(v922)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v926)) {
                    *(uint8_t *)v926 = 128;
                }
                v927 = ((char *)(v922)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v927)) {
                    *(uint8_t *)v927 = 128;
                }
                v928 = ((char *)(v922)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v928)) {
                    *(uint8_t *)v928 = 128;
                }
                v929 = ((char *)(v922)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v929)) {
                    *(uint8_t *)v929 = 128;
                }
                v930 = ((char *)(v922)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v930)) {
                    *(uint8_t *)v930 = 128;
                }
                v931 = ((char *)(v922)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v931)) {
                    *(uint8_t *)v931 = 128;
                }
                v932 = ((char *)(v922)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v932)) {
                    *(uint8_t *)v932 = 128;
                }
                v933 = ((char *)(v922)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v933)) {
                    *(uint8_t *)v933 = 128;
                }
                v934 = ((char *)(v922)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v934)) {
                    *(uint8_t *)v934 = 128;
                }
                v935 = ((char *)(v922)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v935)) {
                    *(uint8_t *)v935 = 128;
                }
                v936 = ((char *)(v922)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v936)) {
                    *(uint8_t *)v936 = 128;
                }
                v937 = ((char *)(v922)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v937)) {
                    *(uint8_t *)v937 = 128;
                }
                v921 = v921 + 80;
            } while (v920 != v921);
            v919 = *(ptr_u *)&local_440[8];
        }
        *(uint32_u *)&local_440[4] = 0;
        if (v919 != NULL) {
            sub_144d9c130(((uint64_t)(v919)));
        }
        v938 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_478[32]));
        *(uint32_u *)local_440 = 0;
        *(uint64_u *)&local_440[8] = 0;
        if (v938 != NULL) {
            v938->vt->vf0(v938, 1);
        }
        v939 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_478[24]));
        if (v939 != NULL) {
            v940 = atomic_add32((uint64_t)&v939->f0x10_32, 0xffffffff);
            if (v940 == 1) {
                VCALL(v939, 0)(v939, 1);
            }
        }
        v941 = ((struct s_145955ac0_78 *)(*(ptr_u *)&local_478[16]));
        if (v941 != NULL) {
            v942 = (struct s_145955ac0_89 *)v941->f0x18_64;
            v943 = atomic_add32((uint64_t)&v941->f0x10_32, 0xffffffff);
            if (v943 == 1) {
                VCALL(v941, 0)(v941, 1);
            }
            if (v942 != NULL) {
                v944 = atomic_add32((uint64_t)&v942->f0x10_32, 0xffffffff);
                if (v944 == 1) {
                    VCALL(v942, 0)(v942, 1);
                }
            }
        }
        v945 = *(ptr_u *)&local_478[8];
        v946 = *(uint32_u *)local_478;
        if (v946 != 0) {
            v947 = ((uint64_t)v946 << 4) + ((uint64_t)v946 << 6);
            v948 = 0;
            do {
                v949 = ((char *)(v945)) + v948;
                if (!sub_overflow_s8(0, *(uint8_t *)v949)) {
                    *(uint8_t *)v949 = 128;
                }
                v950 = ((char *)(v949)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v950)) {
                    *(uint8_t *)v950 = 128;
                }
                v951 = ((char *)(v949)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v951)) {
                    *(uint8_t *)v951 = 128;
                }
                v952 = ((char *)(v949)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v952)) {
                    *(uint8_t *)v952 = 128;
                }
                v953 = ((char *)(v949)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v953)) {
                    *(uint8_t *)v953 = 128;
                }
                v954 = ((char *)(v949)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v954)) {
                    *(uint8_t *)v954 = 128;
                }
                v955 = ((char *)(v949)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v955)) {
                    *(uint8_t *)v955 = 128;
                }
                v956 = ((char *)(v949)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v956)) {
                    *(uint8_t *)v956 = 128;
                }
                v957 = ((char *)(v949)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v957)) {
                    *(uint8_t *)v957 = 128;
                }
                v958 = ((char *)(v949)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v958)) {
                    *(uint8_t *)v958 = 128;
                }
                v959 = ((char *)(v949)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v959)) {
                    *(uint8_t *)v959 = 128;
                }
                v960 = ((char *)(v949)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v960)) {
                    *(uint8_t *)v960 = 128;
                }
                v961 = ((char *)(v949)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v961)) {
                    *(uint8_t *)v961 = 128;
                }
                v962 = ((char *)(v949)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v962)) {
                    *(uint8_t *)v962 = 128;
                }
                v963 = ((char *)(v949)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v963)) {
                    *(uint8_t *)v963 = 128;
                }
                v964 = ((char *)(v949)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v964)) {
                    *(uint8_t *)v964 = 128;
                }
                v948 = v948 + 80;
            } while (v947 != v948);
            v945 = *(ptr_u *)&local_478[8];
        }
        *(uint32_u *)&local_478[4] = 0;
        if (v945 != NULL) {
            sub_144d9c130(((uint64_t)(v945)));
        }
        v965 = (void *)local_480;
        if (v965 != NULL) {
            VCALL(v965, 0)(v965, 1);
        }
        v966 = *(ptr_u *)local_408;
        if (v966 != NULL) {
            VCALL(v966, 0)(v966, 1);
        }
        v967 = *(ptr_u *)&local_3f0[80];
        v968 = *(uint32_u *)&local_3f0[72];
        if (v968 != 0) {
            v969 = ((uint64_t)v968 << 4) + ((uint64_t)v968 << 6);
            v970 = 0;
            do {
                v971 = ((char *)(v967)) + v970;
                if (!sub_overflow_s8(0, *(uint8_t *)v971)) {
                    *(uint8_t *)v971 = 128;
                }
                v972 = ((char *)(v971)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v972)) {
                    *(uint8_t *)v972 = 128;
                }
                v973 = ((char *)(v971)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v973)) {
                    *(uint8_t *)v973 = 128;
                }
                v974 = ((char *)(v971)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v974)) {
                    *(uint8_t *)v974 = 128;
                }
                v975 = ((char *)(v971)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v975)) {
                    *(uint8_t *)v975 = 128;
                }
                v976 = ((char *)(v971)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v976)) {
                    *(uint8_t *)v976 = 128;
                }
                v977 = ((char *)(v971)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v977)) {
                    *(uint8_t *)v977 = 128;
                }
                v978 = ((char *)(v971)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v978)) {
                    *(uint8_t *)v978 = 128;
                }
                v979 = ((char *)(v971)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v979)) {
                    *(uint8_t *)v979 = 128;
                }
                v980 = ((char *)(v971)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v980)) {
                    *(uint8_t *)v980 = 128;
                }
                v981 = ((char *)(v971)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v981)) {
                    *(uint8_t *)v981 = 128;
                }
                v982 = ((char *)(v971)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v982)) {
                    *(uint8_t *)v982 = 128;
                }
                v983 = ((char *)(v971)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v983)) {
                    *(uint8_t *)v983 = 128;
                }
                v984 = ((char *)(v971)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v984)) {
                    *(uint8_t *)v984 = 128;
                }
                v985 = ((char *)(v971)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v985)) {
                    *(uint8_t *)v985 = 128;
                }
                v986 = ((char *)(v971)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v986)) {
                    *(uint8_t *)v986 = 128;
                }
                v970 = v970 + 80;
            } while (v969 != v970);
            v967 = *(ptr_u *)&local_3f0[80];
        }
        *(uint32_u *)&local_3f0[76] = 0;
        if (v967 != NULL) {
            sub_144d9c130(((uint64_t)(v967)));
        }
        *(uint32_u *)&local_3f0[72] = 0;
        *(uint64_u *)&local_3f0[80] = 0;
        v987 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_3f0));
        if (v987 != NULL) {
            v988 = atomic_add32((uint64_t)&v987->f0x10_32, 0xffffffff);
            if (v988 == 1) {
                VCALL(v987, 0)(v987, 1);
            }
        }
        local_38c = 0x4ba50c4a;
        local_390 = 0xb2dc7bd0;
        sub_1408f6480(&local_38c, &local_390, v836);
        v989 = v453 + 3;
        sub_140173450(((struct s_140173450_0 *)(local_3f0)), 0x13187d06);
        sub_141c7e2f0(((struct s_140173500_0 *)(local_3f0)), v989);
        local_2c8 = 0;
        sub_141c7e9e0(&local_480, 0x6a42f7fe, 0x275822c4, &local_2c8);
        local_2d8 = u128(0x3f80000000000000, 0x0);
        sub_141c7ea50(&local_398, 0x36afa2f7, 0x275822c4, &local_2d8);
        sub_141c7e920(&local_360, 0x36afa2f7, 0x275822c4);
        local_2e8 = 0;
        sub_141c7ec80(local_388, &local_480, &local_398, &local_360, ((uint64_t)(&local_2e8)));
        v990 = *(uint64_u *)&local_388[16];
        if ((uint32_t)v990 == 2) {
            local_2f8 = 0x3f80000000000000;
            local_308 = 0;
            sub_141c7e6f0(&local_34c, 2);
            sub_140173a20(local_478, local_34c, &local_308, &local_2f8);
            v991 = *(ptr_u *)local_478;
            local_368 = (uint64_t)v991;
        } else {
            local_318 = 0x3f80000000000000;
            local_328 = 0;
            sub_141c7e6f0(&local_350, (uint32_t)v990);
            sub_141c7ed60(local_478, local_350, 0x275822c4, 0x34c53e77, ((uint64_t)(&local_328)), ((uint64_t)(&local_318)));
            v991 = *(ptr_u *)local_478;
            local_368 = (uint64_t)v991;
            if ((uint32_t)(v990 - 1) > 1) goto L_b857;
        }
        local_338 = 0x3f80000000000000;
        sub_141c7ec20(local_478, &local_338);
        sub_14595bdb0(&local_368, ((void *)(*(uint64_u *)local_478)));
        v992 = *(ptr_u *)local_478;
        if (v992 != NULL) {
            VCALL(v992, 0)(v992, 1);
        }
    L_b857:
        sub_141c7e710(&local_354, (uint32_t)v990);
        sub_140173aa0(((struct s_1401737a0_0 *)(local_478)), ((struct s_141c17100_3 *)(local_3f0)), &local_368, local_354, ((uint64_t)(local_388)));
        local_348 = u128(0x3f80000000000000, 0x0);
        sub_141c7e980(&local_370, &local_348);
        sub_14595bd20(((struct class_1465e7bc0 *)(local_370)));
        ((struct class_1465eaa20 *)(*(uint64_u *)&local_478[32]))->sub_14595bd40(((struct class_1465e7bc0 *)(local_370)));
        sub_145077c60(((struct s_140001830_35 *)(local_408)));
        *(uint64_u *)local_408 = 0x100000001;
        v993 = sub_14595bd30((uint32_t)v990);
        v994 = local_38c;
        v995 = local_390;
        *(uint32_u *)&local_408[8] = v993;
        local_3fc = v994;
        local_3f8 = v995;
        ((struct class_1465eaa20 *)(*(uint64_u *)&local_478[32]))->sub_14595bed0(((struct s_14013b5a0_40 *)(local_408)));
        sub_14595bd10(((struct s_141c7e460_0 *)(local_440)), ((struct s_141c7e460_1 *)(local_478)));
        v996 = *(uint32_u *)&g_14abbd284;
        v997 = (uint64_t)v996 << 5;
        *(uint32_u *)&g_14abbd284 = v996 + 1;
        sub_1414e6bc0(((struct s_14016dd30_0 *)(((char *)((void *)&g_14abbd288)) + v997)), ((struct s_140003fc0_0 *)(local_440)));
        v998 = *(uint64_u *)&local_440[16];
        *(uint64_u *)&local_440[16] = 0;
        v999 = *(uint32_u *)&local_440[24];
        v1000 = *(uint16_u *)&local_440[28];
        *(uint64_u *)(g_14abbd298 + v997) = v998;
        v1001 = *(uint32_u *)local_440;
        *(uint32_u *)(g_14abbd2a0 + v997) = v999;
        v1002 = *(ptr_u *)&local_440[8];
        *(uint16_u *)(g_14abbd2a4 + v997) = v1000;
        if (v1001 != 0) {
            v1003 = ((uint64_t)v1001 << 4) + ((uint64_t)v1001 << 6);
            v1004 = 0;
            do {
                v1005 = ((char *)(v1002)) + v1004;
                if (!sub_overflow_s8(0, *(uint8_t *)v1005)) {
                    *(uint8_t *)v1005 = 128;
                }
                v1006 = ((char *)(v1005)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v1006)) {
                    *(uint8_t *)v1006 = 128;
                }
                v1007 = ((char *)(v1005)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v1007)) {
                    *(uint8_t *)v1007 = 128;
                }
                v1008 = ((char *)(v1005)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v1008)) {
                    *(uint8_t *)v1008 = 128;
                }
                v1009 = ((char *)(v1005)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v1009)) {
                    *(uint8_t *)v1009 = 128;
                }
                v1010 = ((char *)(v1005)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v1010)) {
                    *(uint8_t *)v1010 = 128;
                }
                v1011 = ((char *)(v1005)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v1011)) {
                    *(uint8_t *)v1011 = 128;
                }
                v1012 = ((char *)(v1005)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v1012)) {
                    *(uint8_t *)v1012 = 128;
                }
                v1013 = ((char *)(v1005)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v1013)) {
                    *(uint8_t *)v1013 = 128;
                }
                v1014 = ((char *)(v1005)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v1014)) {
                    *(uint8_t *)v1014 = 128;
                }
                v1015 = ((char *)(v1005)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v1015)) {
                    *(uint8_t *)v1015 = 128;
                }
                v1016 = ((char *)(v1005)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v1016)) {
                    *(uint8_t *)v1016 = 128;
                }
                v1017 = ((char *)(v1005)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v1017)) {
                    *(uint8_t *)v1017 = 128;
                }
                v1018 = ((char *)(v1005)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v1018)) {
                    *(uint8_t *)v1018 = 128;
                }
                v1019 = ((char *)(v1005)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v1019)) {
                    *(uint8_t *)v1019 = 128;
                }
                v1020 = ((char *)(v1005)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v1020)) {
                    *(uint8_t *)v1020 = 128;
                }
                v1004 = v1004 + 80;
            } while (v1003 != v1004);
            v1002 = *(ptr_u *)&local_440[8];
            v990 = *(uint64_u *)&local_388[16];
        }
        *(uint32_u *)&local_440[4] = 0;
        if (v1002 != NULL) {
            sub_144d9c130(((uint64_t)(v1002)));
        }
        v1021 = (struct class_1465e7bc0 *)local_370;
        if (v1021 != NULL) {
            v1021->vt->vf0(v1021, 1);
        }
        v1022 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_478[32]));
        if (v1022 != NULL) {
            v1022->vt->vf0(v1022, 1);
        }
        v1023 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_478[24]));
        if (v1023 != NULL) {
            v1024 = atomic_add32((uint64_t)&v1023->f0x10_32, 0xffffffff);
            if (v1024 == 1) {
                VCALL(v1023, 0)(v1023, 1);
            }
        }
        v1025 = ((struct s_1442bc0c0_42 *)(*(ptr_u *)&local_478[16]));
        if (v1025 != NULL) {
            *(uint64_u *)&local_388[8] = v1025->f0x18_64;
            v1026 = atomic_add32((uint64_t)&v1025->f0x10_32, 0xffffffff);
            if (v1026 == 1) {
                VCALL(v1025, 0)(v1025, 1);
            }
            v990 = *(uint64_u *)&local_388[16];
            if (*(uint64_u *)&local_388[8] != 0) {
                v1027 = *(uint64_u *)&local_388[8] + 16;
                v1028 = atomic_add32(v1027, 0xffffffff);
                if (v1028 == 1) {
                    v1029 = *(ptr_u *)&local_388[8];
                    VCALL(v1029, 0)(v1029, 1);
                }
            }
        }
        v1030 = *(ptr_u *)&local_478[8];
        v1031 = *(uint32_u *)local_478;
        if (v1031 != 0) {
            v1032 = ((uint64_t)v1031 << 4) + ((uint64_t)v1031 << 6);
            v1033 = 0;
            do {
                v1034 = ((char *)(v1030)) + v1033;
                if (!sub_overflow_s8(0, *(uint8_t *)v1034)) {
                    *(uint8_t *)v1034 = 128;
                }
                v1035 = ((char *)(v1034)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v1035)) {
                    *(uint8_t *)v1035 = 128;
                }
                v1036 = ((char *)(v1034)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v1036)) {
                    *(uint8_t *)v1036 = 128;
                }
                v1037 = ((char *)(v1034)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v1037)) {
                    *(uint8_t *)v1037 = 128;
                }
                v1038 = ((char *)(v1034)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v1038)) {
                    *(uint8_t *)v1038 = 128;
                }
                v1039 = ((char *)(v1034)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v1039)) {
                    *(uint8_t *)v1039 = 128;
                }
                v1040 = ((char *)(v1034)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v1040)) {
                    *(uint8_t *)v1040 = 128;
                }
                v1041 = ((char *)(v1034)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v1041)) {
                    *(uint8_t *)v1041 = 128;
                }
                v1042 = ((char *)(v1034)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v1042)) {
                    *(uint8_t *)v1042 = 128;
                }
                v1043 = ((char *)(v1034)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v1043)) {
                    *(uint8_t *)v1043 = 128;
                }
                v1044 = ((char *)(v1034)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v1044)) {
                    *(uint8_t *)v1044 = 128;
                }
                v1045 = ((char *)(v1034)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v1045)) {
                    *(uint8_t *)v1045 = 128;
                }
                v1046 = ((char *)(v1034)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v1046)) {
                    *(uint8_t *)v1046 = 128;
                }
                v1047 = ((char *)(v1034)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v1047)) {
                    *(uint8_t *)v1047 = 128;
                }
                v1048 = ((char *)(v1034)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v1048)) {
                    *(uint8_t *)v1048 = 128;
                }
                v1049 = ((char *)(v1034)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v1049)) {
                    *(uint8_t *)v1049 = 128;
                }
                v1033 = v1033 + 80;
            } while (v1032 != v1033);
            v1030 = *(ptr_u *)&local_478[8];
        }
        *(uint32_u *)&local_478[4] = 0;
        if (v1030 != NULL) {
            sub_144d9c130(((uint64_t)(v1030)));
        }
        if (v991 != NULL) {
            VCALL(v991, 0)(v991, 1);
        }
        v1050 = *(ptr_u *)local_388;
        if (v1050 != NULL) {
            VCALL(v1050, 0)(v1050, 1);
        }
        v1051 = (void *)local_360;
        if (v1051 != NULL) {
            VCALL(v1051, 0)(v1051, 1);
        }
        v1052 = (void *)local_398;
        if (v1052 != NULL) {
            VCALL(v1052, 0)(v1052, 1);
        }
        v1053 = (void *)local_480;
        if (v1053 != NULL) {
            VCALL(v1053, 0)(v1053, 1);
        }
        v1054 = *(ptr_u *)&local_3f0[80];
        v1055 = *(uint32_u *)&local_3f0[72];
        if (v1055 != 0) {
            v1056 = ((uint64_t)v1055 << 4) + ((uint64_t)v1055 << 6);
            v1057 = 0;
            do {
                v1058 = ((char *)(v1054)) + v1057;
                if (!sub_overflow_s8(0, *(uint8_t *)v1058)) {
                    *(uint8_t *)v1058 = 128;
                }
                v1059 = ((char *)(v1058)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v1059)) {
                    *(uint8_t *)v1059 = 128;
                }
                v1060 = ((char *)(v1058)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v1060)) {
                    *(uint8_t *)v1060 = 128;
                }
                v1061 = ((char *)(v1058)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v1061)) {
                    *(uint8_t *)v1061 = 128;
                }
                v1062 = ((char *)(v1058)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v1062)) {
                    *(uint8_t *)v1062 = 128;
                }
                v1063 = ((char *)(v1058)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v1063)) {
                    *(uint8_t *)v1063 = 128;
                }
                v1064 = ((char *)(v1058)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v1064)) {
                    *(uint8_t *)v1064 = 128;
                }
                v1065 = ((char *)(v1058)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v1065)) {
                    *(uint8_t *)v1065 = 128;
                }
                v1066 = ((char *)(v1058)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v1066)) {
                    *(uint8_t *)v1066 = 128;
                }
                v1067 = ((char *)(v1058)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v1067)) {
                    *(uint8_t *)v1067 = 128;
                }
                v1068 = ((char *)(v1058)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v1068)) {
                    *(uint8_t *)v1068 = 128;
                }
                v1069 = ((char *)(v1058)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v1069)) {
                    *(uint8_t *)v1069 = 128;
                }
                v1070 = ((char *)(v1058)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v1070)) {
                    *(uint8_t *)v1070 = 128;
                }
                v1071 = ((char *)(v1058)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v1071)) {
                    *(uint8_t *)v1071 = 128;
                }
                v1072 = ((char *)(v1058)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v1072)) {
                    *(uint8_t *)v1072 = 128;
                }
                v1073 = ((char *)(v1058)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v1073)) {
                    *(uint8_t *)v1073 = 128;
                }
                v1057 = v1057 + 80;
            } while (v1056 != v1057);
            v1054 = *(ptr_u *)&local_3f0[80];
        }
        *(uint32_u *)&local_3f0[76] = 0;
        if (v1054 != NULL) {
            sub_144d9c130(((uint64_t)(v1054)));
        }
        *(uint32_u *)&local_3f0[72] = 0;
        *(uint64_u *)&local_3f0[80] = 0;
        v1074 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_3f0));
        if (v1074 == NULL) goto continue_b921;
        v1075 = atomic_add32((uint64_t)&v1074->f0x10_32, 0xffffffff);
        if (v1075 == 1) {
            VCALL(v1074, 0)(v1074, 1);
        }
    continue_b921:
        v452 = (uint32_t)v990 + 1;
        v453 = (uint32_t)v453 + 4;
    } while ((uint32_t)v990 != 2);
    return;
}

void sub_14595bd10(struct s_141c7e460_0 *a1, struct s_141c7e460_1 *a2)
{
    sub_141c7e460(a1, a2, 1); return;
}

void sub_14595bd20(struct class_1465e7bc0 *a1)
{
    a1->f0x30_8 = 1;
    return;
}

int32_t sub_14595bd30(uint32_t a1)
{
    return 31 - (uint32_t)(a1 == 0);
}

void class_1465eaa20::sub_14595bd40(struct class_1465e7bc0 *a2)
{
    this->f0x60_64 = a2->vt->vf1__purecall(a2);
    return;
}

void sub_14595bd60(struct s_14595bd60_0 *a1)
{
    uint64_t v1;

    if (a1 == NULL) {
        return;
    }
    sub_14512da20(((struct s_14016dfc0_32 *)(a1->f0x10_64)));
    sub_140c99be0(a1);
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 32); return;
}

uint64_t sub_14595bdb0(void *a1, void *a2)
{
    uint64_t v1;

    v1 = VCALL(a2, 1)(a2);
    *(uint64_u *)(*(uint64_u *)a1 + 16) = v1;
    return v1;
}

struct class_1465e9320 *class_1465e9320::vf1()
{
    struct class_1465e9320 *v1;

    v1 = (struct class_1465e9320 *)sub_144f97130(32);
    ((struct class_1465e7ce0 *)((struct class_1465e7ce0 *)v1))->ctor();
    v1->vt = ((struct class_1465e9320_vtbl *)((void *)&g_1465e9320));
    v1->f0xc_8 = this->f0xc_8;
    v1->f0x8_32 = this->f0x8_32;
    *(uint128_t *)(((char *)((void *)v1)) + 16) = *(uint128_t *)(((char *)((void *)this)) + 16);
    return v1;
}

struct class_1465e81b0 *class_1465e81b0::vf1()
{
    struct class_1465e81b0 *v1;

    v1 = (struct class_1465e81b0 *)sub_144f97130(64);
    ((struct class_1465e81b0 *)(v1))->ctor();
    v1->f0x8_8 = this->f0x8_8;
    v1->f0xc_64 = this->f0xc_64;
    *(uint128_t *)(((char *)((void *)v1)) + 32) = *(uint128_t *)(((char *)((void *)this)) + 32);
    v1->f0x30_32 = this->f0x30_32;
    return v1;
}

struct class_1465e7bc0 *class_1465e7bc0::vf1()
{
    struct class_1465e7bc0 *v1;

    v1 = (struct class_1465e7bc0 *)sub_144f97130(80);
    ((struct class_1465e7bc0 *)(v1))->ctor();
    *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
    v1->f0x18_32 = this->f0x18_32;
    *(uint128_t *)(((char *)((void *)v1)) + 32) = *(uint128_t *)(((char *)((void *)this)) + 32);
    v1->f0x30_8 = this->f0x30_8;
    v1->f0x31_8 = this->f0x31_8;
    v1->f0x40_32 = this->f0x40_32;
    return v1;
}

void class_1465eaa20::sub_14595bed0(struct s_14013b5a0_40 *a2)
{
    struct class_1465e78c0 *v1, *v2;
    uint32_t local_24;

    v1 = (struct class_1465e78c0 *)this->f0x68_64;
    if (v1 == NULL) {
        v1 = (struct class_1465e78c0 *)sub_144f97130(32);
        if (v1 != NULL) {
            ((struct class_1465e78c0 *)(v1))->ctor();
        }
        this->f0x68_64 = (uint64_t)v1;
    }
    sub_141c7eba0(&local_24, a2->f0x0_32);
    v1->f0x8_32 = local_24;
    sub_141c7ebc0(&local_24, a2->f0x4_32);
    *(uint32_u *)(this->f0x68_64 + 12) = local_24;
    sub_1408f62c0(&local_24, a2->f0x14_32);
    *(uint32_u *)(this->f0x68_64 + 28) = local_24;
    if (a2->f0x4_32 == 1) {
        sub_140b39dd0(&local_24, a2->f0x8_32);
        *(uint32_u *)(this->f0x68_64 + 16) = local_24;
        sub_145077d90(&local_24, a2->f0xc_32, a2->f0x10_32);
        v2 = (struct class_1465e78c0 *)this->f0x68_64;
        sub_141c7ec10(local_24, ((char *)((void *)v2)) + 20, ((char *)((void *)v2)) + 24);
    }
    return;
}

void sub_14595bfa0(void *a1, struct s_141c7e460_1 *a2, void *a3)
{
    uint32_t v1, v3, v7, v8, v10;
    void *v2, *v9, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26,
        *v27, *v28;
    struct s_14595bfa0_32 *v4;
    struct s_14595bfa0_33 *v5;
    struct s_14595bfa0_34 *v6;
    uint64_t v11, v12;
    uint8_t local_38[16];
    uint8_t local_28[14];

    v1 = *(uint32_u *)&g_14abbd2ec;
    v2 = ((char *)((void *)&g_14abbd2f0)) + ((uint64_t)v1 << 5);
    if (v2 == a1) {
        v3 = v1 + 1;
        *(uint32_u *)&g_14abbd2ec = v3;
        ((void (*)(FD_ANYARGS))sub_141c7e2a0)(v2, a2, *(uint8_t *)a3, (uint8_t)v3); return;
    }
    v4 = (struct s_14595bfa0_32 *)sub_144cc17c0(a1);
    sub_141c7e2a0(((struct s_141c7e460_0 *)(local_38)), a2, *(uint8_t *)a3);
    sub_141c9ae40(((struct s_14016dd30_0 *)(v4)), ((struct s_140003fc0_0 *)(local_38)));
    sub_14214d940(((char *)((void *)v4)) + 16, local_28);
    v4->f0x1c_16 = *(uint16_u *)&local_28[12];
    v4->f0x18_32 = *(uint32_u *)&local_28[8];
    v5 = ((struct s_14595bfa0_33 *)(*(ptr_u *)local_28));
    if (v5 != NULL) {
        v6 = (struct s_14595bfa0_34 *)v5->f0x18_64;
        v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
        if (v6 != NULL) {
            v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
        }
    }
    v9 = *(ptr_u *)&local_38[8];
    v10 = *(uint32_u *)local_38;
    if (v10 != 0) {
        v11 = ((uint64_t)v10 << 4) + ((uint64_t)v10 << 6);
        v12 = 0;
        do {
            v13 = ((char *)(v9)) + v12;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v13)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v13)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v13)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v13)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v13)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v13)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v13)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v13)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v13)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v13)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v13)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v13)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v13)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v13)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v13)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v12 = v12 + 80;
        } while (v11 != v12);
        v9 = *(ptr_u *)&local_38[8];
    }
    *(uint32_u *)&local_38[4] = 0;
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    return;
}
