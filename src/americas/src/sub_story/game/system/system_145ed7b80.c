#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ed7b80.h"

void sub_145ed7b80(void *a1, uint32_t a2, uint32_t a3)
{
    if (a2 <= 14) {
        *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 1056) = a3;
    }
    return;
}
