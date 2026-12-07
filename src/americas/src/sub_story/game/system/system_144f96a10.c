#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144f96a10.h"

int32_t sub_144f96a10(uint8_t a1)
{
    uint32_t v1;

    if (a1 > 14) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1461eda10 + ((uint64_t)a1 << 2));
    }
    return v1;
}
