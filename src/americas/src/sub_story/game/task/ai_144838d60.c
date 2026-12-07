#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144838d60.h"

void sub_144838d60(uint16_t a1, void *a2)
{
    void *v1;

    v1 = a2 + ((uint64_t)a1 << 2);
    *(uint64_u *)v1 = 0;
    *(uint32_u *)(v1 + 8) = 0;
    return;
}
