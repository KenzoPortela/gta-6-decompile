#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141758dc0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"

uint64_t sub_141758dc0(void *a1)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_8;

    v1 = *(uint64_u *)*(uint64_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v1;
    if (__builtin_expect(!!(v2 <= v1 && v2 + 0x1fffff >= v1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (__builtin_expect(!!(((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_8;
        }
    }
    return sub_141758e30(v1 + 8);
}

uint64_t sub_141758e30(struct s_141758e30_0 *a1)
{
    struct s_141758e30_32 *v1, *v2;
    int32_t v3, v4;
    struct s_141758e30_33 *v5;
    void *v6;

    v1 = (struct s_141758e30_32 *)a1->f0x8_64;
    VCALL(v1, 1)(v1);
    v2 = (struct s_141758e30_32 *)a1->f0x8_64;
    v3 = v2->f0x10_32;
    v4 = v3 + 1;
    v2->f0x10_32 = v4;
    if (v4 >= (int32_t)v2->f0x14_32) {
        v5 = (struct s_141758e30_33 *)(uint64_t)(uint32_t)v4;
    } else {
        v6 = (void *)v2->f0x38_64;
        v5 = (struct s_141758e30_33 *)sub_145165400();
        v2->f0x40_64 = *(uint16_u *)(v6 + ((int64_t)v3 << 1) + 114) * v5->f0x14_32 + v5->f0x8_64;
    }
    return (uint64_t)v5;
}
