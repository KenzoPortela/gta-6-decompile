#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140327000.h"

int8_t sub_140327000(uint64_t a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = 1;
    if ((uint32_t)a1 != 209 && (uint32_t)(a1 - 236) >= 3) {
        v2 = (uint32_t)a1 - 247;
        if (v2 > 57 || !(((uint64_t)0x200000000002001 >> ((uint64_t)v2 & 0x3f)) & 1)) {
            v1 = 0;
        }
    }
    return v1;
}
