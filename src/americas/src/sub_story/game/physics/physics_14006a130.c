#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"

uint64_t sub_14006a130(struct s_14006a130_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = ((int32_t)(a1->f0xd0_32 << 21) >> 21) - 547;
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 < 9);
}
