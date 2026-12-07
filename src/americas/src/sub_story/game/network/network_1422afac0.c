#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1422afac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/scene/scene_1406386d0.h"
#include "americas/src/sub_story/game/control/control_1407876e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbbb0.h"
#include "americas/src/sub_story/game/system/system_140f3c900.h"
#include "americas/src/sub_story/game/system/system_140fafca0.h"
#include "americas/src/sub_story/game/peds/peds_14130f000.h"
#include "americas/src/sub_story/game/streaming/streaming_141b164a0.h"
#include "americas/src/sub_story/game/network/network_141b62d60.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68ed0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69030.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/control/control_14225ee90.h"
#include "americas/src/sub_story/game/network/network_142262ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142396e60.h"
#include "americas/src/sub_story/game/control/control_1423971e0.h"
#include "americas/src/sub_story/game/control/control_1427f4bf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f90a0.h"
#include "americas/src/sub_story/game/physics/physics_142a77210.h"
#include "americas/src/sub_story/game/physics/physics_142a77280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5250.h"

void sub_1422afac0(struct s_1422afb40_0 *a1)
{
    sub_1422afb40(a1, 7); return;
}

void sub_1422afad0(void *a1)
{
    sub_141b164a0(a1 + 0xa0910);
    sub_1427f7df0(a1 + 0x881a0); return;
}

void sub_1422afb00(void)
{
    struct s_1421b9400_0 *v1;

    v1 = *(ptr_u *)&g_1475277b8;
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_1475277b8 = 0;
    return;
}

void sub_1422afb40(struct s_1422afb40_0 *a1, uint32_t a2)
{
    if (((uint8_t)a2 & 1) != 0) {
        sub_140bbaf50((void *)a1 + 0x88ab0);
        sub_140cab280(a1);
        sub_140cabd20((void *)a1 + 0x85be8);
        sub_141f69030((void *)a1 + 0x8ccd0);
        VCALL(&a1->f0x9f018_64, 1)((void *)a1 + 0x9f018);
        sub_140cab910((void *)a1 + 0x9f018);
        sub_140f3c900((void *)a1 + 0x9fb70);
        sub_1454b5250((void *)a1 + 0x9fb58);
        sub_140cab2f0((void *)a1 + 0x860a8, *(uint32_u *)&g_14abbef4c);
        VCALL(&a1->f0x9f018_64, 2)((void *)a1 + 0x9f018);
    }
    if (((uint8_t)a2 & 2) != 0) {
        sub_141f68ed0((void *)a1 + 0x85e60);
        sub_142396ec0((void *)a1 + 0x892a8);
        sub_140cac2c0((void *)a1 + 0x85e78);
        sub_1427f7c20((void *)a1 + 0x87508);
        sub_14225ee90((void *)a1 + 0x875f0);
        sub_140fafca0((void *)a1 + 0x87a18);
        sub_1422afce0((void *)a1 + 0x87890);
        sub_1407876e0((void *)a1 + 0x89948);
        sub_140cab230((void *)a1 + 0xa0770);
        sub_1427f90a0((void *)a1 + 0xa0830);
    }
    if (__builtin_expect(!!(((uint8_t)a2 & 4) != 0), 0)) {
        sub_1422afd10();
        sub_140cab5f0((void *)a1 + 0x89b38);
        sub_1423971e0((void *)a1 + 0x89f20);
        sub_140cac5a0((void *)a1 + 0x881c8);
        sub_140cab2c0((void *)a1 + 0x85d30, __noarg);
        sub_140cab2a0((void *)a1 + 0xa0578);
        sub_140cdbbb0((void *)a1 + 0x8cd18);
        sub_142262ef0((void *)a1 + 0xa0b20);
        sub_140cab260();
        sub_140cabe40((void *)a1 + 0xa08d0); return;
    }
    return;
}

void sub_1422afce0(struct s_1422afce0_0 *a1)
{
    VCALL(a1, 1)(a1);
    sub_14043ffa0(a1);
    sub_141b62d60(a1);
    VCALL(a1, 2)(a1); return;
}

void sub_1422afd10(void)
{
    uint64_t rdi;
    struct s_1422afd10_32 *v1;
    struct s_1422afd10_33 *v2;
    uint64_t v3, v7;
    struct s_1422afd10_34 *v4;
    struct s_1422afd10_35 *v5;
    uint8_t v6;
    void *v8;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(ptr_u *)&g_147bc7ea8;
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_1422afd10_34 *)sub_144da6540(v2->f0x9c_32);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (struct s_1422afd10_35 *)v4->f0x1080_64;
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v3 = (rdi & 0xffffffffffffff00) | (uint8_t)(v5->f0xc4_32 == 0);
            }
        }
    }
    v6 = (uint8_t)v3 & ((uint8_t)sub_144f862d0() ^ 1);
    v7 = (uint32_t)((v3 & 0xffffffffffffff00) | v6);
    sub_142a77280(v1->f0x120_64, v1->f0x128_32, v6);
    v8 = *(ptr_u *)&g_147c32790;
    VCALL(v8, 2)(v8, &local_28, v7);
    local_38 = local_28;
    sub_142a77210(v1, &local_38);
    sub_14130f000(v1);
    return;
}
