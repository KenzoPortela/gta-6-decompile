#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aac140.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_145aac180.h"

struct s_145aac140_0 *sub_145aac140(struct s_145aac140_0 *a1)
{
    a1->f0x0_64 = 0x3f8000003f800000;
    a1->f0x8_32 = 256;
    sub_145aac180((void *)a1 + 12);
    sub_145aac180((void *)a1 + 28);
    sub_145aac180((void *)a1 + 44);
    return a1;
}
