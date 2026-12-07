#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1425c9fb0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1425c9fb0_16 *sub_1425c9fb0(void)
{
    struct s_1425c9fb0_16 *v1;

    v1 = (struct s_1425c9fb0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        *(uint128_u *)((void *)v1 + 12) = 0;
        *(uint128_t *)v1 = 0;
        v1->f0x1c_32 = 0xffffffff;
        v1->f0x20_8 = 1;
    }
    return v1;
}
