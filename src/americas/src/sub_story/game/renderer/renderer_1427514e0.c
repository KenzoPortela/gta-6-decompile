#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1427514e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa76e0.h"

uint64_t sub_1427514e0(void *a1, void *a2)
{
    uint64_t v1, v2;
    uint32_t v3, v4;

    v1 = sub_141fa76e0(a2);
    v2 = sub_141fa76e0(a1);
    if ((uint32_t)v1 == (uint32_t)v2) {
        return v2;
    }
    v3 = (uint32_t)v2 ^ (uint32_t)v1;
    v4 = 0;
    do {
        if ((v3 >> (v4 & 0x1f)) & 1) {
            v2 = VCALL(a1, 60)(a1, v4, (((uint32_t)1 << ((uint8_t)v4 & 0x1f)) & (uint32_t)v1) != 0, 1);
        }
        v4 = v4 + 1;
    } while (v4 != 31);
    return v2;
}
