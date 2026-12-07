#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb6220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbc7d0.h"

struct s_145bb6220_0 *sub_145bb6220(struct s_145bb6220_0 *a1)
{
    a1->f0x8_64 = 0;
    *(uint128_t *)((void *)a1 + 32) = 0;
    a1->f0x0_32 = 0;
    a1->f0x3_32 = 0;
    a1->f0x30_32 = *(uint32_u *)&g_14abbef40;
    sub_141dbc7d0((void *)a1 + 64);
    a1->f0x2a80_64 = 0;
    return a1;
}
