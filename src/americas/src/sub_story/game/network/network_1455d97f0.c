#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d97f0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"

struct s_1455d97f0_16 *sub_1455d97f0(void *a1)
{
    struct s_1455d97f0_16 *v1;

    v1 = *(ptr_u *)a1;
    v1->f0x3c0_32 = v1->f0x3c0_32 & 0xfffffff7;
    return v1;
}
