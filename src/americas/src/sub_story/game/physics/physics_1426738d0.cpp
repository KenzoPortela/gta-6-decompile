#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1426738d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/peds/peds_140e44300.h"
#include "americas/src/sub_story/game/task/ai_140fdba70.h"
#include "americas/src/sub_story/game/streaming/streaming_141519f70.h"
#include "americas/src/sub_story/game/renderer/renderer_141742aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/task/ai_142363a00.h"
#include "americas/src/sub_story/game/peds/peds_14263a190.h"
#include "americas/src/sub_story/game/task/ai_14282ff10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142853410.h"
#include "americas/src/sub_story/game/physics/physics_1435fc050.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/system/system_14501ee40.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_1452ae150.h"
#include "americas/src/sub_story/game/animation/animation_145b56080.h"
#include "americas/src/sub_story/game/peds/peds_145bafa20.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3a520.h"
#include "americas/src/sub_story/game/scene/scene_145cbfaf0.h"
#include "americas/src/sub_story/game/peds/peds_145cc9b50.h"
#include "americas/src/sub_story/game/network/network_145da07d0.h"

void sub_1426738d0(struct s_1426738d0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1426738d0_32 *v1;
    uint32_t v2, v4, v5, v15, v17, v19;
    uint64_t v3, v6, v7, v9, v13, v20;
    struct s_1426738d0_33 *v8;
    float v10;
    struct s_1426738d0_35 *v11;
    void *v12, *v14;
    struct class_1462b03e0 *v16;
    struct s_14151af20_0 *v18;
    uint32_t local_188;
    uint8_t local_181;
    uint8_t local_180[12];
    uint8_t local_170[24];
    uint8_t local_158[12];
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];
    uint8_t local_e8[12];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        local_188 = 0x3fffff;
        sub_1400bf810(a2, &local_188, 0);
        v2 = local_188;
        if ((~v2 & 0x3fffff) == 0) {
            __trap("bp");
        }
        sub_145b56080(((struct s_1401807d0_0 *)(local_180)), v2, 0);
        v3 = sub_145b56120(local_188, 0);
        if (v3 != 0) {
            sub_14075e940(((struct s_1405e81e0_0 *)(local_e8)), local_188, *(uint32_u *)v3);
            v4 = *(uint32_u *)&local_e8[8];
            *(uint64_u *)local_180 = *(uint64_u *)local_e8;
            *(uint32_u *)&local_180[8] = v4;
        }
        sub_145bafa20(((struct s_1404dfad0_0 *)(local_170)), local_188, ((struct s_14001b020_1 *)(local_180)), (__clobbered_r9 & 0xffffffffffffff00) | 1);
        v5 = *(uint32_u *)&local_180[8];
        v6 = *(uint64_u *)local_180;
        *(v256_u *)local_128 = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_128 = 0x3f800000;
        *(uint32_u *)&local_128[20] = 0x3f800000;
        *(uint32_u *)&local_128[40] = 0x3f800000;
        local_181 = 2;
        *(uint32_u *)&local_158[8] = v5;
        v7 = local_188;
        *(uint64_u *)local_158 = v6;
        v1 = (struct s_1426738d0_32 *)sub_142363a00(&local_181, v7, local_128, ((struct s_14001b020_1 *)(local_158)));
        if (v1 == NULL) {
            sub_145da07d0(((struct s_1404dfad0_0 *)(local_170)));
            return;
        }
        ((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf98(6);
        v8 = (struct s_1426738d0_33 *)sub_144fdf400(v1->f0x9c_32);
        if (v8 != NULL) {
            v9 = sub_140dfcc20(v8->f0x8_64);
            sub_140dfcf70(((struct class_14651f600 *)(v8)), (uint32_t)v9);
        }
        sub_141742aa0(v1, ((void *)(&g_1465a95d8)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
        v10 = a1->f0x8_f32;
        if (-200.0f >= v10) {
            v10 = as_f32((uint32_t)sub_140fdba70(a1->f0x0_32, a1->f0x4_32));
            a1->f0x8_f32 = v10;
        }
        a1->f0x8_f32 = v10 - *(float_u *)(v1->f0x20_64 + 56);
        local_138 = *(uint128_t *)a1;
        sub_145cbfaf0(((struct class_1462e6510 *)(v1)), &local_138, __noarg);
        v11 = (struct s_1426738d0_35 *)sub_144da10f0(v1->f0x9c_32);
        v12 = (void *)sub_14501ee40(v11);
        v13 = VCALL(v12, 139)(v12, 0);
        v14 = (void *)v11->f0x650_64;
        VCALL(v14, 8)(v14, v13, 5);
        VCALL(&v11->f0x640_64, 5)(((char *)((void *)v11)) + 1600);
        sub_142830290(v1);
        if (sub_144eda700(v1->f0x9c_32) == 0) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 0x2002a, 1, 1, 1, 1, 5);
        }
        v15 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbeef0 + 32) + 920);
        if (v15 != 0) {
            sub_1435fd6d0(v1->f0x9c_32, v15);
        }
        ((struct class_1462512f0 *)((struct class_1462512f0 *)local_e8))->ctor(v1, 0);
        v16 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v16->vt->vf1(v16, local_e8, 0);
        sub_142853410();
        ((struct class_146209880 *)((struct class_146209880 *)local_e8))->dtor();
        sub_145da07d0(((struct s_1404dfad0_0 *)(local_170)));
    } else {
        local_148 = *(uint128_t *)a1;
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->vf47(&local_148, (a3 & 0xffffffffffffff00) | 1, 1, 0);
        sub_140e44300(v1, 0);
    }
    v17 = v1->f0x9c_32;
    v18 = (struct s_14151af20_0 *)sub_145049640(v17);
    if (v18 == NULL) {
        v19 = v17;
    } else {
        sub_14151af20(v18);
        v19 = v1->f0x9c_32;
    }
    v20 = ((uint64_t)(sub_144da6540(v19)));
    if (v20 != 0) {
        sub_145c3a520(((struct s_141e27080_0 *)(v20 + 160)));
    }
    sub_14263a190(0);
    return;
}
