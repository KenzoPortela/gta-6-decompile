#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14536b330.h"

void *sub_14536b330(void *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 != -1), 0)) {
        return *(ptr_u *)(a1 + ((uint64_t)a2 << 3));
    }
    return NULL;
}
