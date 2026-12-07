#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401eba50.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"

int32_t sub_1401eba50(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;

    if (a1 != 0) {
        v1 = (uint64_t)a1 * 20 - 20;
        v2 = 0;
        for (;;) {
            v3 = sub_1401eab30(*(uint32_u *)(a2 + v2 + 12));
            if ((uint8_t)v3 != 0) {
                return v3;
            }
            if (v1 == v2) {
                return v3;
            }
            v2 = v2 + 20;
        }
    }
    return 0;
}
