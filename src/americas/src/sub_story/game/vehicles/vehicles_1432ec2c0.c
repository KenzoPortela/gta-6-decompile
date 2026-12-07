#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ec2c0.h"

void *sub_1432ec2c0(uint32_t a1, void *a2, uint32_t a3)
{
    if (((a1 > a3) | ((int32_t)a3 > -1)) != 1) {
        return NULL;
    }
    return *(ptr_u *)(a2 + ((uint64_t)a3 << 3));
}
