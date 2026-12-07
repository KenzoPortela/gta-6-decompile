#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142036fa0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/network/network_141a2be80.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

int8_t sub_142036fa0(void)
{
    uint64_t v1;

    if (*(uint32_u *)&g_14a1e78c4 != 0) {
        if (*(uint8_t *)&g_14abbe2e0 == 0) {
            v1 = sub_144f7b6a0();
            if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
                return *(uint8_t *)&g_14abbe2e1 ^ 1;
            }
        }
    }
    return 0;
}
