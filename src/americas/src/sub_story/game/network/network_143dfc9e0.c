#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfc9e0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

void *sub_143dfc9e0(struct s_143dfc9e0_0 *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1->f0x0_64;
    *(double_u *)a1->f0x8_64 = (double)*(int64_u *)v1 * 1.6666666666666667e-5;
    return v1;
}
