#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14405b580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14405b580(void *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = *(uint64_u *)a1;
        if (v1 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 144); return;
        }
    }
    return;
}
