#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141fe9fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"

int32_t sub_141fe9fd0(uint32_t a1)
{
    uint64_t rsi;
    struct s_141fe9fd0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    struct s_141fe9fd0_33 *v5;

    v1 = (struct s_141fe9fd0_32 *)sub_141637000(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144dd0a60(v2);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 != 0) {
        return v4;
    }
    v5 = (struct s_141fe9fd0_33 *)sub_144db7b80(v2);
    if (v5 != NULL) {
        if (v5->f0x6c_f32 >= *(float_u *)&g_147efbe18) {
            return v4;
        }
        if (v5->f0x70_f32 >= *(float_u *)&g_147efbe1c) {
            return v4;
        }
    }
    return 0;
}
