#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142c1e8d0.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142c1e910_0 *sub_142c1e8d0(void)
{
    struct s_142c1e910_0 *v1;

    v1 = (struct s_142c1e910_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(28, 4);
    if (v1 != NULL) {
        sub_142c1e910(v1);
    }
    return v1;
}

void sub_142c1e900(uint64_t a1, struct s_142c1e910_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142c1e910(a2); return;
}

struct s_142c1e910_0 *sub_142c1e910(struct s_142c1e910_0 *a1)
{
    a1->f0x18_32 = 0;
    a1->f0x0_64 = 0xbf80000000000000;
    *(uint128_u *)((void *)a1 + 8) = 0;
    return a1;
}
