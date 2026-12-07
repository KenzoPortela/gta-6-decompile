#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452e86d0.h"

int8_t sub_1452e86d0(uint8_t a1, uint8_t a2)
{
    uint8_t v1;

    if ((a1 & 0x20) == 0) {
        return 1;
    }
    if (__builtin_expect(!!((a2 & 2) != 0), 1)) {
        v1 = 0;
    } else {
        v1 = (a2 & 8) == 0;
    }
    return v1;
}
