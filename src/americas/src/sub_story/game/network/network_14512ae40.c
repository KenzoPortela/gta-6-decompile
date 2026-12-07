#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14512ae40.h"

uint64_t sub_14512ae40(void *a1, uint16_t a2, void *a3, uint32_t a4)
{
    uint64_t v1;
    uint32_t v2, v3;

    if (a2 == 0) {
        v1 = (uint64_t)a4 << 4;
    } else {
        if (a2 <= a4) {
            return a2;
        }
        v2 = *(uint32_u *)(a1 + ((uint64_t)a4 << 3) + 4);
        if (((uint64_t)v2 & 0xffff) == 0xffff) {
            return v2;
        }
        v3 = v2 >> 16;
        if (v3 == 0xffff) {
            return v3;
        }
        v1 = v3;
    }
    return v1;
}
