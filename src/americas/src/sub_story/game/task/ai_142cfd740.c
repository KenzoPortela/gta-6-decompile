#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cfd740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140e81c00.h"

void sub_142cfd740(struct s_142cfd740_0 *a1)
{
    uint32_t local_14;

    a1->f0x1290_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x1338_32 = a1->f0x133c_32;
    sub_140e81c00(*(uint64_u *)(a1->f0xfb8_64 + 56), &local_14);
    a1->f0x133c_32 = local_14;
    a1->f0x1220_32 = 0;
    a1->f0x122c_32 = 0;
    a1->f0x12b8_64 = 0;
    return;
}
