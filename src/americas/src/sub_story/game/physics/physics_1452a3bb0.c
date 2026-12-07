#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1452a3bb0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/peds/peds_145070510.h"

void *sub_1452a3bb0(void *a1, uint32_t a2)
{
    uint8_t v1;
    void *v2, *v3;
    uint32_t v4, v5;

    v1 = (uint8_t)sub_145070510(a2);
    if (v1 < 0) {
        return NULL;
    }
    v2 = a1 + (uint64_t)(uint8_t)v1 * 608;
    if (*(uint32_u *)(v2 + 652) == a2) {
        v3 = v2 + 64;
        v4 = *(uint32_u *)(v2 + 480);
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = *(uint32_u *)(v2 + 488);
            if (v5 == -1) {
                return v3;
            }
            if ((uint8_t)sub_144db7770(v5 + v4 + *(uint32_u *)(v2 + 484)) == 0) {
                return v3;
            }
        }
    }
    return NULL;
}
