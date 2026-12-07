#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14023cb40.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"

int32_t sub_14023cb40(void *a1, uint16_t a2)
{
    uint64_t v1, v2, v3, v4;

    if (a2 != 0) {
        v1 = ((uint64_t)a2 << 3) - 8;
        v2 = 0;
        for (;;) {
            v3 = sub_1406e5f20(*(uint64_u *)(a1 + v2), 0, 0);
            if ((uint8_t)v3 != 0) {
                return v3;
            }
            v4 = v2 + 8;
            if (v1 == v2) {
                return v3;
            }
            v2 = v4;
        }
    }
    return 0;
}
