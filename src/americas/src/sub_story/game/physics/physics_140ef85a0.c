#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140ef85a0.h"

void *sub_140ef85a0(void *a1, void *a2, uint32_t a3)
{
    return *(ptr_u *)(a1 + ((uint64_t)*(uint16_u *)(a2 + ((uint64_t)(a3 >> 16) << 3) + 2) << 3));
}
