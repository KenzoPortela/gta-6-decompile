#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1440594b0.h"

void sub_1440594b0(void *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 == 3) {
        v1 = *(uint32_u *)&g_1487585fc;
    } else if (a2 == 2) {
        v1 = *(uint32_u *)&g_1487585f8;
    } else if (a2 != 1) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&g_1487585f4;
    }
    *(uint32_u *)a1 = v1;
    return;
}
