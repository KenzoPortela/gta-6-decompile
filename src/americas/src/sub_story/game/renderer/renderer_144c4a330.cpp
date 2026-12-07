#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c4a330.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

float class_146712b10::vf9()
{
    uint128_t v1, v2;
    float v3, v4;

    v1 = sub_145100b40(((struct class_146707380 *)(this)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v2);
    v3 = as_f32((uint32_t)v1) - as_f32((uint32_t)v2);
    v4 = v3 + as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf53)(this));
    return v4;
}
