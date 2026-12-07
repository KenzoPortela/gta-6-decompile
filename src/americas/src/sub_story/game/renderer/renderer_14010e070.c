#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14010e070.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ac2f0.h"

void sub_14010e070(struct s_14010e070_0 *a1)
{
    struct s_14010e070_32 *v1;

    a1->f0xc_8 = 0;
    v1 = (struct s_14010e070_32 *)a1->f0x121f0_64;
    v1->f0x8_64 = sub_1455ac2f0((void *)a1 + 0x121b0);
    *(uint128_t *)&a1->f0x121f0_64 = 0;
    *(uint128_u *)((void *)a1 + 0x121fc) = 0;
    return;
}
