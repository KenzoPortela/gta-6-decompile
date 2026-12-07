#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c5f30.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/UTILITY.h"

void sub_1455c5f30(struct s_1455c5f30_0 *a1)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_1492e0eb4;
    v2 = atomic_and32((uint64_t)&a1->f0x20_32, v1);
    return;
}
