#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3bde0.h"

void *sub_145a3bde0(void *a1)
{
    *(uint32_u *)a1 = 0x3f800000;
    *(uint64_u *)(a1 + 16) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 24) = 0x3f8000003f800000;
    return a1;
}
