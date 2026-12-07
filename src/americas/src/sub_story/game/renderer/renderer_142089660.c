#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142089660.h"
#include "americas/src/sub_story/game/script/script_140844220.h"

struct s_142089660_0 *sub_142089660(struct s_142089660_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0x3f00000000000000;
    a1->f0x18_8 = 2;
    sub_1408490b0((void *)a1 + 32);
    a1->f0x24_64 = 0;
    a1->f0x2c_32 = 0;
    *(uint128_t *)((void *)a1 + 80) = 0;
    a1->f0x60_32 = 0;
    a1->f0x64_8 = a1->f0x64_8 & 8;
    a1->f0x65_8 = 0;
    return a1;
}
