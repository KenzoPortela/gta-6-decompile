#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142a77740.h"

void *sub_142a77740(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_142a77740_32 *v1;

    if (a2 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)(a1 + ((uint64_t)(a3 % a2) << 3));
    if (v1 == NULL) {
        return NULL;
    }
    while (v1->f0x0_32 != a3) {
        v1 = (struct s_142a77740_32 *)v1->f0x10_64;
        if (v1 == NULL) {
            return NULL;
        }
    }
    return (void *)(v1->f0x8_64 + 136);
}
