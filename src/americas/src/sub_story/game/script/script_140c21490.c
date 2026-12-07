#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c21490.h"

int8_t sub_140c21490(uint32_t a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140c214d0(a1);
    if ((uint8_t)v1 != 0 || ((a2 >> 4) & 1) != a3) {
        v2 = 0;
    } else {
        v2 = !((a1 >> 24) & 1);
    }
    return v2;
}

int8_t sub_140c214d0(uint32_t a1)
{
    return (a1 & 0x80018016) != 0;
}
