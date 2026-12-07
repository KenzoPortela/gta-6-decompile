#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813db0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"

void sub_145813db0(struct s_145813db0_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)a1 + (uint64_t)a2 * 336;
    if (*(uint8_t *)(v1 + 44) != 1) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_145813de0)(v1 + 16, a1->f0x8_64 & 0xfffffffffffffff0); return;
}

void sub_145813de0(void *a1)
{
    uint64_t rdx;

    VCALL(a1, 5)(a1, rdx, 1.0f); return;
}
