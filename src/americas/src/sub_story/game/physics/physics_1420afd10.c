#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420afd10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

int32_t sub_1420afd10(struct s_1420afd10_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1420afd10_32 *v2;
    struct s_1420afd10_33 *v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)&g_149e33e24 != 0) {
        return v1;
    }
    v2 = (struct s_1420afd10_32 *)sub_144da6540(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = NULL;
    } else {
        v3 = (struct s_1420afd10_33 *)v2->f0x10d0_64;
    }
    if (*(uint8_t *)&g_149e33e25 != 1 || v3->f0x18_32 != 3) {
        v1 = 0;
    }
    return v1;
}
