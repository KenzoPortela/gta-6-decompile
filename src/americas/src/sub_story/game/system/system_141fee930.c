#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fee930.h"
#include "americas/src/sub_story/game/physics/physics_14102e1a0.h"

void sub_141fee930(uint64_t a1, uint32_t a2)
{
    uint8_t local_10[12];

    *(uint64_u *)local_10 = a1;
    *(uint32_u *)&local_10[8] = a2;
    sub_14102e1a0(local_10);
    return;
}
