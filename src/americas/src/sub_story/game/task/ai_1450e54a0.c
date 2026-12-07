#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450e54a0.h"

int8_t sub_1450e54a0(int32_t a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1, v2;

    v1 = a1 == 7;
    if (__builtin_expect(!!((v1 & ((a2 & 0x10) >> 4)) != 0), 0)) {
        return 0;
    }
    v2 = 1;
    if (a1 == 6) {
        return v2;
    }
    if ((v1 & ((a2 & 8) >> 3)) != 0 || (a3 != 0 && ((a1 < 6) & ((a2 & 0x18) == 8)) != 0)) {
        return v2;
    }
    return 0;
}
