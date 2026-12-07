#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d7c150.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_144efb7f0.h"

uint64_t sub_140d7c150(struct s_140d7c150_0 *a1)
{
    struct s_140d7c150_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_140d7c150_33 *v3;
    uint64_t local_10;

    v2 = *(uint64_u *)&g_14abce178;
    v1 = (struct s_140d7c150_32 *)a1->f0x0_64;
    v3 = (struct s_140d7c150_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_140d7c150_33 *)local_10;
            v1 = (struct s_140d7c150_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_140d7c1f0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v3->f0x10_64 + 40) + 56) + 152), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}

uint64_t sub_140d7c1f0(void *a1, uint32_t a2)
{
    return sub_144efb7f0(*(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)*(uint8_t *)(a1 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40), a2);
}
