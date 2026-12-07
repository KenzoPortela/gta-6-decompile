#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144e4ba30.h"

int8_t sub_144e4ba30(uint64_t a1, void *a2)
{
    bool v1;

    v1 = (uint16_t)a1 != 360;
    if (!v1) {
        a1 = *(uint16_u *)a2;
    }
    *(uint16_u *)a2 = a1;
    return v1;
}
