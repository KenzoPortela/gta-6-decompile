#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6a140.h"
#include "americas/src/sub_story/game/weapons/weapons_141d84250.h"

struct s_145b6a140_0 *sub_145b6a140(struct s_145b6a140_0 *a1, void *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = 0;
    a1->f0x818_32 = 0;
    a1->f0x810_64 = 0;
    sub_141d84250((void *)a1 + 2080);
    return a1;
}
