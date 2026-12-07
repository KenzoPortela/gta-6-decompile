#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14582dbe0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_1408cecd0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"

struct s_14582dbe0_0 *sub_14582dbe0(struct s_14582dbe0_0 *a1)
{
    a1->f0x20_64 = 0;
    sub_14582dc00(a1);
    return a1;
}

void sub_14582dc00(struct s_14582dc00_0 *a1)
{
    a1->f0x10_32 = 0;
    *(uint128_t *)a1 = 0;
    sub_1408cecd0((void *)a1 + 24, 0);
    a1->f0x28_32 = 0;
    return;
}
