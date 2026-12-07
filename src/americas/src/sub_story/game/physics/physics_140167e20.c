#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140167e20.h"

uint64_t sub_140167e20(void *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t local_28[32];

    v1 = *(uint64_u *)a1;
    *(v256_u *)local_28 = *(v256_u *)a5;
    return ((fn_t)v1)(a2, a3, a4, local_28);
}
