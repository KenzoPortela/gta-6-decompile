#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436abcd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1404582a0.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/peds/peds_140e80b60.h"
#include "americas/src/sub_story/game/renderer/renderer_142040840.h"
#include "americas/src/sub_story/game/task/ai_1436a3750.h"
#include "americas/src/sub_story/game/control/control_1436aba20.h"
#include "americas/src/sub_story/game/camera/camera_1438c2a40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144ec11b0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1464c1a30__vf75(uint64_t a1, struct s_1436abcd0_1 *a2)
{
    uint64_t v1;

    v1 = sub_1436abd10(a2);
    if ((uint32_t)v1 == 1) {
        if (a2->f0x48_64 != 0) {
            v1 = 442;
        } else {
            v1 = (uint8_t)sub_140e80b60(((struct s_1400016d0_33 *)(a2->f0x0_64))) != 0 ? (uint32_t)1 : 883;
        }
    }
    return v1;
}

int32_t sub_1436abd10(struct s_1436abd10_0 *a1)
{
    struct s_1436abd10_33 *v1;
    struct s_1436abd10_34 *v2;
    uint32_t v3;

    if (a1->f0x48_64 != 0) {
        return 33;
    }
    v1 = (struct s_1436abd10_33 *)a1->f0x0_64;
    v2 = (struct s_1436abd10_34 *)sub_144f3f020(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = sub_144f3e7f0(v1, 0) == 0 ? (uint32_t)1 : 864;
        return v3;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    if ((uint8_t)sub_144ec11b0(v2->f0x130_32, 10) != 0) {
        return 237;
    }
    v1 = (struct s_1436abd10_33 *)a1->f0x0_64;
    v3 = sub_144f3e7f0(v1, 0) == 0 ? (uint32_t)1 : 864;
    return v3;
}

int32_t class_1464c1510__vf50(uint64_t a1, void *a2)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_1436abdd0_33 *v3;
    struct s_1436abdd0_34 *v5;
    struct s_1436abdd0_35 *v6;
    struct s_1436abdd0_36 *v7;
    struct s_1436abdd0_37 *v8;

    v1 = sub_1436aba20(((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    v3 = (struct s_1436abdd0_33 *)sub_144da10f0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = (struct s_1436abdd0_34 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 16);
        if (v5 == NULL) {
            v4 = v2;
        } else {
            if ((uint8_t)sub_1438ca740(((struct s_1400016d0_33 *)(v5->f0x10_64)), v5->f0xd0_32) == 0) {
                return 318;
            }
            v4 = *(uint32_u *)(*(uint64_u *)a2 + 156);
        }
    }
    v6 = (struct s_1436abdd0_35 *)sub_144da6540(v4);
    if (v6 == NULL) {
        return 1;
    }
    v7 = (struct s_1436abdd0_36 *)v6->f0x1098_64;
    if (v7 == NULL) {
        v1 = 1;
    } else {
        v8 = (struct s_1436abdd0_37 *)sub_1404582a0(v7->f0x5d0_32, v7->f0x5d8_32);
        if (v8 != NULL) {
            if (v8->f0x2c_32 == 0x2b91b849) {
                return 986;
            }
        }
        v1 = 1;
    }
    return v1;
}

int32_t class_1464c1510::vf75(struct s_1436a3750_1 *a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_1436abd10(a2);
    return v1 == 1 ? ((this->f0x984_8 & 1) != 0 ? (uint32_t)1 : 11) : v1;
}
