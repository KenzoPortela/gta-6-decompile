#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c34800.h"
#include "americas/src/sub_story/game/system/system_141e1ca40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145c34800(uint32_t a1)
{
    uint64_t v1, v2;

    if (*(uint32_u *)&g_148fe68f0 >= a1) {
        return;
    }
    v1 = *(uint64_u *)&g_148fe68f8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148fe68f8 = 0;
    *(uint32_u *)&g_148fe68f0 = 0;
    v2 = sub_144d9c140(8, (uint64_t)a1 * 88);
    *(uint64_u *)&g_148fe68f8 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_148fe68f0 = a1;
    return;
}
