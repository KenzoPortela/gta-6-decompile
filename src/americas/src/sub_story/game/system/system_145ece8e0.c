#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ece8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d5f10.h"

struct s_145ece8e0_0 *sub_145ece8e0(struct s_145ece8e0_0 *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 8) = 0x42340000;
    a1->f0x10_64 = 0x9600000000;
    a1->f0x18_64 = 0x3f8000003f800000;
    a1->f0x20_32 = 0xbf800000;
    return a1;
}
