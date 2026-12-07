#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfcab0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/network/network_143df6e70.h"

int32_t sub_143dfcab0(struct s_143dfcab0_0 *a1)
{
    struct s_143dfcab0_32 *v1;
    int64_t v2;

    v1 = (struct s_143dfcab0_32 *)a1->f0x0_64;
    v2 = sub_143df6e70(*(uint64_u *)v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return v2;
}
