#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b6ee0.h"

int8_t sub_1456b6ee0(void *a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2;

    if (a2 > 9 || !(((uint32_t)879 >> (a2 & 0x1f)) & 1)) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)(g_1465ec704 + ((uint64_t)a2 << 2));
        *(uint32_u *)a1 = v2;
        v1 = 1;
    }
    return v1;
}
