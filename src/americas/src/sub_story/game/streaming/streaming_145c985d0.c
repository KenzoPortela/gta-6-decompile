#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c985d0.h"
#include "americas/src/sub_story/game/audio/audio_141544850.h"
#include "americas/src/sub_story/game/network/network_141643cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418343e0.h"
#include "americas/src/sub_story/game/audio/audio_1422d2e60.h"
#include "americas/src/sub_story/game/audio/audio_1422d2e80.h"
#include "americas/src/sub_story/game/audio/audio_1422d2e90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145c985d0(void)
{
    sub_141643cf0(&g_1474f86b0, sub_1422d2e60, sub_1422d2e80, sub_141544850);
    return ((int32_t (*)(FD_ANYARGS))atexit)(sub_1422d2e90, 96, 128, 80);
}
