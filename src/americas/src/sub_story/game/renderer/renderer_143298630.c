#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143298630.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"

void sub_143298630(void *a1, int8_t a2)
{
    uint32_t v1;

    if (a2 < 0) {
        v1 = 0xfffcffff;
    } else {
        v1 = *(uint32_u *)(g_148552260 + (int64_t)*(int32_u *)&g_14a210d14 * 5120 + ((uint32_t)((uint64_t)(uint8_t)a2 * 5) << 6) + 256);
    }
    *(uint32_u *)a1 = v1;
    return;
}
