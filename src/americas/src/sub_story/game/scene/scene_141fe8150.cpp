#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe8150.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"

uint64_t class_1463a2230::vf1(struct s_140163360_0 *a2)
{
    uint128_t v1;
    uint32_t v2;

    ((void (*)(FD_ANYARGS))sub_1405e6470)(a2, ((char *)((void *)this)) + 8,   &v1);
    v2 = v_fcmp_ole32x4((uint128_t)this->f0x10_32, v1) & v_fcmp_ole32x4(v1, (uint128_t)this->f0x14_32);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
