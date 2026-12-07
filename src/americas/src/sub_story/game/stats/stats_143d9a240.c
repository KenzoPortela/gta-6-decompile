#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143d9a240.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"

void sub_143d9a240(void *a1, uint32_t a2)
{
    uint32_t v1, v2;

    if (a1 != NULL) {
        v1 = a2 / 0xea60;
        v2 = a2 / 1000;
        sub_144fcb2d0(a1, 64, "%02u:%02u:%02u", a2 / 0x36ee80, v1 - mulhi_u32(v1, 0x4444445) * 60, v2 - mulhi_u32(v2, 0x4444445) * 60);
    }
    return;
}
