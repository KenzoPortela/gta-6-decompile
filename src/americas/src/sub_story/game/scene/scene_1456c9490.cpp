#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1456c9490.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/system/system_140f3de40.h"
#include "americas/src/sub_story/game/network/network_1417fd890.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/scene/scene_145148c90.h"
#include "americas/src/sub_story/game/audio/audio_145334cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145334d00.h"
#include "americas/src/sub_story/game/scene/scene_145334d30.h"
#include "americas/src/sub_story/game/scene/scene_1456c95a0.h"

uint128_t class_1465121d0::vf124()
{
    uint32_t v1;
    struct s_144ec2da0_0 *v2;
    struct s_1456c9490_32 *v3;
    float v4, v8;
    uint128_t v5, v6, v7, v9;
    bool v10;

    v1 = this->f0x9c_32;
    v2 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
    v3 = (struct s_1456c9490_32 *)sub_145148c90(v1);
    if ((uint8_t)sub_1456c95a0(v1) != 0) {
        v4 = 1.0f;
    } else {
        v4 = 0.0f;
    }
    if (v3 != NULL) {
        v4 = as_f32((uint32_t)((uint128_t)as_u32(v3->f0x344_f32 - v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    }
    if (v2 != NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_145334d30)(v2,   &v5);
        v6 = sub_1450487e0(v2);
        v7 = sub_145334cd0(v2);
        v8 = as_f32((uint32_t)v5) + as_f32((uint32_t)v6) + as_f32((uint32_t)sub_145334d00(v2)) + (v4 + as_f32((uint32_t)v7));
        v9 = insert128(v5, as_u32(v8), 0, 32);
        v10 = f32_unordered(v8, 0.0f);
        if (f32_lessgreater(v8, 0.0f) || v10) {
            return v9;
        }
    }
    return ((struct class_1461f7650 *)((struct class_1461f7650 *)this))->vf124();
}
