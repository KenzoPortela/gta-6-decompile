#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb7350.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"

int8_t sub_140cb7350(struct s_140cb7350_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_140cb7350_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (__builtin_expect(!!(((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_140cb7350_32 *)local_10;
        }
    }
    v5 = sub_140cb73f0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v2->f0x10_64 + 40) + 56) + 152));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}

int32_t sub_140cb73f0(void *a1)
{
    return sub_14069fde0(*(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)*(uint8_t *)(a1 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48));
}
