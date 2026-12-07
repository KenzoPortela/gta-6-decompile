#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void *sub_1453df200(uint8_t a1)
{
    uint8_t v1;

    v1 = a1 - 2;
    if (__builtin_expect(!!(v1 > 2), 0)) {
        return NULL;
    }
    return *(ptr_u *)(g_1461df8a8 + ((uint64_t)v1 << 3));
}
