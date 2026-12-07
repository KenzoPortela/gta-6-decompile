#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14230b9d0.h"

int8_t sub_14230b9d0(uint16_t a1)
{
    uint8_t v1;

    if (((uint8_t)a1 & 8) != 0) {
        v1 = 1;
    } else {
        if ((a1 >> 11) & 1) {
            return !((a1 >> 10) & 1);
        }
        v1 = 0;
    }
    return v1;
}
