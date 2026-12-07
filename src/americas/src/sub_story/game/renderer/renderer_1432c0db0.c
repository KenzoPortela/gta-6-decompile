#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0db0.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1432c0db0(void)
{
    uint64_t v1;

    sub_140c99be0(&g_1485662a8);
    v1 = *(uint64_u *)&g_1485662b0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1485662b0 = 0;
    return;
}
