#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211a8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void *sub_14211a8b0(struct s_14211a8b0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)((void *)a1 + v3 + 8);
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 3))(v4)   == 9) {
                return v4;
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return NULL;
}
