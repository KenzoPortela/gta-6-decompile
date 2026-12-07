#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408dd160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/script/script_14088c150.h"
#include "americas/src/sub_story/game/physics/physics_1409fde00.h"
#include "americas/src/sub_story/game/animation/animation_1411c7bc0.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_1456df500.h"

float sub_1408dd160(struct s_1408dd160_0 *a1)
{
    uint128_t v1;
    float v2, v3, v4;

    sub_1408dd1d0(a1);
    sub_1408dd200(a1);
    ((void (*)(FD_ANYARGS))sub_14088b860)(a1->f0xd20_64,   &v1);
    sub_1408dd230(a1->f0xd20_64, v1);
    v2 = as_f32((uint32_t)sub_1407bc510(a1->f0xd20_64, 3));
    v3 = v2 - a1->f0x70_f32;
    a1->f0x70_f32 = v2;
    v4 = v3 + a1->f0x118_f32;
    a1->f0x118_f32 = v4;
    return v4;
}

void sub_1408dd1d0(struct s_1408dd1d0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x89_8 == 1), 0)) {
        sub_1408dd320(a1);
        a1->f0x88_8 = 1;
        sub_1408dd280(a1); return;
    }
    return;
}

void sub_1408dd200(struct s_1408dd200_0 *a1)
{
    int32_t v1, v2, v3, v4;

    v1 = a1->f0xa8_32;
    v2 = a1->f0xb4_32;
    v3 = a1->f0xb0_32;
    v4 = v1 < v3 ? v3 : (v1 < v2 ? v1 : v2);
    if (v4 != v1) {
        sub_142b82c80(a1->f0xd20_64, (uint32_t)v4); return;
    }
    return;
}

void sub_1408dd230(struct s_1408dd230_0 *a1, uint128_t a2)
{
    struct s_1408dd230_32 *v1;
    uint8_t v2;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = (struct s_1408dd230_32 *)sub_144e59150(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = v1->f0x2b_8;
            if (((((v2 & 2) == 0) | v2) & 1) == 0) {
                sub_1456df500(a2); return;
            }
        }
    }
    return;
}

void sub_1408dd280(struct s_1408dd280_0 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_1408dd2d0(a1) == 0) {
        return;
    }
    v1 = sub_144db7b80(*(uint32_u *)(a1->f0xd20_64 + 156));
    sub_1411c7bc0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1216), v1); return;
}

int32_t sub_1408dd2d0(struct s_1408dd2d0_0 *a1)
{
    uint64_t rax;
    struct s_1408dd2d0_33 *v1;

    if (a1->f0x89_8 == 1) {
        if (a1->f0x88_8 != 0) {
            return (rax & 0xffffffffffffff00) | 1;
        }
        v1 = (struct s_1408dd2d0_33 *)sub_14062dba0(*(uint32_u *)(a1->f0xd20_64 + 156));
        if (v1 != NULL) {
            return sub_1407cb350(v1->f0x4_32, v1->f0x8_64);
        }
    }
    return 0;
}

uint64_t sub_1408dd320(struct s_1408dd320_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v6, v9;
    uint32_t v5, v11;
    struct s_1408dd320_33 *v7;
    uint8_t v8, v10;

    v1 = *(uint32_u *)(a1->f0x68_64 + 4);
    if (v1 < 1) {
        return v1;
    }
    v3 = (int64_t)v1 + 1;
    v2 = ((int64_t)v1 << 6) + ((int64_t)v1 << 2) - 7;
    do {
        v4 = *(uint64_u *)(a1->f0x68_64 + 8) + v2;
        v5 = *(uint32_u *)(v4 - 61);
        v6 = sub_1409fde00(v5);
        v7 = (struct s_1408dd320_33 *)sub_14088c150(a1->f0xd20_64, v5);
        if (v7 != NULL) {
            v8 = rol8(*(uint8_t *)v4, 1);
            v9 = ((uint64_t)v7 & 0xffffffffffffff00) | v8;
            v10 = v8 & 3;
            v11 = (uint8_t)((~(((int32_t)v6 >= (int32_t)a1->f0xb0_32) & v7->f0x18_8) << 4) | 0xf);
            *(uint8_t *)(v4 - 1) = (uint8_t)(shl32(v11, v10 ^ 3) | lshr32(v11, (uint8_t)((((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | v10) + 5))) ^ v8;
            v7 = (struct s_1408dd320_33 *)v9;
        }
        v3 = v3 - 1;
        v2 = v2 - 68;
    } while (v3 > 1);
    return (uint64_t)v7;
}
