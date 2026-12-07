#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414719e0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"

struct s_1414719e0_0 *sub_1414719e0(struct s_1414719e0_0 *a1)
{
    a1->f0x0_32 = 17;
    a1->f0x4_64 = 0x3f8000003f800000;
    a1->f0xc_8 = 0;
    sub_141471a30((void *)a1 + 16, 15000.0f);
    sub_141471a30((void *)a1 + 24, 30000.0f);
    return a1;
}

struct s_141471a30_0 *sub_141471a30(struct s_141471a30_0 *a1, float a2)
{
    a1->f0x0_32 = 0;
    a1->f0x4_32 = as_u32(a2);
    return a1;
}
