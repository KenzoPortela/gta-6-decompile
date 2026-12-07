#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f8c50.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/audio/audio_141aaef80.h"
#include "americas/src/sub_story/game/scene/scene_142a4c550.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb8b20.h"

int32_t sub_1444f8c50(uint32_t a1, void *a2, float a3, uint8_t a4)
{
    void *v1;
    struct class_1466247c0 *v2;
    uint128_t v3, v4;
    struct s_1444f8c50_32 *v5;
    uint32_t v6;
    struct class_1466247c0 *v7;
    uint64_t local_80;
    uint8_t local_78[64];

    sub_144ec8b40();
    v1 = (void *)sub_140c1a840();
    v2 = (struct class_1466247c0 *)sub_144f97130(80);
    if (v2 != NULL) {
        v3 = *(uint128_t *)a2;
        v2->f0x8_64 = 0;
        v4 = (uint128_t)as_u32(a3);
        v2->f0x10_64 = 0x100000000;
        v2->f0x18_8 = a4;
        v2->vt = ((struct class_1466247c0_vtbl *)((void *)&g_1466247c0));
        *(uint128_t *)(((char *)((void *)v2)) + 32) = v3;
        *(uint128_t *)(((char *)((void *)v2)) + 48) = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v2->f0x40_16 = 360;
        v2->f0x42_8 = 2;
    }
    local_80 = (uint64_t)v2;
    v5 = (struct s_1444f8c50_32 *)sub_140c1c150(v1, a1, &local_80);
    if (v5 != NULL) {
        ((struct class_146309b20 *)((struct class_146309b20 *)local_78))->ctor_4(v5->f0x140_32);
        v6 = (uint32_t)sub_140d3b910(sub_140a54d90(), local_78);
        sub_141aaef80(((struct class_146309b20 *)(local_78)));
    } else {
        v6 = 0;
    }
    v7 = (struct class_1466247c0 *)local_80;
    if (v7 != NULL) {
        v7->vt->vf4(v7, 1);
    }
    return v6;
}
