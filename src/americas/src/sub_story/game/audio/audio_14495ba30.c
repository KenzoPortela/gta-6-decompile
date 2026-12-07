#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14495ba30.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/animation/animation_144953350.h"

int32_t sub_14495ba30(struct s_144953700_0 *a1, uint32_t a2)
{
    uint32_t local_c;

    sub_144953700(a1, &local_c, a2);
    return local_c;
}

int32_t sub_14495ba50(struct s_14495ba50_0 *a1)
{
    struct s_14495ba50_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14495ba50_33 *v3;
    int64_t v6;
    uint64_t local_10;

    v1 = (struct s_14495ba50_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14495ba50_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14495ba50_33 *)local_10;
            v1 = (struct s_14495ba50_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_14495ba30(*(uint64_u *)(v3->f0x10_64 + 16), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v6;
    return v6;
}
