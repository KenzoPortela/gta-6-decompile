#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfca60.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"

struct s_143dfca60_16 *sub_143dfca60(struct s_143dfca60_0 *a1)
{
    struct s_143dfca60_16 *v1;

    v1 = (struct s_143dfca60_16 *)a1->f0x0_64;
    *(uint64_u *)a1->f0x8_64 = *(uint64_u *)v1->f0x0_64 - v1->f0x8_64;
    return v1;
}
