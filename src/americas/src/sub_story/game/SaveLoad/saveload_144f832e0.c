#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144f832e0.h"

int32_t sub_144f832e0(uint8_t a1)
{
    uint32_t v1;

    if (a1 > 4) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1465a2000 + ((uint64_t)a1 << 2));
    }
    return v1;
}
