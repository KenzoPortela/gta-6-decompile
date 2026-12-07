#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb1480.h"

int32_t sub_145eb1480(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 3) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1461df938 + ((uint64_t)a1 << 2));
    }
    return v1;
}
