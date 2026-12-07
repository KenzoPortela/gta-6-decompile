#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e21840.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d4cc0.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"

uint64_t sub_141e21840(struct s_14047eb00_1 *a1, struct s_14047eb00_0 *a2, struct s_14079e350_0 *a3, uint8_t a4)
{
    uint32_t v1;
    uint64_t v2;

    v1 = (uint32_t)sub_1428d7c70(a1, a4, 0xffffffff);
    if (v1 == 0) {
        sub_14079e350(a2, &g_14678d1bb);
        v2 = 1;
    } else {
        if (v1 == -1) {
            sub_14047eb00(a2, a1);
            return sub_14079e350(a3, &g_14678d1bb);
        }
        sub_1428d4cc0(a2, a1, 0, v1);
        v2 = v1 + 1;
    }
    return sub_1428d4cc0(a3, a1, v2, 0xffffffff);
}
