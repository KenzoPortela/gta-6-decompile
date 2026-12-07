#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141930a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457df4a0.h"

void *sub_141930a50(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)sub_1457df4a0(a1, a2, a3);
    if (v1 == -1) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(a2 + (uint64_t)(v1 >> 4) * 272 + ((v1 & 0xf) << 4) + 24);
    }
    return v2;
}
