#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1431954e0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_14042eae0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"

void *sub_1431954e0(struct s_1431954e0_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_1431954e0_32 *v2;
    void *v5;
    uint64_t local_30;
    uint128_t local_28;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_30 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_30 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_30 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_1431954e0_32 *)local_30;
        }
    }
    sub_143195630(v2->f0x10_32, &local_28);
    v5 = (void *)a1->f0x8_64;
    *(uint128_u *)v5 = local_28;
    return v5;
}

void *sub_143195570(struct s_143195570_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_143195570_32 *v2;
    void *v5;
    uint64_t local_30;
    uint128_t local_28;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_30 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_30 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_30 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143195570_32 *)local_30;
        }
    }
    sub_143195600(v2->f0x10_32, &local_28);
    v5 = (void *)a1->f0x8_64;
    *(uint128_u *)v5 = local_28;
    return v5;
}

void sub_143195600(uint32_t a1, void *a2)
{
    struct s_144fe4920_0 *v1;

    v1 = (struct s_144fe4920_0 *)sub_14042eae0(a1);
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    sub_144fe4920(v1, a2); return;
}

void sub_143195630(uint32_t a1, void *a2)
{
    struct s_144e40a00_0 *v1;

    v1 = (struct s_144e40a00_0 *)sub_14042eae0(a1);
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    sub_144e40a00(v1, a2); return;
}
