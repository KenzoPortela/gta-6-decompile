#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417874f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141787560.h"

struct s_1417874f0_0 *sub_1417874f0(struct s_1417874f0_0 *a1)
{
    a1->f0x0_32 = 0;
    sub_141787560((void *)a1 + 8);
    a1->f0x88_64 = 0x3fffffffffffff;
    sub_1401bd1f0((void *)a1 + 144, 0, 0);
    sub_1401bd1f0((void *)a1 + 160, 0, 0);
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    return a1;
}
