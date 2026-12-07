#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143126900.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407955f0.h"

void sub_143126900(void *a1, uint32_t a2, int32_t a3)
{
    uint64_t v1, v2;

    if (*(uint16_u *)&g_14a4a03d8 > a2) {
        v1 = *(uint64_u *)&g_14a4a03d0 + (uint64_t)a2 * 72;
        if (*(uint16_u *)(v1 + 40) > a3) {
            v2 = *(uint64_u *)(*(uint64_u *)(v1 + 32) + (uint64_t)(uint32_t)a3 * 40);
            *(uint64_u *)a1 = v2;
            return;
        }
    }
    v2 = 0;
    *(uint64_u *)a1 = v2;
    return;
}
