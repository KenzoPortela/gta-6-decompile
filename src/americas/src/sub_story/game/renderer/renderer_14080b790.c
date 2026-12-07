#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14080b790.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"

int32_t sub_14080b790(struct s_14080b790_0 *a1)
{
    a1->f0x1c_32 = 0xffffffff;
    a1->f0x10_64 = 0;
    a1->f0x38_32 = 0xffffffff;
    a1->f0x60_32 = 0xffffffff;
    a1->f0x68_32 = 0xffffffff;
    a1->f0x6c_64 = 0x7f7fffff7f7fffff;
    a1->f0x88_32 = 0xffffffff;
    *(uint64_u *)((void *)a1 + 156) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 164) = 0xffffffff;
    *(uint64_u *)((void *)a1 + 180) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 188) = 0xffffffffffffffff;
    a1->f0xc8_8 = 4;
    *(uint64_u *)((void *)a1 + 140) = 0x1000000003;
    *(uint64_u *)((void *)a1 + 148) = 0x300000003;
    a1->f0xc9_16 = 255;
    a1->f0xac_64 = 0xff7fffff7f7fffff;
    a1->f0x80_64 = 0;
    a1->f0xcb_8 = a1->f0xcb_8 & 0xe0;
    return 0xffffffff;
}
