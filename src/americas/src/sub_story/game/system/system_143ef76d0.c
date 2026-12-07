#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ef76d0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_144f8a000.h"

int8_t sub_143ef76d0(struct s_143ef76d0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_144f8a660(*(uint64_u *)(a1->f0x8_64 + 24));
        v1 = (uint32_t)v2 == 2;
    }
    return v1;
}

int8_t sub_143ef7700(struct s_143ef7700_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_143ef7700_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143ef7700_32 *)local_10;
        }
    }
    v5 = sub_143ef76d0(v2->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}

uint64_t sub_143ef7780(struct s_143ef7780_0 *a1)
{
    void *v1;

    if ((uint8_t)sub_143ef76d0(a1->f0x8_64) == 0) {
        return 0;
    }
    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + 24);
    return VCALL(v1, 28)(v1);
}

uint64_t sub_143ef77c0(struct s_143ef77c0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_143ef7780(v1 + 8);
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}
