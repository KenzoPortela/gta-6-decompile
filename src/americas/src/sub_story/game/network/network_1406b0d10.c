#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406b0d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e5a50.h"

int8_t sub_1406b0d10(void)
{
    sub_1406b0d20();
    return 1;
}

void sub_1406b0d20(void)
{
    uint8_t v1, v2;

    v1 = *(uint8_t *)&g_148002eec;
    if (*(uint8_t *)&g_148002eeb != 1) {
        if (v1 == 0) {
            return;
        }
        sub_1425e6610();
        v2 = 0;
    } else {
        if (v1 != 0) {
            return;
        }
        sub_1425e65f0();
        v2 = 1;
    }
    *(uint8_t *)&g_148002eec = v2;
    return;
}
