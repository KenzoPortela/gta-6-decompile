#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142059030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"

void sub_142059030(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)((uint32_t)a2 << 3) * 5;
    v2 = 0;
    do {
        sub_144e510e0(a1 + v2);
        v2 = v2 + 40;
    } while (v1 != v2);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}
