#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455cbdf0.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_144e37e50.h"

int8_t sub_1455cbdf0(uint32_t a1)
{
    if (a1 == -1) {
        return 1;
    }
    return (int32_t)(*(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448) - a1) < *(int32_u *)&g_14a9240b4;
}
