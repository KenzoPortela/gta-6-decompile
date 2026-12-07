#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14572ef80.h"

void *sub_14572ef80(uint32_t a1)
{
    if (a1 > 6) {
        return NULL;
    }
    return *(ptr_u *)(g_1461df978 + ((uint64_t)a1 << 3));
}
