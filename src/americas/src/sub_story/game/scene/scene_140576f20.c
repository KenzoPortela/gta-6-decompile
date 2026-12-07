#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140576f20.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"

int32_t sub_140576f20(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v3;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)a2 << 2) - 4;
        v3 = 0;
        for (;;) {
            v1 = sub_1401a2a90(a1, *(uint32_u *)(a3 + v3));
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            if (v2 != v3) {
                v3 = v3 + 4;
            } else {
                break;
            }
        }
    }
    return v1;
}
