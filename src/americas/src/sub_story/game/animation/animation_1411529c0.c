#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1411529c0.h"

void *sub_1411529c0(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = a3 >> 16;
    v2 = *(ptr_u *)(a1 + ((uint64_t)*(uint16_u *)(a2 + (v1 << 3) + 4) << 3));
    if (v2 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, a2, v1)   == 10) {
            return v2;
        }
    }
    return NULL;
}
