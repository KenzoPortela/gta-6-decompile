#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"

void *sub_1451a56d0(struct s_1451a56d0_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x10_32;
    if (v1 < 0) {
        return NULL;
    }
    return *(ptr_u *)((void *)a1 + ((int64_t)v1 << 3) + 32);
}
