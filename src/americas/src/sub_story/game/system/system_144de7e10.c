#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144de7e10.h"

int32_t sub_144de7e10(uint64_t a1, uint8_t a2)
{
    if ((a1 & 0x7ff8000000000) != 0) {
        return a2 < 3 ? (uint32_t)a2 : 3;
    }
    if (__builtin_expect(!!((a1 & 0x7ff8000000) != 0), 0)) {
        return a2 < 2 ? (uint32_t)a2 : 2;
    }
    if (((uint32_t)a1 & 0x7ff8000) != 0) {
        return ((uint64_t)0x7ff8000000 & 0xffffffffffffff00) | (uint8_t)(a2 != 0);
    }
    return ((uint64_t)0x7ff8000000 & 0xffffffffffffff00) | (uint8_t)((a1 << 49 == 0) << 2);
}
