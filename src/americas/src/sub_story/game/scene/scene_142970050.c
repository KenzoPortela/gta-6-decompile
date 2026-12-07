#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142970050.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_1404dec70.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf0200.h"
#include "americas/src/sub_story/game/audio/audio_141163fa0.h"
#include "americas/src/sub_story/game/task/ai_141e25510.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb8140.h"
#include "americas/src/sub_story/game/peds/peds_142069d50.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14501d380.h"
#include "americas/src/sub_story/game/audio/audio_1451db530.h"
#include "americas/src/sub_story/game/vfx/vfx_145c3a290.h"

uint64_t sub_142970050(struct s_142970050_0 *a1)
{
    void *v1, *v2;
    uint32_t v3, v4, v6;
    struct s_142069d50_0 *v5;
    struct s_140cf0200_0 *v7;
    struct s_142970050_32 *v8;
    uint64_t v9, v12;
    struct s_141163fa0_0 *v10;
    struct s_141e25510_0 *v11;
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    if ((uint8_t)sub_144e238f0(*(uint32_u *)v2) == 0) {
        sub_140c807d0(a1);
    }
    if ((uint8_t)sub_1404dec70(v1) == 0) {
        v3 = *(uint32_u *)v2;
        if ((uint8_t)sub_14501d380(v3) != 0) {
            sub_14098efe0(v3, 0);
        }
    }
    *(ptr_u *)local_68 = &local_70;
    *(ptr_u *)&local_68[8] = (void *)sub_142970200;
    *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
    local_70 = (uint64_t)v1;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_68);
    v4 = *(uint32_u *)v2;
    v5 = (struct s_142069d50_0 *)sub_14501d140(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        sub_142069d50(v5);
        v6 = *(uint32_u *)v2;
    }
    v7 = (struct s_140cf0200_0 *)sub_144e371c0(v6);
    if (v7 != NULL) {
        sub_140cf0200(v7);
        v6 = *(uint32_u *)v2;
    }
    v8 = (struct s_142970050_32 *)sub_144e23bb0(v6);
    if (v8 != NULL) {
        if ((uint8_t)sub_142970210((__clobbered_rcx & 0xffffffffffff0000) | 4) != 0) {
            if ((v8->f0x10_8 & 1) != 0) {
                v9 = sub_140a875d0(v8);
                sub_140a87690(v8, local_68);
                v10 = (struct s_141163fa0_0 *)sub_144fa1860(*(uint32_u *)((v8->f0x8_64 & 0xfffffffffffffff0) + 156));
                sub_141163fa0(v10, 4, local_68);
                if ((((int32_t)v9 < 0) | ((uint8_t)sub_142970210((__clobbered_rcx & 0xffffffffffff0000) | 8) ^ 1)) == 0) {
                    sub_141163fa0(v10, 8, local_68);
                }
                v6 = *(uint32_u *)v2;
            }
        }
    }
    v11 = (struct s_141e25510_0 *)sub_144edb7b0(v6);
    if (v11 != NULL) {
        sub_145c3a290(v11);
        v6 = *(uint32_u *)v2;
    }
    v12 = sub_1451db530(v6);
    if (v12 != 0) {
        v12 = sub_141fb8140(a1, 0);
    }
    sub_1400f2130((void *)a1 + 5912, v1);
    return v12;
}

uint64_t sub_142970200(void *a1)
{
    return sub_140cb4bf0(*(uint64_u *)a1);
}

int8_t sub_142970210(uint32_t a1)
{
    return (a1 & 0x284) != 0;
}
