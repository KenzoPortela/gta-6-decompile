#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145cd3d00.h"
#include "americas/src/sub_story/game/physics/physics_1447dfcb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145cd3d00(uint64_t a1, struct s_145cd3d00_1 *a2)
{
    void *v1;
    uint64_t v2;

    if (a2 == NULL) {
        return;
    }
    v1 = (void *)a2->f0x30_64;
    if ((uint64_t)v1 != 0xffffffffffffffff) {
        CloseHandle(v1);
    }
    v2 = a2->f0x20_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a2, 72); return;
}
