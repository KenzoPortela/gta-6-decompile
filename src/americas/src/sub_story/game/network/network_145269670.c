#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145269670.h"

int8_t sub_145269670(uint32_t a1, void *a2)
{
    uint32_t v1;

    v1 = a1 - 257;
    if (v1 <= 255) {
        *(uint32_u *)a2 = v1;
    }
    return v1 < 256;
}
