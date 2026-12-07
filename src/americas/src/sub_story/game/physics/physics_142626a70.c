#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142626a70.h"
#include "americas/src/sub_story/game/system/system_140488d50.h"

int32_t sub_142626a70(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = *(uint64_u *)&g_14908eff0 + (uint64_t)a1 * 48;
    if (__builtin_expect(!!(*(uint16_u *)(v1 + 20) != 0), 0)) {
        v2 = *(uint16_u *)(v1 + 22) + *(uint32_u *)(v1 + 16);
    } else {
        v2 = 0;
    }
    return v2;
}
