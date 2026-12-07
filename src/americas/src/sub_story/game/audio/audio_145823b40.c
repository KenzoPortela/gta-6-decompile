#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145823b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145823b70_0 *sub_145823b40(void)
{
    struct s_145823b70_0 *v1;

    v1 = (struct s_145823b70_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_145823b70(v1);
    }
    return v1;
}

struct s_145823b70_0 *sub_145823b70(struct s_145823b70_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0xffffffff00000000;
    return a1;
}
