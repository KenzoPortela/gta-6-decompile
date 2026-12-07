#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420dafc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"

void sub_1420dafc0(struct s_1420dafc0_0 *a1, struct s_1420dafc0_1 *a2, struct s_1420dafc0_2 *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v6, v7;
    uint8_t v4;
    struct s_1420dafc0_32 *v5;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    a1->f0x18_64 = (uint64_t)a2;
    if (a3 != NULL) {
        v4 = a3->f0x30_8;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
        v6 = (uint32_t)(((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    } else {
        v7 = 0x1ffff;
    }
    a1->f0x20_32 = v7;
    if (a2 != NULL) {
        sub_1453c08a0((void *)a1 + 40, a2->f0x4_64);
    }
    *(uint128_t *)a1 = *(uint128_t *)a4;
    a1->f0x78_32 = v2;
    a1->f0x7c_32 = v3;
    a1->f0x9c_32 = v1;
    a1->f0x98_32 = 0;
    a1->f0x90_64 = 0xffffffff;
    *(uint128_t *)((void *)a1 + 128) = 0;
    sub_14007b780((void *)a1 + 64, 0.1f, 0.001f, 0.0f, 0x3f800000);
    sub_14007b780((void *)a1 + 92, 0.1f, 0.001f, 0.0f, 0x3f800000);
    return;
}
