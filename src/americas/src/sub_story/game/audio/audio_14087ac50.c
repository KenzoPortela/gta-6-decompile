#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"

struct s_14087ac50_0 *sub_14087ac50(struct s_14087ac50_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0x1ffff;
    sub_145071840((void *)a1 + 32);
    a1->f0x60_8 = 0;
    return a1;
}
