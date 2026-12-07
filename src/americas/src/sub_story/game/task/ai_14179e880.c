#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14179e880.h"
#include "americas/src/sub_story/game/audio/audio_14179e8a0.h"

int8_t sub_14179e880(void *a1, uint32_t a2)
{
    bool v1;

    v1 = (*(uint32_u *)(sub_14179e8a0(a1) + 44) >> (a2 & 0x1f)) & 1;
    return v1;
}
