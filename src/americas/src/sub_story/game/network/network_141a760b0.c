#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a760b0.h"

void *sub_141a760b0(uint8_t a1)
{
    if (__builtin_expect(!!(a1 > 2), 0)) {
        return NULL;
    }
    return *(ptr_u *)(g_14654fad8 + ((uint64_t)a1 << 3));
}
