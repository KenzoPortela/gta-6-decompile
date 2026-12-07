#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145810fb0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145810fe0_0 *sub_145810fb0(void)
{
    struct s_145810fe0_0 *v1;

    v1 = (struct s_145810fe0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        sub_145810fe0(v1);
    }
    return v1;
}

struct s_145810fe0_0 *sub_145810fe0(struct s_145810fe0_0 *a1)
{
    a1->f0x28_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_32 = 0;
    return a1;
}
