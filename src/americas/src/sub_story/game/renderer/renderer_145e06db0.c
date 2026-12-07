#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e06db0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"

void sub_145e06db0(void *a1, uint16_t a2, struct s_140264ac0_0 *a3)
{
    void *v1;
    uint64_t v2;
    int32_t v3;

    if (a2 != 0) {
        v1 = a1 + 4;
        v2 = (uint64_t)((uint32_t)a2 << 2) * 3;
        do {
            v3 = *(uint32_u *)(v1 + 4);
            sub_140264ac0(a3, (uint64_t)*(uint32_u *)(v1 - 4) | 0x100000000, v1, (uint16_t)(v3 < 0 ? 32768 : v3));
            v1 = v1 + 12;
            v2 = v2 - 12;
        } while (v2 != 0);
    }
    return;
}
