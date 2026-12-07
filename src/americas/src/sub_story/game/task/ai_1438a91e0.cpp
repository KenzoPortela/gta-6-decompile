#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438a91e0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/stats/stats_1404f1710.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/system/system_140af4e50.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/task/ai_1438b2f40.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_1438a91e0(struct class_146519000 *a1)
{
    struct s_1438a91e0_32 *v1;
    struct s_1438a91e0_33 *v2;

    v1 = (struct s_1438a91e0_32 *)a1->f0x700_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1438a91e0_33 *)a1->f0x20_64;
    if (((v2 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        if ((v2->f0xd0_32 & 0x7ff) == 116 && (a1->f0xd0_32 & 0x1fc0000) != 0x1c0000) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
        }
    }
    sub_141459430(((struct class_1463ca1c0 *)(a1)), v1->f0x40_64 == 0 ? (uint32_t)0 : 25); return;
}

int8_t sub_1438a9250(uint32_t a1)
{
    return (a1 & 0x1fc0000) == 0x640000;
}

void sub_1438a9260(struct class_146519000 *a1)
{
    struct s_1438a9260_32 *v1;

    sub_1408faca0(a1);
    if (((struct class_146519000 *)(a1))->vf70(0) != 0) {
        sub_14145f0e0(a1); return;
    }
    v1 = (struct s_1438a9260_32 *)sub_14026a8d0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    if (v1 != NULL) {
        if ((uint8_t)(v1->f0xfa_8 - 9) <= 2) {
            return;
        }
    }
    sub_1414597e0(a1); return;
}

void sub_1438a92c0(struct class_146519000 *a1, uint8_t a2, uint8_t a3, uint64_t a4)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_140af4e50(a1, a2, ((void *)(a3)), a4);
    sub_144ecf9b0(); return;
}

void sub_1438a92e0(struct class_146519000 *a1)
{
    struct s_1438a92e0_33 *v1;
    uint32_t v2, v4, v5;
    struct s_1438a92e0_34 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1438a92e0_33 *)sub_144e23bb0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL || (v1->f0x10_8 & 1) == 0) {
        if ((uint8_t)sub_1408fbb50(a1) != 0) {
            sub_141459430(((struct class_1463ca1c0 *)(a1)), 2);
            sub_144ecf9b0(); return;
        }
    }
    sub_1408faca0(a1);
    v2 = a1->f0x1e8_32;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((v2 ^ v4) <= 0x1ffff) {
            v5 = v3->f0x30_32;
            if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
                sub_14145f0e0(a1);
                sub_144ecf9b0(); return;
            }
        }
    }
    if (a1->f0x4e4_8 != 1) {
        sub_144ecf9b0(); return;
    }
    if (a1->f0x488_8 == 1) {
        if ((uint8_t)sub_1438b40c0(a1) != 0) {
            sub_144ecf9b0(); return;
        }
    }
    sub_1414597e0(a1);
    sub_144ecf9b0(); return;
}

void sub_1438a93b0(struct class_146519000 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x64a_8 = a1->f0x64a_8 & 0xf7;
    sub_144ecf9b0(); return;
}

void sub_1438a93d0(struct s_1438a93d0_0 *a1, uint32_t a2)
{
    uint8_t local_4[4];

    if (((a1 == NULL) | (a2 == 0)) == 0) {
        if ((a1->f0xd0_32 & 0x7ff) == 116) {
            VCALL(a1, 6)(a1, 0, 0, local_4);
        }
    }
    return;
}

void sub_1438a9410(struct class_146519000 *a1)
{
    struct s_1438a9410_32 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (!(a1->f0xd4_f32 > *(float_u *)&g_14a951c28)) {
        if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
            sub_144ecf9b0(); return;
        }
    }
    v1 = (struct s_1438a9410_32 *)a1->f0x700_64;
    if (v1 != NULL && v1->f0x40_64 != 0) {
        sub_1438a91e0(a1);
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_1438b4060(a1) != 0) {
        sub_144ecf9b0(); return;
    }
    sub_141459430(((struct class_1463ca1c0 *)(a1)), 0);
    sub_144ecf9b0(); return;
}
