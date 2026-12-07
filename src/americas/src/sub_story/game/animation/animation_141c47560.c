#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141c47560.h"

int32_t sub_141c47560(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint32_t v2;
    struct s_141c47560_32 *v3;

    if (a3 > 6) {
        return 0;
    }
    v1 = a1 + (uint64_t)a3 * 24;
    v2 = *(uint32_u *)(v1 + 8);
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)(*(uint64_u *)v1 + ((uint64_t)(a2 % v2) << 3));
    if (v3 == NULL) {
        return 0;
    }
    while (v3->f0x0_32 != a2) {
        v3 = (struct s_141c47560_32 *)v3->f0x8_64;
        if (v3 == NULL) {
            return 0;
        }
    }
    return v3->f0x5_8;
}
