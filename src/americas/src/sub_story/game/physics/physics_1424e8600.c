#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e8600.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"

void sub_1424e8600(void *a1, uint16_t a2)
{
    uint32_t v1;

    if (*(uint32_u *)&g_14763b544 <= a2) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(*(uint64_u *)&g_14763b548 + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}
