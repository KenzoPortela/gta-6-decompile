#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1415107b0.h"

int8_t sub_1415107b0(struct s_1415107b0_0 *a1)
{
    uint16_t v1;

    if (__builtin_expect(!!(a1->f0x10_16 != 0), 0)) {
        return 1;
    }
    v1 = a1->f0x20_16;
    return sub_1415107d0(v1, a1->f0x30_16);
}

int8_t sub_1415107d0(uint16_t a1, uint16_t a2)
{
    return (a1 | a2) != 0;
}
