#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"

void *sub_1405c63d0(int32_t a1, void *a2, uint64_t a3)
{
    if ((uint64_t)a1 <= a3) {
        return NULL;
    }
    return *(ptr_u *)(a2 + ((uint64_t)(uint32_t)a3 << 3));
}
