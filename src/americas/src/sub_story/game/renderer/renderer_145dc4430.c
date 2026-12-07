#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dc4430.h"
#include "americas/src/sub_story/game/audio/audio_140d6a0d0.h"
#include "americas/src/sub_story/game/task/ai_1411e25b0.h"
#include "americas/src/sub_story/game/network/network_141643cf0.h"
#include "americas/src/sub_story/game/network/network_143ed4ef0.h"
#include "americas/src/sub_story/game/network/network_143ed4f00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456aae40.h"

int32_t sub_145dc4430(void)
{
    sub_141643cf0(&g_1498fa550, sub_1456aae40, sub_143ed4ef0, sub_1411e25b0);
    return ((int32_t (*)(FD_ANYARGS))atexit)(sub_143ed4f00, 64, 240, 176);
}
