#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b9d730.h"
#include "americas/src/sub_story/game/audio/audio_140930040.h"

void sub_141b9d730(struct s_141b9d730_0 *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = a1->f0x5c_32;
    a1->f0x5c_32 = v1 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v1 << 3) + 96) = a2;
    return;
}
