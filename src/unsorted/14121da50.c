#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14121da50.h"

int8_t sub_14121da50(void *a1, uint32_t a2)
{
    if (a2 > 7) {
        return 0;
    }
    return *(uint32_u *)(a1 + (uint64_t)a2 * 112 + 128) != 0;
}
