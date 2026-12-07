#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144b94bf0.h"
#include "americas/src/sub_story/game/stats/stats_141ba4860.h"
#include "americas/src/sub_story/game/physics/physics_14574f730.h"

void sub_144b94bf0(void)
{
    uint16_t v1;

    v1 = *(uint16_u *)&g_14a9586b0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_14574f730(*(uint64_u *)&g_14a9586a0, v1); return;
    }
    return;
}
