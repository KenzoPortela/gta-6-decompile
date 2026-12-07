#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140686420.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/network/network_140686490.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"

int8_t sub_140686420(uint32_t a1)
{
    struct s_140686420_32 *v1;
    struct s_140686420_33 *v2;
    uint64_t v3;
    struct s_140686490_0 *v4;
    uint8_t v5;

    v1 = (struct s_140686420_32 *)sub_144ef6280(a1);
    if (v1 == NULL || v1->f0x18c_8 == 0) {
        v2 = (struct s_140686420_33 *)sub_144e23bb0(a1);
        if (v2 != NULL) {
            if ((v2->f0x10_8 & 1) != 0) {
                v3 = sub_144feb630(v2, 1);
                v4 = (struct s_140686490_0 *)sub_145130f70(v2, 0);
                return sub_140686490(v4, (uint16_t)v3);
            }
        }
        v5 = 0;
    } else {
        v5 = 1;
    }
    return v5;
}
