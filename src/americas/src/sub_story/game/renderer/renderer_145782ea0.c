#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145782ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_145782f00.h"
#include "americas/src/sub_story/game/renderer/renderer_145782f20.h"
#include "americas/src/sub_story/game/vfx/vfx_145782f40.h"

struct s_145782ea0_0 *sub_145782ea0(struct s_145782ea0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    sub_145782f40((void *)a1 + 16);
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    a1->f0x78_32 = 0;
    sub_145782f00((void *)a1 + 124);
    sub_145782f20((void *)a1 + 144);
    a1->f0xc0_64 = *(uint64_u *)&g_149f361d0;
    return a1;
}
