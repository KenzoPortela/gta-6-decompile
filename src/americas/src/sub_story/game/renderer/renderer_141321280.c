#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141321280.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/text/text_140b5c790.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_14550da40.h"

int32_t sub_141321280(struct s_141321280_0 *a1)
{
    uint64_t v1;
    uint32_t local_c;

    if (a1->f0x4_32 == 0) {
        v1 = 0xffffffff;
    } else {
        sub_140004b40(&g_14983c168);
        local_c = 0;
        if ((uint8_t)sub_14550da40(a1->f0x4_32, &local_c) == 0) {
            v1 = 0xffffffff;
        } else {
            v1 = (int32_t)local_c;
            memcpy((v1 << 6) + *(uint64_u *)&g_14983c148, a1->f0x8_64, (uint64_t)a1->f0x4_32 << 6);
        }
        sub_144d9dab0(&g_14983c168);
    }
    return v1;
}
