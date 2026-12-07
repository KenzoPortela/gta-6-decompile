#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b1fc0.h"

int8_t sub_1455b1fc0(uint8_t a1, uint8_t a2)
{
    bool v1;

    if ((a2 & 8) != 0) {
        v1 = (~a1 & 0xf) == 0;
    } else if ((a2 & 4) != 0) {
        v1 = (~a1 & 7) == 0;
    } else {
        if ((a2 & 2) == 0) {
            return a1 & 1;
        }
        v1 = (~a1 & 3) == 0;
    }
    return v1;
}
