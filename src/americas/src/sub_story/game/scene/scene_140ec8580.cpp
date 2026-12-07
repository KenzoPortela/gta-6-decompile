#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140ec8580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/scene/scene_140ec8750.h"
#include "americas/src/sub_story/game/scene/scene_140fe99d0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int32_t class_1465a9830::vf24()
{
    uint64_t rdi;
    uint32_t v1, v3, v6, v8, v10, v12;
    struct s_140ec8580_33 *v2;
    struct s_140ec8580_35 *v4;
    uint64_t v5;
    struct s_140ec8580_37 *v7;
    uint8_t v9;
    struct s_140ec8580_41 *v11;
    struct s_144fb8950_0 *v13;

    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v2 = (struct s_140ec8580_33 *)sub_1450f21c0(v1);
    if (v2 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64))) != 0), 0)) {
            return 0;
        }
    }
    if ((uint8_t)sub_140ec8710(this->f0xc4_32, *(uint32_u *)&g_14abbef40) != 0) {
        return 0;
    }
    v3 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v4 = (struct s_140ec8580_35 *)sub_144dd1230(v3);
    if (v4 != NULL) {
        v5 = sub_140ec8700(v4->f0x10_8, v4->f0x108_32);
        if ((uint32_t)v5 > (uint32_t)f32_to_i64_trunc(*(float_u *)(g_1499fa138 + ((uint64_t)*(uint8_t *)&g_1499fa144 << 2)))) {
            return (rdi & 0xffffffffffffff00) | 1;
        }
    }
    v6 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v7 = (struct s_140ec8580_37 *)sub_144e63d10(v6);
    v8 = (rdi & 0xffffffffffffff00) | 1;
    if (v7 == NULL) {
        v9 = 1;
    } else {
        v9 = -1000000.0f == v7->f0x648_f32;
    }
    v10 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    if (__builtin_expect(!!(sub_144dd7510(v10) != 0), 1)) {
        return v8;
    }
    if ((v9 | ((this->f0x68_8 & 2) >> 1)) == 0) {
        if ((uint8_t)sub_140fe9fa0(this->f0xb8_32, *(uint32_u *)&g_14abbef40) == 0) {
            return v8;
        }
    }
    if ((uint8_t)sub_140ec8730(this) != 0) {
        v11 = ((struct s_14002d130_34 *)(*(ptr_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 56)));
        if (v11 == NULL) {
            return v8;
        }
        if (v11->f0x156_8 != 1) {
            return v8;
        }
    }
    v12 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v13 = (struct s_144fb8950_0 *)sub_144fab120(v12);
    if (v13 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144fb8930(v13) != 0) {
        return v8;
    }
    return sub_144eadaa0(v13);
}

int32_t sub_140ec8700(uint8_t a1, uint32_t a2)
{
    if ((a1 & 1) != 0) {
        return sub_144dc06c0(a2);
    }
    return 0;
}

int8_t sub_140ec8710(uint32_t a1, uint32_t a2)
{
    return a2 - a1 < f32_to_i32_trunc(*(float_u *)(g_1499fa3a8 + ((uint64_t)*(uint8_t *)&g_1499fa3b4 << 2)));
}

int8_t sub_140ec8730(struct class_1465a9830 *a1)
{
    return sub_140ec8750(a1, f32_to_i32_trunc(*(float_u *)(g_1499fa138 + ((uint64_t)*(uint8_t *)&g_1499fa144 << 2))));
}
