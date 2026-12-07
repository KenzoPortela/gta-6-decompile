#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142670310.h"

void *sub_142670310(void *a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)*(uint64_u *)a1;
    v2 = v1 + ((uint64_t)(a2 >> 5) << 2);
    *(uint32_u *)v2 = *(uint32_u *)v2 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    return v1;
}
