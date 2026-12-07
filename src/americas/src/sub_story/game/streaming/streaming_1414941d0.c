#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1414941d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140876b40.h"
#include "americas/src/sub_story/game/audio/audio_140876f00.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"

int32_t sub_1414941d0(struct s_1414941d0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_1414941d0_32 *v3;
    struct s_1414941d0_33 *v4;
    uint32_t local_14;

    v1 = sub_1417112c0(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint32_t)v1 < 2) {
        return v2;
    }
    v3 = (struct s_1414941d0_32 *)sub_14526f770(a1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1414941d0_33 *)v3->f0x1b80_64;
    if (v4 != NULL && (v4->f0x18_8 & 1) != 0) {
        local_14 = 0;
        sub_140876f00(v4->f0x8_64, v4->f0x10_64, &local_14);
        if (10.0f > as_f32(local_14)) {
            return v2;
        }
    }
    return 0;
}
