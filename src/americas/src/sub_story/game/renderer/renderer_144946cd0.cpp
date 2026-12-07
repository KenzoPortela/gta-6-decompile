#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144946cd0.h"
#include "americas/src/sub_story/game/audio/audio_14066e950.h"
#include "americas/src/sub_story/game/renderer/renderer_144946c70.h"

float class_146698280::vf2(void *a2)
{
    uint128_t v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    v1 = sub_14066ea70(&local_18);
    this->f0x10_32 = v1;
    return as_f32((uint32_t)v1);
}
