#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b6580.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1447b6580_16 *sub_1447b6580(void)
{
    struct s_1447b6580_16 *v1;

    v1 = (struct s_1447b6580_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        sub_1401bd1f0(v1, "mr_UNNAMED", 10);
        *(uint128_t *)((void *)v1 + 16) = 0;
        *(uint64_u *)((void *)v1 + 32) = 0;
        *(uint64_u *)((void *)v1 + 40) = 0x3f80000000000000;
        *(uint64_u *)((void *)v1 + 48) = 0x3f0000003f000000;
        *(uint64_u *)((void *)v1 + 56) = 0x3f0000003f000000;
        v1->f0x40_32 = 0x8cd31456;
    }
    return v1;
}
