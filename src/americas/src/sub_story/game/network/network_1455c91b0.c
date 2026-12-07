#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c91b0.h"

int32_t sub_1455c91b0(uint16_t a1, uint16_t a2, uint16_t a3, uint16_t a4)
{
    bool v1;

    if (a1 != a3) {
        return 0;
    }
    v1 = a2 > a4;
    if (!v1) {
        if (a2 >= a4) {
            return 3;
        }
    }
    if (v1) {
        return 1;
    }
    return 3 - (uint32_t)(a2 < a4);
}
