#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144767e80.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_14134ad30.h"

uint64_t class_146674e20::vf83(struct s_14001b8c0_0 *a2)
{
    struct s_144767e80_32 *v1;

    v1 = (struct s_144767e80_32 *)this->f0x160_64;
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1->f0xa0_f32 + 50.0f > f32_max_x86(f32_max_x86(a2->f0x0_f32, a2->f0x4_f32), a2->f0x8_f32));
}
