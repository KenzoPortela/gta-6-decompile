#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453b65a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

int8_t sub_1453b65a0(struct s_1453b65a0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    if (a1 != NULL) {
        v1 = sub_144ec34b0(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = *(uint32_u *)(v1 + ((uint64_t)(a2 >> 5) << 2) + 24);
            return (v2 >> (a2 & 0x1f)) & 1;
        }
    }
    return 0;
}
