#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142338340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"

uint64_t sub_142338340(uint64_t a1, uint64_t a2, struct s_142338340_2 *a3)
{
    uint64_t v1, v2, v3;

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    v3 = a1 + 80;
    if (v1 == 0) {
        return ((fn_t)v2)(v3, v3, a3);
    }
    return ((fn_t)v2)(v1, v3, a3);
}
