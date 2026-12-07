#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14439d350.h"

void *sub_14439d350(uint32_t a1, void *a2, uint16_t a3)
{
    if (a3 >= a1) {
        return NULL;
    }
    return *(ptr_u *)(a2 + ((uint64_t)a3 << 3));
}
