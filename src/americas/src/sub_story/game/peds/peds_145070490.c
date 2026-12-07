#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145070490.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/peds/peds_145070510.h"

void *sub_145070490(void *a1, uint32_t a2, uint8_t a3)
{
    uint8_t v1;
    void *v2, *v3;
    uint32_t v4, v6;
    uint8_t v5;
    uint64_t v7;

    v1 = (uint8_t)sub_145070510(a2);
    if (v1 < 0) {
        return NULL;
    }
    v2 = a1 + (uint64_t)(uint8_t)v1 * 608;
    if (*(uint32_u *)(v2 + 652) != a2) {
        return NULL;
    }
    v3 = v2 + 64;
    v4 = *(uint32_u *)(v2 + 480);
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = *(uint32_u *)(v2 + 488);
        if (v6 == -1) {
            return v3;
        }
        v7 = sub_144db7770(v6 + v4 + *(uint32_u *)(v2 + 484));
        v5 = (uint8_t)v7 ^ 1;
    }
    if ((v5 | a3) != 0) {
        return v3;
    }
    return NULL;
}
