#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453cc6e0.h"

void sub_1453cc6e0(void *a1, uint64_t a2, uint32_t a3, uint64_t a4)
{
    *(uint64_u *)(a1 + ((int64_t)(int32_t)((uint32_t)(a2 << 3) - (uint32_t)a2 + a3) << 3) + 24) = a4;
    return;
}
