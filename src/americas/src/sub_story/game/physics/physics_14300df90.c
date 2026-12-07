#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300df90.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/renderer/renderer_141152fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14300df90(void)
{
    uint64_t v1, v2, v3;

    *(ptr_u *)&g_147f02cd8 = (void *)&g_1463b8128;
    *(uint32_u *)&g_147f02d94 = 0;
    v1 = *(uint64_u *)&g_147f02d98;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147f02d90 = 0;
    *(uint64_u *)&g_147f02d98 = 0;
    *(uint32_u *)&g_147f02d24 = 0;
    v2 = *(uint64_u *)&g_147f02d28;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_147f02d20 = 0;
    *(uint64_u *)&g_147f02d28 = 0;
    *(uint32_u *)&g_147f02d14 = 0;
    v3 = *(uint64_u *)&g_147f02d18;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_147f02d10 = 0;
    *(uint64_u *)&g_147f02d18 = 0;
    return;
}
