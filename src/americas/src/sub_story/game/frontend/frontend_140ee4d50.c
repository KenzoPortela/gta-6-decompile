#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee4d50.h"

void *sub_140ee4d50(void *a1, void *a2, void *a3)
{
    uint64_t v1;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    memmove(a3, a1, v1);
    return a3 + v1;
}
