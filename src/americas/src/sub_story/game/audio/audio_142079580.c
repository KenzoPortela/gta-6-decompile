#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142079580.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/scene/scene_14031a840.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/system/system_14208db30.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"

int32_t sub_142079580(struct s_142079580_0 *a1, void *a2)
{
    struct s_142079580_32 *v1;
    uint64_t v2, v4;
    float v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_142079580_32 *)sub_14031a8f0(a1->f0x2c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (a1->f0x14_8 == 0) {
        if ((uint8_t)sub_140b72420() == 0) {
            if ((uint8_t)sub_140b72520() != 0) {
                local_28 = *(uint128_t *)a2;
                v2 = sub_14208db30(&local_28, 2.0f);
            } else {
                if ((uint8_t)sub_144fa7490() == 0) goto L_1420795c2;
                v3 = f32_max_x86(100.0f, v1->f0x1c_f32);
                local_48 = *(uint128_t *)a2;
                v2 = sub_140b72550(&local_48, 2.0f, v3, 0.0f);
            }
            if ((uint8_t)v2 != 0) {
                return 0;
            }
        }
    }
L_1420795c2:
    local_38 = *(uint128_t *)a2;
    v4 = sub_140948150(a1->f0x2c_32, &local_38);
    return v4;
}
