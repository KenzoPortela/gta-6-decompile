#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285ba40.h"
#include "americas/src/sub_story/game/scene/scene_1400fce80.h"

void sub_14285ba40(void *a1, uint16_t a2, void *a3)
{
    uint32_t v1, v3;
    uint64_t v2;

    if (a2 == 0) {
        v1 = 0;
        *(uint32_u *)a3 = v1;
        return;
    }
    v2 = (uint32_t)a2 << 3;
    for (;;) {
        v3 = *(uint32_u *)a1;
        if (v3 == 0) break;
        if ((uint8_t)sub_1400fce80(v3) != 0) break;
        if (v2 == 8) {
            v1 = 0;
            *(uint32_u *)a3 = v1;
            return;
        }
        a1 = a1 + 8;
        v2 = v2 - 8;
    }
    v1 = *(uint32_u *)(a1 + 4);
    *(uint32_u *)a3 = v1;
    return;
}
