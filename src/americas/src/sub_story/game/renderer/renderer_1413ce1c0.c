#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ce1c0.h"

int32_t sub_1413ce1c0(void *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 > 4) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1465ec590 + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return v1;
}
