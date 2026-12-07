#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141633e00.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

int8_t sub_141633e00(struct s_141633e00_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (__builtin_expect(!!(v2 <= v1 && v2 + 0x1fffff >= v1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (__builtin_expect(!!(((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_141633e80(v1 + 8);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}

int8_t sub_141633e80(struct s_141633e80_0 *a1)
{
    struct s_141633e80_32 *v1, *v2;

    v1 = (struct s_141633e80_32 *)a1->f0x8_64;
    VCALL(v1, 1)(v1);
    v2 = (struct s_141633e80_32 *)a1->f0x8_64;
    return (int32_t)v2->f0x10_32 >= (int32_t)v2->f0x14_32;
}
