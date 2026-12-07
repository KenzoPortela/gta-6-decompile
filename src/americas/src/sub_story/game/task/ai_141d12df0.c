#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141d12df0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141d12df0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_141d12df0_32 *v2, *v4;
    void *v3;

    *(uint32_u *)&g_149e4ebc0 = a1;
    v1 = (uint64_t)a1 << 4;
    v2 = (struct s_141d12df0_32 *)sub_144f97130(v1);
    if (a1 != 0) {
        if (v2 != NULL) {
            v3 = (void *)v2 + v1;
            v4 = v2;
            do {
                v4->f0x0_64 = 0;
                v4->f0x8_32 = 0;
                v4 = (void *)v4 + 16;
            } while (v4 != v3);
        }
    }
    *(ptr_u *)&g_149e4ebb8 = v2;
    memset(v2, 0, v1);
    *(uint32_u *)&g_149e4ebc8 = a2 >> 6;
    return;
}
