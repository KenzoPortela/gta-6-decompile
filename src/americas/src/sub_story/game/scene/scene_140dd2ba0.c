#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140dd2ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"

struct s_140dd2ba0_0 *sub_140dd2ba0(struct s_140dd2ba0_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    *(uint64_u *)((void *)a1 + 24) = 0x3fc00000;
    *(uint64_u *)((void *)a1 + 32) = 0;
    a1->f0x28_64 = 0x3f4ccccd3f59999a;
    a1->f0x30_64 = 0xff0000003f800000;
    a1->f0x38_32 = 0;
    a1->f0x10_64 = 0xca24aab3ca24aab3;
    return a1;
}
