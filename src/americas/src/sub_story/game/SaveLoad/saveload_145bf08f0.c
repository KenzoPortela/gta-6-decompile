#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf08f0.h"
#include "americas/src/sub_story/game/network/network_141dec880.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/task/ai_14340ceb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145bf08f0(void)
{
    struct s_14340e3a0_0 *v1;
    struct s_145bf08f0_32 *v2;

    v1 = *(ptr_u *)&g_148760860;
    if (v1 != NULL) {
        sub_14340e3a0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    v2 = (struct s_145bf08f0_32 *)sub_144f97130(64);
    if (v2 != NULL) {
        v2->f0x8_64 = 0;
        v2->f0x10_32 = 0;
        v2->f0x0_8 = 1;
        v2->f0x20_64 = 0;
        v2->f0x28_32 = 0;
        v2->f0x18_8 = 1;
        *(uint128_u *)((void *)v2 + 48) = 0;
    }
    *(ptr_u *)&g_148760860 = v2;
    sub_141dec880(); return;
}
