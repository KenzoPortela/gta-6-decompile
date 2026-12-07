#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfdb80.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

int32_t sub_143dfdb80(struct s_143dfdb80_0 *a1)
{
    int32_t v1;

    v1 = *(uint32_u *)(*(uint64_u *)a1->f0x0_64 + 8);
    *(uint64_u *)a1->f0x8_64 = v1;
    return v1;
}
