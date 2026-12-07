#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14580cc10.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140fca3b0.h"

int32_t sub_14580cc10(struct s_14580cc10_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_14580cc10_32 *v2;
    int64_t v5;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_14580cc10_32 *)(*(ptr_u *)a1->f0x0_64));
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(v1 <= (uint64_t)v2 && v1 + 0x1fffff >= (uint64_t)v2), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (__builtin_expect(!!(((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_14580cc10_32 *)local_10;
        }
    }
    v5 = ((struct class_1465097a0 *)((struct class_1465097a0 *)v2->f0x10_64))->vf7();
    *(uint64_u *)a1->f0x8_64 = (int32_t)v5;
    return v5;
}

int32_t class_1465097a0::vf7()
{
    return this->f0x8_32;
}
