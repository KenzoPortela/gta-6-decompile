#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409f0200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/audio/audio_1409f0620.h"
#include "americas/src/sub_story/game/control/control_1409f0c30.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/physics/physics_1414ab300.h"
#include "americas/src/sub_story/game/camera/camera_1437cfbc0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/animation/animation_144ff8b70.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"
#include "americas/src/sub_story/game/scene/scene_145449c80.h"
#include "americas/src/sub_story/game/animation/animation_1456e5b60.h"

void sub_1409f0200(struct s_1409f0200_0 *a1, struct s_1409f03f0_0 *a2, struct s_1409f0200_2 *a3, uint64_t a4)
{
    uint32_t v1, v5;
    bool v2;
    struct s_1409f0200_32 *v3;
    struct s_1409f0200_33 *v4;

    if (__builtin_expect(!!(a2 == NULL || a3 == NULL), 0)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1409f0320(a3) != 0), 1)) {
        return;
    }
    if (!((a4 >> 40) & 1)) {
        v1 = a1->f0x924_32;
        v2 = v1 == (uint32_t)sub_14096c700(a3);
        sub_1409f04a0(a2, a3, v2);
        v3 = (struct s_1409f0200_32 *)sub_1408a1820(a3->f0x9c_32);
        if (v3 != NULL) {
            v3->f0x11_8 = v3->f0x11_8 & 0xf7;
        }
    }
    v4 = (struct s_1409f0200_33 *)sub_1409f0380(a3->f0x9c_32);
    if (v4 != NULL) {
        sub_1437d21f0(v4->f0x10_32, a2);
    }
    sub_1414ab3c0(a1, 27, 0);
    if (__builtin_expect(!!((a4 >> 32) & 1 || ((uint32_t)a4 & 0x10000010) == 16), 0)) {
        sub_1409f0c30(a3, a2, a1->f0x924_32, 0xa1585d6d, 0x3f800000);
    }
    sub_1409f03f0(a2, a3->f0x9c_32, 0);
    if (((uint8_t)a4 & 0x10) != 0) {
        v5 = a1->f0x924_32;
        if (v5 == (uint32_t)sub_14096c700(a3)) {
            sub_1409f0620(a3); return;
        }
    }
    return;
}

int8_t sub_1409f0320(struct s_1409f0320_0 *a1)
{
    uint8_t v1, v2;
    uint32_t v3;
    uint64_t v4;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = a1->f0x30_8;
        v3 = a1->f0x9c_32;
        if (__builtin_expect(!!(v2 != 2), 0)) {
            if (__builtin_expect(!!(v2 != 3), 0)) {
                return sub_145449c80(((struct s_142362d70_32 *)(*(uint64_u *)&g_1499aad30)), v3);
            }
            v4 = sub_144e59150(v3);
            if (__builtin_expect(!!((*(uint8_t *)(v4 + 16) & 4) == 0), 1)) {
                return sub_145449c80(((struct s_142362d70_32 *)(*(uint64_u *)&g_1499aad30)), v3);
            }
        } else {
            v4 = ((uint64_t)(sub_144db6340(v3)));
            if (__builtin_expect(!!((*(uint8_t *)(v4 + 1696) & 8) == 0), 1)) {
                return sub_145449c80(((struct s_142362d70_32 *)(*(uint64_u *)&g_1499aad30)), v3);
            }
        }
        v1 = 1;
    }
    return v1;
}

void *sub_1409f0380(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf3ed + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (__builtin_expect(!!(v4 != 0xffff), 0)) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

void sub_1409f03f0(struct s_1409f03f0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1409f0460_0 *v1;
    uint64_t v2;
    struct s_1404b8950_0 *v3;
    uint32_t local_1c;

    v1 = (struct s_1409f0460_0 *)sub_144ec2d10(a2);
    if (v1 == NULL) {
        return;
    }
    if (a1 != NULL) {
        v2 = sub_144e6ea40(a1->f0x9c_32);
        if (v2 != 0) {
            v3 = (struct s_1404b8950_0 *)sub_144e6e9f0(((void *)(v2)));
            local_1c = a3;
            sub_1404b8950(v3, 0x42da9210, &local_1c, 0x8000);
        }
    }
    sub_1409f0460(v1, a3); return;
}

void sub_1409f0460(struct s_1409f0460_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    a1->f0xe8_32 = a2;
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = ((uint64_t)(sub_144eb3550(*(uint32_u *)(v1 + 156))));
        if (v2 != 0) {
            sub_14505a950(((void *)(v2 + 128)), 16); return;
        }
    }
    return;
}

void sub_1409f04a0(struct s_1409f04a0_0 *a1, struct s_1409f04a0_1 *a2, uint8_t a3)
{
    uint32_t v1, v4, v11;
    struct s_1409f04a0_32 *v2;
    struct s_144f3ea40_0 *v3;
    uint64_t v5, v8, v12;
    struct s_1409f04a0_33 *v6;
    int32_t v7;
    struct s_1409f04a0_34 *v9;
    uint8_t v10;
    struct class_1466b34f0 *v13;
    uint64_t local_20;

    if (__builtin_expect(!!(a3 == 0), 1)) {
        return;
    }
    if ((uint8_t)sub_144e72d10(((struct s_14006bfa0_0 *)(a2->f0x20_64))) != 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_1452efd70(v1) != 0) {
        return;
    }
    if ((uint8_t)sub_144ff8f50(a2) != 0) {
        return;
    }
    v2 = (struct s_1409f04a0_32 *)sub_144fe39f0(v1);
    if (v2 == NULL) {
        v3 = (struct s_144f3ea40_0 *)(uint64_t)v1;
    } else {
        v3 = (struct s_144f3ea40_0 *)v2->f0x78_64;
        if ((uint8_t)sub_1451a56b0(v3, 524) != 0) {
            return;
        }
        if ((uint8_t)sub_1451a56b0(v3, 523) != 0) {
            return;
        }
    }
    v4 = a1->f0x9c_32;
    v5 = sub_144ef6280(v4);
    if (v5 != 0) {
        if ((*(uint8_t *)(v5 + 87) & 8) != 0 || (*(uint8_t *)(v5 + 227) & 8) != 0) {
            return;
        }
    }
    v6 = (struct s_1409f04a0_33 *)sub_144da10f0(v4);
    if (v6 != NULL && (v6->f0x3c0_8 & 4) != 0) {
        v7 = v6->f0x3b8_32;
        if (v7 >= 1) {
            v8 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v6)) + (v8 << 2) + 850) << 16 == 0x20000) {
                    return;
                }
                v8 = v8 + 1;
            } while ((uint64_t)v7 != v8);
        }
    }
    v9 = (struct s_1409f04a0_34 *)sub_144ef6280(v4);
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        v10 = 0;
    } else if ((v9->f0x72_8 & 2) != 0) {
        v10 = 8;
    } else {
        v11 = v9->f0xfc_32;
        v10 = (uint8_t)(v11 >> 14) & 8;
    }
    if (__builtin_expect(!!((uint8_t)(a2->f0xfa_8 - 9) < 3), 0)) {
        v12 = sub_144e6ea40(v4);
        if (v12 != 0) {
            v10 = (uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v12))))), 0xb6cbb687) == 0 ? (uint32_t)v10 : 8;
        }
    }
    v13 = (struct class_1466b34f0 *)sub_14130ca10();
    if (v13 != NULL) {
        ((struct class_1466b34f0 *)(v13))->ctor_2(0, v10);
    }
    local_20 = (uint64_t)v13;
    sub_140379840(a2, &local_20);
    return;
}
