#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a3d20.h"

uint64_t sub_1416a3d20(uint32_t a1)
{
    return sub_1416a3d30(a1);
}

uint64_t sub_1416a3d30(uint32_t a1)
{
    uint64_t v1;

    if (a1 > 8) {
        v1 = 0x8451f94f;
    } else {
        v1 = *(uint32_u *)(g_1465a6ed4 + ((uint64_t)a1 << 2));
    }
    return v1;
}
