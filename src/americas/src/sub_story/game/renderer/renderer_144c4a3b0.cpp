#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c4a3b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144c49e00.h"
#include "americas/src/sub_story/game/audio/audio_144c4a480.h"
#include "americas/src/sub_story/game/audio/audio_144c53df0.h"

int32_t class_146714000::vf15(struct s_14023cbc0_0 *a2)
{
    uint64_t v1, v2;

    v1 = ((struct class_146705a30 *)((struct class_146705a30 *)this))->vf15(a2);
    if ((uint32_t)sub_144c4c0c0(this) != 1) {
        v2 = 0;
    } else {
        v2 = this->sub_144c53df0();
    }
    return (int32_t)v1 > (int32_t)v2 ? (uint32_t)v1 : (uint32_t)v2;
}
