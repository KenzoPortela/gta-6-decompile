#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140046610.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"

int32_t sub_140046610(struct s_140046610_0 *a1, void *a2, struct s_140046610_2 *a3)
{
    return (~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a2, *(uint128_u *)((void *)a1 + 512)) & v_fcmp_ole32x4(*(uint128_t *)((void *)a1 + 496), *(uint128_u *)a3)) & 3) == 0 ? (uint32_t)!(a1->f0x1e8_f32 > a3->f0x8_f32) + 1 : 1;
}
