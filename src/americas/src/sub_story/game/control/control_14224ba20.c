#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14224ba20.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/streaming/streaming_140609df0.h"
#include "americas/src/sub_story/game/physics/physics_1416c32b0.h"
#include "americas/src/sub_story/game/network/network_141a4cf00.h"
#include "americas/src/sub_story/game/streaming/streaming_142a72aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t class_14619a940__vf8(uint64_t a1, struct s_14224ba20_1 *a2)
{
    uint32_t v1;
    struct s_141a4d0e0_0 *v2;
    struct class_1463164b0 *v3;
    struct s_141a4d070_0 *v4;
    struct class_1463164b0 *v5;
    struct s_141a4d070_0 *v6;
    struct class_1463164b0 *v7;

    v1 = a2->f0x140_32;
    v2 = *(ptr_u *)&g_147bc7e60;
    v3 = (struct class_1463164b0 *)sub_144f97130(24);
    if (v3 != NULL) {
        v3->f0x8_32 = v1;
        v3->vt = (void *)&g_1463164b0;
        v3->f0x10_16 = 12;
    }
    sub_141a4d0e0(v2, v3);
    v4 = *(ptr_u *)&g_147bc7e58;
    v5 = (struct class_1463164b0 *)sub_144f97130(24);
    if (v5 != NULL) {
        v5->f0x8_32 = v1;
        v5->vt = (void *)&g_1463164b0;
        v5->f0x10_16 = 12;
    }
    sub_141a4d070(v4, v5);
    v6 = *(ptr_u *)&g_147bc7e68;
    v7 = (struct class_1463164b0 *)sub_144f97130(24);
    if (v7 != NULL) {
        v7->f0x8_32 = v1;
        v7->vt = (void *)&g_1463164b0;
        v7->f0x10_16 = 12;
    }
    sub_141a4d070(v6, v7);
    return sub_1416c3360(sub_142a73190(), v1);
}
