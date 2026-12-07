#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414e7dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e7e20.h"

void sub_1414e7dd0(void *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = 0x3490;
    do {
        v2 = a1 + v1;
        if (*(uint8_t *)v2 == 1 && *(uint32_u *)(v2 - 20) == a2) {
            sub_1414e7e20(*(uint16_u *)(v2 - 2));
        }
        v1 = v1 + 1128;
    } while (v1 != 0x3bbd8);
    return;
}
