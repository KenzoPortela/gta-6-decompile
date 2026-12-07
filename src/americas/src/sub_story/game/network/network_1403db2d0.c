#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403db2d0.h"

int8_t sub_1403db2d0(uint32_t a1, uint8_t a2)
{
    return sub_1403db2e0(a1, a2);
}

int8_t sub_1403db2e0(uint32_t a1, uint8_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a1 == 4) {
        return v1;
    }
    if (__builtin_expect(!!((a2 & 0x10) == 0), 0)) {
        if (a1 == 1) {
            return v1;
        }
    } else if (a1 == 3) {
        return v1;
    }
    return 0;
}
