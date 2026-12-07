#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a88b60.h"
#include "americas/src/sub_story/game/renderer/renderer_14060ecf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_145a88b10.h"

void sub_145a88b60(struct s_145a88b60_0 *a1)
{
    uint8_t v1;

    sub_145a88b90(a1);
    v1 = *(uint8_t *)(*(uint64_u *)&g_1476503e0 + 19);
    a1->f0x17_8 = 10;
    a1->f0x18_32 = 0;
    a1->f0x1b_32 = 0;
    a1->f0x1f_8 = v1;
    return;
}

void sub_145a88b90(struct s_145a88b90_0 *a1)
{
    a1->f0x10_16 = *(uint16_u *)&g_14855f454;
    a1->f0x14_8 = *(uint8_t *)&g_14855f458;
    a1->f0x12_16 = *(uint16_u *)&g_14855f456;
    return;
}
