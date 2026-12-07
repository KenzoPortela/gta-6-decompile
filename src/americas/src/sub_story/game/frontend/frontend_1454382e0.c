#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"

void *sub_1454382e0(void *a1, uint16_t a2, uint32_t a3)
{
    if (a2 <= a3) {
        return NULL;
    }
    return *(ptr_u *)(a1 + ((uint64_t)a3 << 3));
}
