#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144838d80.h"

void sub_144838d80(uint16_t a1, void *a2)
{
    *(uint64_u *)(a2 + ((uint64_t)a1 << 2)) = 0;
    *(uint64_u *)(a2 + ((uint64_t)a1 << 2) + 8) = 0x3f80000000000000;
    return;
}
