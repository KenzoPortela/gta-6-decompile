#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144964f00.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

void sub_144964f00(struct s_144964f00_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!((uint32_t)a2 > 5), 0)) {
        a2 = 5;
    }
    a1->f0x8c_32 = a2;
    return;
}

struct s_144964f20_16 *sub_144964f20(void *a1)
{
    struct s_144964f20_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144964f20_16 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144964f20_16 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_144964f20_16 *)local_8;
        }
    }
    sub_144964f00(v3->f0x10_64, v1->f0x8_32);
    return v3;
}
