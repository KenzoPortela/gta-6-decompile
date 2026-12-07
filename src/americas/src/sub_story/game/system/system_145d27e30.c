#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d27e30.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d27e30(void *a1)
{
    struct s_145d27e30_32 *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return;
    }
    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x12_16 != 0) {
        v2 = v1->f0x8_64;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            sub_144d9c130(v2);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32); return;
}
