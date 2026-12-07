#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144896a20.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"

void sub_144896a20(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint8_t local_28[17];

    local_2c = a2;
    sub_1406d25e0(a1 + 8, local_28, &local_2c);
    if (*(uint8_t *)&local_28[16] == 1) {
        v1 = *(uint32_u *)&local_28[12];
        *(uint32_u *)((uint64_t)(v1 >> 4) * 80 + *(uint64_u *)local_28 + ((uint64_t)(v1 & 0xf) << 2) + 16) = a2;
    }
    return;
}
