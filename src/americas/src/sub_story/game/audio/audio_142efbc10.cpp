#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142efbc10.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/animation/animation_1405e6e20.h"
#include "americas/src/sub_story/game/audio/audio_142efbc00.h"

void class_1463a2190::vf1(struct s_140163360_0 *a2)
{
    void *v1;
    uint128_t v2, v3;

    v1 = ((char *)((void *)this)) + 8;
    ((void (*)(FD_ANYARGS))sub_1405e6470)(a2, v1,   &v2);
    ((void (*)(FD_ANYARGS))sub_1405e6470)(a2, ((char *)((void *)this)) + 12,   &v3);
    sub_1405e6e20(a2, v1, insert128(v3, as_u32(as_f32((uint32_t)v3) * as_f32((uint32_t)v2)), 0, 32)); return;
}
