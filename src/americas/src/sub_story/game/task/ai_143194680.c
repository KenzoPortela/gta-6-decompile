#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143194680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

void *sub_143194680(struct s_143194680_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_143194680_32 *v2;
    uint128_t v5;
    void *v6;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143194680_32 *)local_10;
        }
    }
    v5 = sub_1431948b0(v2->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = 0;
    v6 = (void *)a1->f0x8_64;
    *(uint32_u *)v6 = v5;
    return v6;
}

int8_t sub_143194710(struct s_143194710_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_143194710_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143194710_32 *)local_10;
        }
    }
    v5 = sub_143194790(v2->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}

int8_t sub_143194790(uint32_t a1)
{
    struct s_143194790_32 *v1;
    uint32_t v2, v3;
    bool v4;
    void *v5, *v7;
    struct s_143194790_33 *v6;
    struct s_143194790_34 *v8;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    v4 = (v3 & 0x7fe0000) != (a1 & 0xfffe0000);
    if (!v4) {
        v5 = (void *)v1->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_143194790_33 *)sub_1450572a0(*(uint32_u *)(v5 + v1->f0x8_32 * v2 + 156));
            if (v6 != NULL) {
                return sub_1409d6b40(v6->f0xec_32, v6->f0xf0_64);
            }
        }
    }
    if (!v4) {
        v7 = (void *)v1->f0x0_64;
        if (v7 != NULL) {
            v8 = (struct s_143194790_34 *)sub_14006d460(*(uint32_u *)(v7 + v2 * v1->f0x8_32 + 156));
            if (v8 != NULL) {
                return v8->f0x2c_f32 > 1e-6f;
            }
        }
    }
    return 0;
}

uint64_t sub_143194850(uint32_t a1)
{
    struct s_143194850_32 *v1;
    uint32_t v2, v3;
    void *v4;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0) {
        if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            v4 = (void *)v1->f0x0_64;
            if (v4 != NULL) {
                return sub_14006d460(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
            }
        }
    }
    return 0;
}

uint128_t sub_1431948b0(uint32_t a1)
{
    struct s_1431948b0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_144ec2da0_0 *v5;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = (struct s_144ec2da0_0 *)sub_144ec2d10(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
            if (v5 != NULL) {
                return sub_144ec2d60(v5);
            }
        }
    }
    return 0;
}
