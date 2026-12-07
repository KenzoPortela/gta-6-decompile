#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140007330.h"

int32_t sub_140007330(void *a1, uint32_t a2)
{
    return ReleaseSemaphore(a1, a2, 0);
}
