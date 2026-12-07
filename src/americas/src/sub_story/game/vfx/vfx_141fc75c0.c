#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc75c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int32_t sub_141fc75c0(struct s_141fc75c0_0 *a1, struct s_140066b50_0 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint32_t local_1c;

    v1 = (uint32_t)sub_144e23940(a1->f0x9c_32);
    if (v1 > 2) {
        return v1;
    }
    if ((uint8_t)sub_140066b50(a2, 0xcf8af733) != 0) {
        return 0;
    }
    v2 = sub_144ef6280(a1->f0x9c_32);
    if (v2 != 0) {
        if (*(int8_t *)(v2 + 49) >= 0) {
            if (*(int8_t *)(v2 + 189) > -1) {
                return v1;
            }
        }
        local_1c = 0;
        v3 = sub_14027f120(a2, 0x21eeb4836, &local_1c);
        return (uint8_t)v3 != 0 ? (uint32_t)(as_f32(local_1c) > 0.5f) + 1 : 2;
    }
    return v1;
}
