#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d6a8d0.h"
#include "americas/src/sub_story/game/audio/audio_140d6a950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_140d6a900_0 *sub_140d6a8d0(void)
{
    struct s_140d6a900_0 *v1;

    v1 = (struct s_140d6a900_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        sub_140d6a900(v1);
    }
    return v1;
}

struct s_140d6a900_0 *sub_140d6a900(struct s_140d6a900_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0x3f800000;
    sub_140d6a950((void *)a1 + 20);
    *(uint128_u *)((void *)a1 + 36) = 0;
    *(uint128_u *)((void *)a1 + 56) = 0;
    a1->f0x48_64 = 0xbf80000000000000;
    return a1;
}
