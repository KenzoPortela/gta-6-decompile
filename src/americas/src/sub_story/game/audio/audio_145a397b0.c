#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a397b0.h"

struct s_145a397b0_0 *sub_145a397b0(struct s_145a397b0_0 *a1)
{
    a1->f0x0_8 = 1;
    *(uint64_u *)((void *)a1 + 16) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 24) = 0x3f8000003f800000;
    a1->f0x20_64 = 0x3f80000000000000;
    a1->f0x28_32 = 0x3f800000;
    return a1;
}
