#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144966360.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/animation/animation_145bab7f0.h"

uint64_t sub_144966360(uint32_t a1)
{
    uint64_t rdx;

    return sub_145bab7f0(a1, rdx);
}

uint64_t sub_144966370(void *a1)
{
    uint64_t v1, v3, v4;
    struct s_144966370_33 *v2;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)*(uint64_u *)a1;
    local_8 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (__builtin_expect(!!(((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_144966370_33 *)local_8;
        }
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_144966360)(*(uint32_u *)(v2->f0x10_64 + 40), __noarg);
}
