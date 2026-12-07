#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe80f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"

int8_t class_1463adb40::vf1(struct s_140163360_0 *a2)
{
    uint128_t v1, v2;

    ((void (*)(FD_ANYARGS))sub_1405e6470)(a2, ((char *)((void *)this)) + 8,   &v1);
    ((void (*)(FD_ANYARGS))sub_1405e6470)(a2, ((char *)((void *)this)) + 16,   &v2);
    return as_f32((uint32_t)v1) == as_f32((uint32_t)v2);
}
