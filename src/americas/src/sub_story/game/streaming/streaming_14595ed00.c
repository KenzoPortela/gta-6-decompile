#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14595ed00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_1457e22d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14595ed90.h"

struct s_14595ed30_0 *sub_14595ed00(void)
{
    struct s_14595ed30_0 *v1;

    v1 = (struct s_14595ed30_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(272, 16);
    if (v1 != NULL) {
        sub_14595ed30(v1);
    }
    return v1;
}

struct s_14595ed30_0 *sub_14595ed30(struct s_14595ed30_0 *a1)
{
    sub_1457e22d0(a1);
    sub_1457e22d0((void *)a1 + 64);
    sub_1457e22d0((void *)a1 + 128);
    a1->f0xc0_32 = 0;
    sub_14595ed90((void *)a1 + 208);
    a1->f0x100_16 = 0;
    a1->f0x102_8 = 1;
    return a1;
}
