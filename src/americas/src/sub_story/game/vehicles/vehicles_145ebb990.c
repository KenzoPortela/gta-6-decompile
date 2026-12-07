#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ebb990.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"

void sub_145ebb990(uint32_t a1)
{
    if (a1 <= 3) {
        *(uint32_u *)&g_146ba7c08 = *(uint32_u *)(g_1462e7c90 + ((uint64_t)a1 << 2));
    }
    return;
}
