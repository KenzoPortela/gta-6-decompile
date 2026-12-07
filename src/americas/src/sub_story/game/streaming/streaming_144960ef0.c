#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144960ef0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/audio/audio_1404fe0a0.h"

uint64_t sub_144960ef0(struct s_144960ef0_0 *a1)
{
    struct s_144960ef0_32 *v1, *v2;
    int32_t v3;
    struct s_144960ef0_33 *v4;
    uint64_t v5, v6, v8;
    struct s_144960ef0_34 *v7;
    uint32_t v9;

    v1 = (struct s_144960ef0_32 *)a1->f0x8_64;
    VCALL(v1, 1)(v1);
    v2 = (struct s_144960ef0_32 *)a1->f0x8_64;
    v3 = v2->f0x8_32;
    v4 = (struct s_144960ef0_33 *)v2->f0x38_64;
    if (((uint16_t)shl32(1, (uint8_t)(v3 != 0)) & v4->f0x8c_16) == 0) {
        v5 = (uint64_t)*(uint16_u *)(v2->f0x40_64 + ((int64_t)v3 << 1) + 240) << 48;
    } else {
        v5 = 0xffff000000000000;
    }
    v6 = sub_1401c0010(*(uint64_u *)((void *)v2 + ((int64_t)v3 << 3) + 40), *(uint16_u *)((void *)v4 + ((uint64_t)(uint32_t)v3 << 1) + 40));
    v7 = *(ptr_u *)((void *)v2 + ((int64_t)(int32_t)v2->f0x8_32 << 3) + 40);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v9 = v7->f0x10_32;
        v8 = v9 + (v9 == 0);
    }
    return ((uint64_t)(uint16_t)v6 << 32) | (v5 | v8);
}

uint64_t sub_144960f90(struct s_144960f90_0 *a1)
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
    v5 = sub_144960ef0(v1 + 8);
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}
