#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302ded0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14302ded0(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 36);
        *(uint64_u *)a1 = 0;
    }
    return;
}
