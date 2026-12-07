#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145177060.h"

void sub_145177060(void *a1, void *a2)
{
    *(uint64_u *)a1 = a2 != NULL ? (uint64_t)a2 - (uint64_t)a1 : 1;
    return;
}
