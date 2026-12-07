#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"

int8_t sub_140038430(void)
{
    uint64_t v1;

    v1 = *(int32_u *)&g_14a210d14;
    if (*(int32_u *)(g_148d6a2f0 + v1 * 0x10690) < 1) {
        return 0;
    }
    return *(int32_u *)(g_14855a368 + (v1 << 2)) > 0;
}
