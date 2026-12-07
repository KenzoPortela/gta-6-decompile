#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cde3d0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_141a4cf00.h"
#include "americas/src/sub_story/game/control/control_14224ba20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void class_1463193d0__vf8(uint64_t a1, struct s_145cde3d0_1 *a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1;
    struct s_141a4d0e0_0 *v2;
    struct class_1463164b0 *v3;
    struct s_141a4d070_0 *v4;
    struct class_1463164b0 *v5;

    if (a4 == 0) {
        return;
    }
    v1 = a2->f0x140_32;
    v2 = *(ptr_u *)&g_147bc7e60;
    v3 = (struct class_1463164b0 *)sub_144f97130(24);
    if (v3 != NULL) {
        v3->f0x8_32 = v1;
        v3->vt = (void *)&g_1463164b0;
        v3->f0x10_16 = 9;
    }
    sub_141a4d0e0(v2, v3);
    v4 = *(ptr_u *)&g_147bc7e58;
    v5 = (struct class_1463164b0 *)sub_144f97130(24);
    if (v5 != NULL) {
        v5->f0x8_32 = v1;
        v5->vt = (void *)&g_1463164b0;
        v5->f0x10_16 = 9;
    }
    sub_141a4d070(v4, v5); return;
}
