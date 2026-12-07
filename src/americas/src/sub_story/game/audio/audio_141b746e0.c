#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b746e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_145304dc0.h"

int8_t sub_141b746e0(struct s_140387110_0 *a1)
{
    float v1;
    uint128_t v2, v4;
    uint8_t v3;

    v1 = f32_max_x86(as_f32((uint32_t)sub_140387110(a1)), 1.0f);
    v2 = sub_141b74740(a1);
    if (v1 > as_f32((uint32_t)v2)) {
        v3 = 1;
    } else {
        ((void * (*)(FD_ANYARGS))sub_14062de50)(a1,   &v4);
        v3 = 0.0f >= as_f32((uint32_t)v4) - as_f32((uint32_t)v2);
    }
    return v3;
}

float sub_141b74740(struct s_141b74740_0 *a1)
{
    struct s_141b74740_32 *v1;
    uint64_t v2;
    uint128_t v3;
    uint32_t v4;

    v1 = (struct s_141b74740_32 *)sub_144dd7510(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_1450e1ce0(v1->f0x9c_32, a1, 1, 1, 0);
        if ((uint32_t)v2 != -1) {
            if ((uint8_t)sub_145304dc0(v1, (uint32_t)v2, 7) != 0) {
                return 0.0f;
            }
        }
    }
    ((void * (*)(FD_ANYARGS))sub_14062de50)(a1,   &v3);
    v4 = as_u32(f32_max_x86(as_f32((uint32_t)v3) - f32_max_x86(as_f32((uint32_t)sub_140387110(a1)), 1.0f), 0.0f));
    return as_f32(v4);
}
