#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c07a0.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078d250.h"

void sub_1439c07a0(struct s_1439c07a0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x6118_32 | 0x1000;
    a1->f0x6118_32 = v1;
    a1->f0x611d_8 = (a1->f0x611d_8 & 0xfe) | ((*(uint32_u *)&g_14a9b1200 & v1) != 0);
    return;
}
