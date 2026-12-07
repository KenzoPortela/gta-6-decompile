#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfca00.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

void *sub_143dfca00(struct s_143dfca00_0 *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1->f0x0_64;
    *(double_u *)a1->f0x8_64 = (double)*(int64_u *)v1 * 0.001;
    return v1;
}
