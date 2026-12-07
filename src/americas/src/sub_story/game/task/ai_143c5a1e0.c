#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c5a1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/scene/scene_140b74ae0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150c2c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1452f0250.h"

uint64_t sub_143c5a1e0(uint32_t a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1;
    struct s_140264ac0_0 *v2;
    uint8_t local_a;
    uint8_t local_9;

    local_9 = a3;
    local_a = a2;
    v1 = sub_144d9f7c0(a1);
    if (v1 != 0) {
        v1 = sub_144e6ea40(a1);
        if (v1 != 0) {
            v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(v1);
            sub_140264ac0(v2, 0xb01a324d, &local_a, 0x8000);
            v1 = sub_140264ac0(v2, 0xadd2f9f7, &local_9, 0x8000);
        }
    }
    return v1;
}

int8_t sub_143c5a250(struct s_140b75e70_0 *a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = *(uint64_u *)&g_14ab56e38;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_140b75e70(a1);
        v2 = v1 == v3;
    }
    return v2;
}

struct s_140424b10_0 *sub_143c5a280(struct s_143c5a280_0 *a1)
{
    struct s_140424b10_0 *v1;

    v1 = (struct s_140424b10_0 *)sub_14074f4f0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return sub_140424b10(v1, a1->f0x8_8, a1->f0x9_8, a1->f0xc_32);
}

void sub_143c5a2c0(void *a1, uint64_t a2)
{
    return;
}

float sub_143c5a2d0(struct s_143c5a2d0_0 *a1)
{
    uint32_t v1;
    struct s_143c5a2d0_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_143c5a2d0_32 *)sub_144e63d10(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x5f0_32;
        }
    }
    return as_f32(v1);
}

int8_t sub_143c5a310(uint32_t a1)
{
    struct s_143c5a310_32 *v1;
    uint8_t v2;

    v1 = (struct s_143c5a310_32 *)sub_144e63d10(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x601_8 & 0x10) >> 4;
    }
    return v2;
}

float sub_143c5a340(struct s_143c5a340_0 *a1)
{
    uint128_t v1, v3;
    float v2;

    ((void (*)(FD_ANYARGS))sub_140529240)(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156),   &v1);
    v2 = as_f32((uint32_t)v1) + 0.45f;
    ((uint128_t (*)(FD_ANYARGS))sub_1452f0250)(__noarg, __noarg, 0,   &v3);
    return v2 * as_f32((uint32_t)v3);
}

int32_t sub_143c5a3a0(struct s_143c5a3a0_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_144e63d10(a1->f0x9c_32);
        if (v1 != 0) {
            return sub_14150c480(v1 + 576);
        }
    }
    return 0;
}

void sub_143c5a3e0(struct s_143c5a3e0_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_143c5a3e0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_143c5a3e0_32 *)sub_144e63d10(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_143c5a1e0(*(uint32_u *)(v1->f0x5a0_64 + 156), a2, a3); return;
        }
    }
    return;
}
