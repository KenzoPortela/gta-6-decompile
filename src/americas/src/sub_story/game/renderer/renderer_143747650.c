#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143747650.h"

void sub_143747650(void *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 > 3) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1465013a0 + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}
