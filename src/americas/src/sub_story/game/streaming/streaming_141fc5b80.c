#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc5b80.h"
#include "americas/src/sub_story/game/streaming/streaming_1407b6bf0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"

int32_t sub_141fc5b80(void)
{
    if (*(uint32_u *)&g_14a922e74 == 0) {
        return 60;
    }
    if ((uint8_t)sub_144f862f0() != 0) {
        return 240;
    }
    if ((uint8_t)sub_144f862d0() != 0) {
        return 240;
    }
    return 60;
}
