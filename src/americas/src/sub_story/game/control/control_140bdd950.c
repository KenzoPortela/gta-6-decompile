#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bdd950.h"

uint64_t sub_140bdd950(uint32_t a1)
{
    uint64_t v1;

    if ((int32_t)a1 < 0 || *(uint16_u *)&g_147b95510 <= a1) {
        v1 = 0x647595ee;
    } else {
        v1 = *(uint32_u *)(*(uint64_u *)&g_147b95508 + (uint64_t)a1 * 1896);
    }
    return v1;
}
