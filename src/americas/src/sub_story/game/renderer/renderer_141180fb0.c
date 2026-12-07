#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141180fb0.h"

void sub_141180fb0(uint64_t a1, uint64_t a2)
{
    uint64_t local_8;

    if (a2 != 0) {
        local_8 = a1 + (a2 << 3) - 8;
        sub_141180fe0(&local_8);
    }
    return;
}

void sub_141180fe0(void *a1)
{
    *(uint64_u *)a1 = *(uint64_u *)a1 + 8;
    return;
}
