#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419a4e50.h"

uint64_t sub_1419a4e50(int32_t a1, int32_t a2, int32_t a3)
{
    return (a3 + ((int64_t)a2 * 60 + (int64_t)a1 * 3600)) * 1000;
}
