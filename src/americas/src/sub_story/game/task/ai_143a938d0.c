#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a938d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143a938d0_16 *sub_143a938d0(void)
{
    struct s_143a938d0_16 *v1;

    v1 = (struct s_143a938d0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)v1 + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)v1 + 16) = 0xff7fffffff7fffff;
        *(uint64_u *)((void *)v1 + 24) = 0xff7fffffff7fffff;
        *(uint64_u *)((void *)v1 + 32) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)v1 + 40) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)v1 + 48) = 0xff7fffffff7fffff;
        *(uint64_u *)((void *)v1 + 56) = 0xff7fffffff7fffff;
        v1->f0x40_32 = 0;
    }
    return v1;
}
