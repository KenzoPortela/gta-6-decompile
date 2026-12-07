#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec9f20.h"

int8_t sub_145ec9f20(uint8_t a1)
{
    uint8_t v1;

    if ((a1 & 1) != 0) {
        v1 = 0;
    } else if ((a1 & 2) != 0) {
        v1 = 1;
    } else if ((a1 & 4) != 0) {
        v1 = 2;
    } else {
        v1 = ((a1 & 8) == 0) + 3;
    }
    return v1;
}
