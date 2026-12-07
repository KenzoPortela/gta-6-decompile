#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c470c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_143c47130.h"

uint64_t class_14671cf30::vf1(uint64_t a2, uint8_t a3)
{
    float v1;
    uint8_t local_30[13];
    uint8_t local_20[32];

    v1 = this->f0x8_f32;
    *(uint64_u *)local_30 = a2;
    *(ptr_u *)local_20 = local_30;
    *(uint32_u *)&local_30[8] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 1e-6f), u128(0x4040000040400000, 0x4040000040400000), (uint128_t)as_u32(v1));
    *(uint8_t *)&local_30[12] = a3;
    *(ptr_u *)&local_20[8] = (void *)sub_143c47130;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
}
