#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401d8360.h"

void *sub_1401d8360(void *a1, uint16_t a2)
{
    void *v1;

    v1 = a1 + ((uint32_t)a2 << 5);
    if (*(uint32_u *)(v1 + 4) == 0) {
        return NULL;
    }
    return *(ptr_u *)*(uint64_u *)(v1 + 8);
}
