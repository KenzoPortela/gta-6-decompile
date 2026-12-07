#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141279850.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_145320c60.h"

void sub_141279850(struct s_141279850_0 *a1, void *a2, uint64_t a3)
{
    if (a3 != 0) {
        sub_141279910(a1, a3);
        a1->f0x378_64 = (uint64_t)a2;
        a1->f0x3b5_8 = 1;
    } else {
        sub_141279910(a1, a2);
    }
    memset((void *)a1 + 216, 0, 512);
    sub_145320c60(a1, 0xe865cde8, 1.0f);
    *(uint128_u *)((void *)a1 + 896) = 0;
    a1->f0x39c_32 = 0xe38fcf16;
    a1->f0x3a4_32 = 0;
    a1->f0x390_64 = 0;
    a1->f0x3b6_16 = 0;
    a1->f0x3ac_64 = 0;
    a1->f0x3b4_8 = 0;
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)((void *)a1 + 864, 232);
    a1->f0x398_32 = 0xffffffff;
    return;
}

void sub_141279910(struct s_141279910_0 *a1, uint64_t a2)
{
    a1->f0x370_64 = a2;
    return;
}
