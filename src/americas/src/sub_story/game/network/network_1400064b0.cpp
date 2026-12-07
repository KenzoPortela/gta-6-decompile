#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1400064b0.h"

int8_t class_1462fcaa0::vf51(void *a2, uint64_t a3, int32_t a4)
{
    int32_t v1, v3;
    bool v2;

    v1 = 0;
    do {
        v2 = a4 <= v1;
        if (v2) break;
        v3 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf14__purecall)(this);
        v1 = (~(v3 >> 31) & v3) + v1;
    } while (v3 > -1);
    return v2;
}
