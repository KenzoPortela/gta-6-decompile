#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1458276d0.h"

int32_t sub_1458276d0(uint64_t a1, uint8_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint32_t)(a1 - 2) < 4), 0)) {
        return (a2 >> 3) & 1;
    }
    if (__builtin_expect(!!((uint32_t)a1 == 6), 0)) {
        v1 = 2;
    } else {
        if (__builtin_expect(!!((uint32_t)a1 == 7), 0)) {
            return 4 - (uint32_t)((a2 & 0x10) == 0);
        }
        v1 = 0;
    }
    return v1;
}
