#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406d2a60.h"

void *sub_1406d2a60(uint16_t a1)
{
    if (a1 == 0xffff) {
        return NULL;
    }
    return (void *)(((uint32_t)a1 << 4) + *(uint64_u *)(*(uint64_u *)&g_149dc62c8 + 88));
}
