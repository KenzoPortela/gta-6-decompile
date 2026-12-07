#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143604050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_140675780.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/streaming/streaming_143604040.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/task/ai_14541f4d0.h"
#include "americas/src/sub_story/game/stats/stats_145897990.h"

void *class_146478550::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_143604050_32 *v1;
    uint32_t v2, v4, v8, v11;
    struct s_143604050_33 *v3;
    struct s_143604050_34 *v5;
    uint64_t v6, v14;
    struct s_143604050_35 *v7;
    struct s_143604050_36 *v9;
    struct s_143604050_37 *v10;
    int32_t v12, v15;
    void *v13;
    int64_t v16;
    struct s_143604050_38 *v17;

    v1 = (struct s_143604050_32 *)sub_144e6ea00(a3, (uint32_t)this->f0x8_8 ^ 1);
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0xe4df46d5;
        return a2;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_143604050_33 *)sub_144dd7510(v2);
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1406d3be0(v2) == 0), 1)) {
            v4 = v3->f0x9c_32;
            v5 = (struct s_143604050_34 *)sub_144eb3780(v4);
            if (v5 != NULL) {
                v6 = sub_1450e1ce0(v4, v1, 1, 1, 0);
                v7 = (struct s_143604050_35 *)sub_1451eddb0(v5->f0x8_64, (uint32_t)v6);
                if (v7 != NULL) {
                    v8 = v7->f0x14_32;
                    *(uint32_u *)a2 = v8;
                    return a2;
                }
            }
        }
    }
    if ((uint8_t)sub_140ea2410(v2) != 0) {
        *(uint32_u *)a2 = 0xe4dce8dc;
        return a2;
    }
    v9 = (struct s_143604050_36 *)sub_144e63d10(v2);
    if (__builtin_expect(!!(v9 != NULL && (v9->f0x234_8 & 0x40) != 0), 0)) {
        *(uint32_u *)a2 = 0x28a47e80;
        return a2;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f988c0(v2) != 0), 1)) {
        *(uint32_u *)a2 = 0x4e8e62e6;
        return a2;
    }
    v10 = (struct s_143604050_37 *)sub_144da10f0(v2);
    if (v10 == NULL) {
        *(uint32_u *)a2 = 0xe4df46d5;
        return a2;
    }
    v11 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v10)) + 288)), 366);
    if (v11 == -1) {
        *(uint32_u *)a2 = 0xe4df46d5;
        return a2;
    }
    v12 = v10->f0x28c_32;
    if (v12 < 1) {
        sub_143604200(a2, v1);
        return a2;
    }
    v13 = ((char *)((void *)v10)) + 656;
    v14 = v12;
    do {
        if ((*(uint32_u *)v13 ^ v11) > 255) goto continue_b19;
        v15 = *(uint32_u *)(((char *)(v13)) + 4);
        if (((uint32_t)v15 & 0x7fffffff) != 0x2e8f0f05) goto continue_b19;
        if (v15 < 0) {
            v16 = 0xffffffff;
        } else {
            v16 = *(uint32_u *)(((char *)(v13)) + 16);
        }
        v17 = (struct s_143604050_38 *)sub_14541f4d0(v16);
        if (v17 == NULL) break;
        v8 = v17->f0xa8_32;
        *(uint32_u *)a2 = v8;
        return a2;
    continue_b19:
        v13 = ((char *)(v13)) + 24;
        v14 = v14 - 1;
    } while (v14 != 0);
    sub_143604200(a2, v1);
    return a2;
}

int8_t class_146478550__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x6e87254a) | (a2 == 0xb222709b);
}

void *class_146478550__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb222709b;
    return a2;
}

void sub_143604200(void *a1, struct s_143604200_1 *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_140ea43e0(a2, 1) == 0), 0)) {
        if ((uint8_t)sub_145897990(a2) != 0) {
            v1 = 0x59548f55;
        } else if ((uint8_t)sub_1406758b0(a2->f0x9c_32) != 0) {
            v1 = 0xf2758ce8;
        } else {
            v1 = (uint8_t)sub_1406758d0(a2->f0x9c_32) != 0 ? (uint32_t)0xf2758ce8 : 0xf3bd8ea5;
        }
    } else {
        v1 = 0x59548f55;
    }
    *(uint32_u *)a1 = v1;
    return;
}
