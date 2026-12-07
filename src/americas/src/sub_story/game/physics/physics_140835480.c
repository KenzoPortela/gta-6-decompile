#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140835480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/network/network_140372fb0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/audio/audio_140f1c7d0.h"
#include "americas/src/sub_story/game/audio/audio_141f728c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_140835480(struct s_140835480_0 *a1)
{
    uint64_t v1;

    sub_140f1c960(a1);
    a1->f0x2bc_32 = 0;
    v1 = a1->f0x2c0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x2b8_32 = 0;
    a1->f0x2c0_64 = 0;
    sub_1408354e0((void *)a1 + 256);
    sub_1408354e0(a1); return;
}

void sub_1408354e0(struct s_1408354e0_0 *a1)
{
    uint64_t v1;
    struct s_1452e2b10_0 *v2;

    sub_140835540(a1);
    a1->f0x64_32 = 0;
    v1 = a1->f0x68_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    v2 = (struct s_1452e2b10_0 *)a1->f0x40_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1452e2b10(v2, a1->f0x38_16);
    }
    a1->f0x40_64 = 0;
    return;
}

void sub_140835540(struct s_140835540_0 *a1)
{
    struct s_1404a7ed0_0 *v1;
    int32_t v2;

    sub_140835630(a1);
    sub_140835680(a1);
    v1 = (struct s_1404a7ed0_0 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1404a7ed0(v1);
        a1->f0x20_64 = 0;
    }
    v2 = a1->f0x98_32;
    if (v2 > -1) {
        sub_1408356d0((uint32_t)v2);
        a1->f0x98_32 = 0xffffffff;
    }
    sub_1450bc1b0((void *)a1 + 56, 0);
    a1->f0x48_64 = 0xffffffff00000000;
    a1->f0x50_64 = 0xffffffffffffffff;
    a1->f0x5c_32 = 0;
    a1->f0x90_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0xa0_32 = 0xffffffff;
    *(uint64_u *)((void *)a1 + 168) = 0;
    *(uint64_u *)((void *)a1 + 176) = 0xffffffffffffffff;
    a1->f0xb8_32 = 0xffffffff;
    *(uint64_u *)((void *)a1 + 192) = 0;
    *(uint64_u *)((void *)a1 + 200) = 0xffffffffffffffff;
    a1->f0x28_64 = 0;
    a1->f0xdc_32 = 0;
    a1->f0xe0_8 = 0;
    a1->f0xf4_64 = 0;
    *(uint128_u *)((void *)a1 + 228) = 0;
    return;
}

uint64_t sub_140835630(struct s_140835630_0 *a1)
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 120);
    if (v1 != NULL) {
        v1 = (struct s_1409519a0_0 *)sub_1409519a0(v1, 1, 0x7585d45d);
        a1->f0xb8_32 = 0xffffffff;
        *(uint64_u *)((void *)a1 + 192) = 0;
        *(uint64_u *)((void *)a1 + 200) = 0xffffffffffffffff;
    }
    return (uint64_t)v1;
}

uint64_t sub_140835680(struct s_140835680_0 *a1)
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 112);
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
        a1->f0xa0_32 = 0xffffffff;
        *(uint64_u *)((void *)a1 + 168) = 0;
        *(uint64_u *)((void *)a1 + 176) = 0xffffffffffffffff;
    }
    return sub_141f728c0(a1);
}

void sub_1408356d0(uint32_t a1)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = (uint64_t)a1 * 80;
    v2 = v1 + (uint64_t)g_14759e84c;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (__builtin_expect(!!(v3 == 1), 0)) {
        *(uint32_u *)(g_14759e848 + v1) = *(uint32_u *)&g_14abbef40;
    }
    return;
}
