#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414aa2e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int32_t sub_1414aa2e0(struct s_1414aa2e0_0 *a1)
{
    struct s_1414aa310_0 *v1;

    v1 = (struct s_1414aa310_0 *)sub_1450dbe50(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1414aa310(v1);
}

int8_t sub_1414aa310(struct s_1414aa310_0 *a1)
{
    uint32_t v1;
    struct s_1414aa310_32 *v2;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    if (__builtin_expect(!!((uint8_t)sub_144e52850(v1) != 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_144ed25d0(v1) == 0) {
        v2 = (struct s_1414aa310_32 *)sub_144e71070(v1);
        if ((uint8_t)(uint64_t)v2 == 0) {
            v2 = (struct s_1414aa310_32 *)sub_144df8430(a1);
            if (v2->f0x38_f32 > v2->f0x40_f32) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
