#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b8740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/camera/camera_143694bc0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint128_t class_1464a6000::vf96(struct s_1400016d0_33 *a2)
{
    struct s_144fa46c0_0 *v1;
    struct s_1400ff2c0_3 *v2;
    struct s_144fa46c0_1 *v3;
    struct s_1436b8740_32 *v4;
    uint128_t v5;
    uint128_t local_28;

    v1 = ((struct s_144fa46c0_0 *)(*(ptr_u *)&g_14ab7f650));
    v2 = (struct s_1400ff2c0_3 *)sub_144fa4640(this->f0x58_32);
    v3 = (struct s_144fa46c0_1 *)this->f0x980_64;
    local_28 = 0;
    v4 = (struct s_1436b8740_32 *)sub_144fa46c0(v1, v3, a2, v2, __unset(stack_28), __unset(stack_30));
    if (v4 == NULL) {
        v5 = 0xbf800000;
    } else {
        v5 = v4->f0x10_32;
    }
    return v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32), (uint128_t)this->f0xb4_32, v5);
}
