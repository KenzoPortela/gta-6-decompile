#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a88b10.h"
#include "americas/src/sub_story/game/renderer/renderer_14060ecf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc460.h"

void sub_145a88b10(struct s_145a88b10_0 *a1)
{
    uint8_t v1;

    sub_145a88b40(a1);
    v1 = *(uint8_t *)(*(uint64_u *)&g_1476503e0 + 19);
    a1->f0x17_8 = 10;
    a1->f0x18_32 = 0;
    a1->f0x1b_32 = 0;
    a1->f0x1f_8 = v1;
    return;
}

void sub_145a88b40(struct s_145a88b40_0 *a1)
{
    a1->f0x10_16 = *(uint16_u *)&g_14855f460;
    a1->f0x14_8 = *(uint8_t *)&g_14855f464;
    a1->f0x12_16 = *(uint16_u *)&g_14855f462;
    return;
}
