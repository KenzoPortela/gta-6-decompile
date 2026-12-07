#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ed6f10.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140d6a0d0.h"

void *sub_143ed6f10(struct s_143ed6f10_0 *a1)
{
    struct s_143ed6f10_32 *v1;
    void *v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x62b782d3ec007f84;
    }
    v1 = (struct s_143ed6f10_32 *)a1->f0x0_64;
    v2 = (void *)sub_140d6a0d0(v1->f0x0_64, v1->f0x8_32);
    *(ptr_u *)a1->f0x8_64 = v2;
    return v2;
}
