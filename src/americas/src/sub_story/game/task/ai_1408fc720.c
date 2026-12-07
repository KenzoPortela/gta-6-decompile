#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1408fc720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"

int32_t sub_1408fc720(struct s_1408fc720_0 *a1)
{
    uint64_t rbp;
    struct s_1408fc720_32 *v1;
    struct s_144fb8950_0 *v2;
    uint8_t v3;
    struct s_1408fc720_33 *v4;
    uint32_t v5;
    struct s_1408fc720_34 *v6;
    struct s_1405c74a0_0 *v7;
    void *v8;
    struct s_1408fc720_35 *v9;
    uint8_t local_38[16];

    v1 = (struct s_1408fc720_32 *)a1->f0x10_64;
    v2 = (struct s_144fb8950_0 *)sub_144fab120(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (uint8_t)sub_144fb8930(v2);
    } else {
        v3 = 0;
    }
    sub_144f92f10(local_38, v1);
    v4 = (struct s_1408fc720_33 *)sub_145042180(local_38);
    if (v4 != NULL) {
        if ((~v3 & (sub_144f92f40(v4->f0xc_32, v4->f0x10_64, v4->f0x1c_32) != (uint64_t)v1)) != 0) {
            sub_1450422a0(local_38);
            rbp = 0;
            return rbp;
        }
    }
    sub_1450422a0(local_38);
    v5 = v1->f0x9c_32;
    v6 = (struct s_1408fc720_34 *)sub_144d9f7c0(v5);
    if (v6 != NULL) {
        if ((uint8_t)sub_144eada70(v6->f0x14_32, v6->f0x40_8, 4) != 0 || v6->f0x16f0_32 == 0xb283e4e4) {
            rbp = 0;
            return rbp;
        }
        if (v6->f0x1490_f32 > 0.0f) {
            v7 = (struct s_1405c74a0_0 *)sub_1409ec6b0(a1);
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if (v7 == NULL) {
                return rbp;
            }
            if ((uint8_t)sub_1405c74a0(v7, (__clobbered_rdx & 0xffffffffffffff00) | 1) == 0) {
                return rbp;
            }
        }
    }
    if (v3 == 0) {
        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)((a1->f0xd0_32 & 0x1fc0000) == 0x80000);
        return rbp;
    }
    v8 = (void *)sub_144e23bb0(v5);
    if (v8 != NULL) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        v9 = (struct s_1408fc720_35 *)sub_145130f70(v8, 1);
        if (v9 != NULL) {
            if ((v9->f0x5a_8 & 0x40) != 0) {
                return rbp;
            }
        }
    }
    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)((a1->f0xd0_32 & 0x1fc0000) == 0x80000);
    return rbp;
}
