#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14404f350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14404f350(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 60);
        *(uint64_u *)a1 = 0;
    }
    return;
}
