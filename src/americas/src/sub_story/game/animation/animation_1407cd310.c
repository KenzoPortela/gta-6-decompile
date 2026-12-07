#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1407cd310.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd3d0.h"

uint64_t sub_1407cd310(struct s_1407cd310_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_1407cd310_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (v1 <= (uint64_t)v2 && v1 + 0x1fffff >= (uint64_t)v2) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_1407cd310_32 *)local_10;
        }
    }
    v5 = sub_1407cd390(v2->f0x10_64, v2->f0x18_32);
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}

uint64_t sub_1407cd390(struct s_1407cd390_0 *a1, uint32_t a2)
{
    struct s_1407cd390_32 *v1;
    uint64_t v2;
    uint64_t local_10;

    v1 = (struct s_1407cd390_32 *)a1->f0x20_64;
    if ((v1->f0x6c_8 & 0x1c) == 0) {
        v2 = *(uint64_u *)((void *)a1 + a2 * a1->f0x10_32 + 40);
    } else {
        sub_1407cd3d0(&local_10, v1, (void *)a1 + a2 * a1->f0x10_32 + 40);
        v2 = local_10;
    }
    return v2;
}
