#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c9c3b0.h"
#include "americas/src/sub_story/game/network/network_141643cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423018f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145b6e6c0.h"

int32_t sub_145c9c3b0(void)
{
    sub_141643cf0(&g_149e24bf0, sub_1423018f0, sub_142301910, sub_145b6e6c0);
    return ((int32_t (*)(FD_ANYARGS))atexit)(sub_142301920, 240, 16, 192);
}
