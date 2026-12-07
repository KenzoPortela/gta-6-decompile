#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b3aa40.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/network/network_141dfb0a0.h"
#include "americas/src/sub_story/game/network/network_145af9b70.h"

void sub_145b3aa40(void *a1)
{
    uint8_t local_28[20];

    sub_145b3aab0(local_28);
    *(uint64_u *)&local_28[12] = 0x100000000;
    *(uint8_t *)&local_28[8] = *(uint8_t *)&local_28[8] | 1;
    *(uint128_u *)&g_148fe66d8 = 0;
    *(uint32_u *)&g_148fe6750 = 0;
    *(uint32_u *)&g_148fe6753 = 0;
    sub_141621a70(local_28, a1, "zmt", &g_148fe66d8);
    return;
}

void sub_145b3aab0(struct s_145b3aab0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146c50f18;
    return;
}
