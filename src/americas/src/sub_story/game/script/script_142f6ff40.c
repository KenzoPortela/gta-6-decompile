#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f6ff40.h"

int32_t sub_142f6ff40(void *a1, int32_t a2)
{
    if (a2 == 5 || a2 == 0) {
        return *(uint32_u *)(a1 + ((uint64_t)(uint32_t)a2 << 2) + 8);
    }
    return *(uint32_u *)(a1 + 28) + *(uint32_u *)(a1 + ((int64_t)a2 << 2) + 8);
}
