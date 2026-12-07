#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14552d1f0.h"

void *sub_14552d1f0(void *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 > 1), 0)) {
        return NULL;
    }
    return *(ptr_u *)(a1 + ((uint64_t)a2 << 3) + 208);
}
