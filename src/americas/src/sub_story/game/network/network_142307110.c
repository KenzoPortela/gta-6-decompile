#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142307110.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"

void sub_142307110(uint64_t a1, uint32_t a2, struct s_142307110_2 *a3)
{
    uint64_t v1, v2, v3, v4;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)a2 * 216 - 216;
    do {
        v2 = a3->f0x0_64;
        v3 = a3->f0x8_64;
        if (v2 == 0) {
            v4 = ((fn_t)v3)();
        } else {
            v4 = ((fn_t)v3)(v2, a1);
        }
        if ((uint32_t)v4 == 1) break;
        a1 = a1 + 216;
        v1 = v1 - 216;
    } while (v1 != -216);
    return;
}
