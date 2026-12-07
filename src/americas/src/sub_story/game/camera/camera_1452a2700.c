#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452a2700.h"
#include "americas/src/sub_story/game/audio/audio_144e96af0.h"

struct s_1452a2700_0 *sub_1452a2700(struct s_1452a2700_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0xffffffff;
    a1->f0x20_16 = 0;
    *(uint128_u *)((void *)a1 + 12) = 0;
    *(uint64_u *)((void *)a1 + 36) = 0xffffffff;
    *(uint64_u *)((void *)a1 + 44) = 0;
    sub_144e96af0((void *)a1 + 52);
    sub_144e96af0((void *)a1 + 64);
    a1->f0x4c_32 = 0;
    return a1;
}
