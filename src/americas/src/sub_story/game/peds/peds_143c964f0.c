#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c964f0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/peds/peds_143c964b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143c964f0(struct s_143c964f0_0 *a1)
{
    void *v1;
    struct s_143c964f0_32 *v2;
    uint32_t v3;

    v1 = (void *)a1->f0x1e50_64;
    if (v1 == NULL) {
        a1->f0x1e50_64 = 0;
        return;
    }
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8);
    a1->f0x1e50_64 = 0;
    return;
}
