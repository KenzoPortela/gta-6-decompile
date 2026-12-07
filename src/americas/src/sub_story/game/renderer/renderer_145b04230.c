#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b04230.h"
#include "americas/src/sub_story/game/renderer/renderer_14060ecf0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_145a88b10.h"

void sub_145b04230(struct s_145b04230_0 *a1)
{
    uint8_t v1, v2;

    sub_145b04280(a1);
    v1 = *(uint8_t *)(*(uint64_u *)&g_147650408 + 19);
    v2 = *(uint8_t *)(*(uint64_u *)&g_149188c40 + 19);
    a1->f0x17_8 = *(uint8_t *)(*(uint64_u *)&g_1476503d8 + 19);
    a1->f0x18_8 = v1;
    a1->f0x19_8 = v2;
    a1->f0x1a_32 = 0;
    a1->f0x1e_16 = 5120;
    return;
}

void sub_145b04280(struct s_145b04280_0 *a1)
{
    a1->f0x10_16 = *(uint16_u *)&g_14855f466;
    a1->f0x14_8 = *(uint8_t *)&g_14855f46a;
    a1->f0x12_16 = *(uint16_u *)&g_14855f468;
    return;
}
