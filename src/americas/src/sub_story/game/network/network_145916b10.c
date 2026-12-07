#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145916b10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

struct s_145916b10_0 *sub_145916b10(struct s_145916b10_0 *a1)
{
    *(uint64_u *)a1 = 0x1f400000064;
    *(uint64_u *)((void *)a1 + 8) = 0x15e00000258;
    a1->f0x10_64 = 0xfa0000028a;
    *(uint64_u *)((void *)a1 + 24) = 0x3f0666663f000000;
    *(uint64_u *)((void *)a1 + 32) = 0x3fd5c28f3f266666;
    a1->f0x28_64 = 0x3ecccccd3ff9999a;
    return a1;
}
