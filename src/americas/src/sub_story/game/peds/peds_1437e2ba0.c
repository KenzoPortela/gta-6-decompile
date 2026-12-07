#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e2ba0.h"
#include "americas/src/sub_story/game/system/system_14006bee0.h"

void *sub_1437e2ba0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3;

    v1 = sub_14006bee0(a3);
    if (((a1 == 0) | ((uint32_t)v1 > 63)) != 0) {
        return NULL;
    }
    v2 = 0;
    for (;;) {
        v3 = a2 + v2;
        if ((*(uint8_t *)v3 & 0x3f) == (uint8_t)v1) break;
        v2 = v2 + 1;
        if (a1 == v2) {
            return NULL;
        }
    }
    return v3;
}
