#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b21c0.h"

void sub_1455b21c0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + (uint64_t)a2 * 96 + 80;
    *(uint64_u *)a3 = *(uint64_u *)v1;
    *(ptr_u *)v1 = a3;
    return;
}
