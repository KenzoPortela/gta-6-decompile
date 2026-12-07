#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"

int8_t sub_1453d8250(struct s_1453d8250_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1, v2;

    v1 = 1;
    v2 = a1->f0x3c_32;
    if (__builtin_expect(!!((v2 & 0x10) != 0 || ((v2 >> 5) & a2) != 0 || (a4 != 0 && (a1->f0x41_8 & 0x20) != 0)), 0)) {
        return v1;
    }
    if (__builtin_expect(!!(a3 == 0 || (~a1->f0x10_32 & 0x1800) != 0), 0)) {
        v1 = 0;
    }
    return v1;
}
