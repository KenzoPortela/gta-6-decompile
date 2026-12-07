#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142dc6710.h"
#include "americas/src/sub_story/game/system/system_141d723f0.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142dc6710(void)
{
    struct s_142513d70_0 *v1;

    v1 = *(ptr_u *)&g_147c332e8;
    if (v1 != NULL) {
        sub_142513d70(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    *(uint64_u *)&g_147c332e8 = 0;
    return;
}
