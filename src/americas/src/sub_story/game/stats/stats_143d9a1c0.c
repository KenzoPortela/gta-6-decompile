#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143d9a1c0.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"

void sub_143d9a1c0(void *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3;
    bool v2;

    if (a1 != NULL) {
        v1 = a2 / 1000;
        v2 = a3 != 0;
        v3 = a2 % 1000 / (uint16_t)((uint64_t)v2 * 9 + 1);
        sub_144fcb2d0(a1, 64, v2 ? (uint64_t)"%02u:%02u.%02u" : (uint64_t)"%02u:%02u.%03u", a2 / 0xea60, v1 - mulhi_u32(v1, 0x4444445) * 60, v3);
    }
    return;
}
