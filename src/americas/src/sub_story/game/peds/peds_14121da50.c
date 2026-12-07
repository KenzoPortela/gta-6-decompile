#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14121da50.h"

int8_t sub_14121da50(void *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 > 7), 0)) {
        return 0;
    }
    return *(uint32_u *)(a1 + (uint64_t)a2 * 112 + 128) != 0;
}
