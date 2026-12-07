#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d38540.h"
#include "americas/src/sub_story/game/audio/audio_140072ed0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_14144db10.h"
#include "americas/src/sub_story/game/scene/scene_145299a80.h"

uint128_t sub_143d38540(struct s_143d38540_0 *a1, uint128_t a2, struct s_143d38540_2 *a3)
{
    void *v1;
    uint128_t v2, v4;
    float v3;

    v1 = (void *)a1 + 476;
    sub_14144db10(v1, a3->f0x0_32, a3->f0x4_32, a3->f0x8_32);
    a1->f0x204_32 = a2;
    v2 = sub_145299a80(v1, a2);
    v3 = a3->f0xc_f32;
    v4 = (uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000);
    return v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < as_f32((uint32_t)v4)), 0, 32), v4, (uint128_t)as_u32(f32_min_x86(v3, as_f32((uint32_t)v2))));
}
