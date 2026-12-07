#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418da840.h"

int32_t sub_1418da840(uint32_t a1)
{
    uint32_t v1, v3;
    struct s_1418da840_32 *v2;

    v1 = *(uint32_u *)&g_147ed0cb0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_147ed0ca8 + ((uint64_t)(a1 % v1) << 3));
    for (;;) {
        if (v2 == NULL) {
            v3 = 0;
            break;
        }
        if (v2->f0x0_32 == a1) {
            v3 = v2->f0x4_32;
            break;
        }
        v2 = (struct s_1418da840_32 *)v2->f0x8_64;
    }
    return v3;
}
