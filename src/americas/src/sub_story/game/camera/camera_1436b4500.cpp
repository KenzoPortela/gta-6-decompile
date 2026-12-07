#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b4500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_143695c00.h"
#include "americas/src/sub_story/game/camera/camera_1436b4490.h"
#include "americas/src/sub_story/game/streaming/streaming_1438bff30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

uint64_t class_1464b1320::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_1436b4500_32 *v1;
    struct s_1436b4500_33 *v2;
    struct s_1436b4500_34 *v3;
    uint64_t v4, v5;
    uint128_t local_68;
    uint8_t local_58[21];
    uint8_t local_40[32];

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    v1 = (struct s_1436b4500_32 *)sub_144f200a0(this->f0x58_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1436b4500_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1436b4500_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 102);
    if (v3 == NULL || *(uint64_u *)&g_14ab56e38 == 0) {
        return (uint64_t)v3;
    }
    sub_1438c0b90(((struct s_1400016d0_33 *)(v3->f0x10_64)));
    a2->f0x108_32 = 0x40000000;
    if ((uint8_t)sub_144ed25d0(v1->f0x9c_32) != 0) {
        v4 = 0x34c53e77;
    } else {
        v5 = sub_1436b4760(v1);
        if ((uint8_t)v5 == 0) {
            a2->f0xf0_8 = 1;
            a2->f0xf8_64 = 0x800c150;
            a2->f0x1b2_8 = a2->f0x1b2_8 | 0x40;
            return v5;
        }
        v4 = 0x6686685c;
    }
    a2->f0xf0_8 = 1;
    a2->f0xf8_64 = 0x800c150;
    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 224);
    sub_1400ff690(((struct s_1400ff690_0 *)(local_58)), v1, v4, &local_68);
    *(uint128_t *)a2 = *(uint128_t *)local_58;
    a2->f0xd_64 = *(uint64_u *)&local_58[13];
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)), ((struct s_1400028d0_0 *)(local_40)));
    v5 = *(uint64_u *)&local_40[24];
    a2->f0x30_64 = v5;
    a2->f0x1b2_8 = a2->f0x1b2_8 | 0x40;
    return v5;
}

int32_t class_1464b1320::vf74()
{
    struct s_1436b4620_32 *v1;
    uint32_t v2;
    struct s_1436b4620_33 *v3;
    struct s_1436b4620_34 *v4;

    v1 = (struct s_1436b4620_32 *)sub_144f200a0(this->f0x58_32);
    if (v1 == NULL) {
        v2 = 33;
    } else {
        v3 = (struct s_1436b4620_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 77;
        } else {
            v4 = (struct s_1436b4620_34 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 102);
            if (v4 == NULL) {
                v2 = 65;
            } else {
                sub_1438c0b90(((struct s_1400016d0_33 *)(v4->f0x10_64)));
                if ((uint8_t)sub_1438c0b80(((struct s_1400016d0_33 *)(v4->f0x10_64))) != 0) {
                    return sub_1438c0930(v4, 0);
                }
                v2 = 420;
            }
        }
    }
    return v2;
}

uint64_t class_1464b1320::vf96()
{
    struct s_1436b46a0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1436b46a0_32 *)sub_144f200a0(this->f0x58_32);
    if (v1 == NULL) {
        v2 = (uint64_t)v1;
    } else {
        v2 = sub_144ed25d0(v1->f0x9c_32);
        if ((uint8_t)v2 == 0) {
            v2 = sub_1436b4760(v1);
        }
    }
    return v2;
}

int8_t class_1464b1320::vf146(uint64_t a2, void *a3, void *a4)
{
    struct s_1436b4700_32 *v1;
    struct s_1436b4700_33 *v2;
    uint64_t v3;

    v1 = (struct s_1436b4700_32 *)sub_144f200a0(this->f0x58_32);
    if (v1 != NULL) {
        v2 = (struct s_1436b4700_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 102);
            if (v3 != 0) {
                *(uint32_u *)a3 = 0x3e4ccccd;
                *(uint32_u *)a4 = 0x40000000;
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_1436b4760(struct s_1436b4760_0 *a1)
{
    uint32_t v1;
    struct s_1436b4760_32 *v2;
    uint64_t v3, v4;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e72530(v1) == 0) {
        return 0;
    }
    v2 = (struct s_1436b4760_32 *)sub_144da10f0(v1);
    if (v2 != NULL) {
        v3 = sub_144ef6280(v1);
        if ((*(uint8_t *)(v3 + 75) & 2) != 0 || (*(uint8_t *)(v3 + 215) & 2) != 0) {
            v4 = sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 428);
            if (v4 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
