#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145380a80.h"
#include "americas/src/sub_story/game/peds/peds_140606980.h"

void *sub_145380a80(struct s_145380a80_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    int32_t v3;

    v1 = a1->f0xcc_16;
    if (v1 <= a2 || a1->f0xce_16 <= a2) {
        v2 = NULL;
    } else {
        v3 = ~a2 + a1->f0xd0_16;
        v2 = (void *)((int64_t)(int32_t)(((v3 >> 31) & v1) + v3) * 36 + a1->f0xb8_64);
    }
    return v2;
}
