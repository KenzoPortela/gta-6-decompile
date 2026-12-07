#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14102e0c0.h"
#include "americas/src/sub_story/game/physics/physics_14102e1a0.h"

uint64_t sub_14102e0c0(void *a1, void *a2)
{
    uint8_t local_38[12];
    uint8_t local_28[40];

    *(v256_u *)&local_28[8] = *(v256_u *)a2;
    *(ptr_u *)local_28 = a1;
    *(ptr_u *)local_38 = local_28;
    *(uint32_u *)&local_38[8] = 1;
    return ((uint64_t (*)(FD_ANYARGS))sub_14102e1a0)(local_38);
}
