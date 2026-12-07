#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455be030.h"

void sub_1455be030(void *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;

    v1 = a1 + ((uint64_t)(a2 >> 5) << 2);
    if ((*(uint32_u *)v1 >> (a2 & 0x1f)) & 1) {
        return;
    }
    v2 = atomic_or32((uint64_t)v1, (uint32_t)1 << ((uint8_t)a2 & 0x1f));
    return;
}
