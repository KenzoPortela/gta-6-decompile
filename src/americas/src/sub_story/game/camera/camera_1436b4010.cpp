#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b4010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_141b3e6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1438bff30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int32_t class_1464b1840::vf50(void *a2)
{
    struct s_1436b4010_32 *v1;
    uint32_t v2, v6, v10, v14;
    struct s_1436b4010_33 *v3;
    struct s_1436b4010_34 *v4;
    struct s_1436b4010_35 *v5, *v9;
    struct s_1436b4010_36 *v7;
    uint64_t v8, v15;
    struct s_1436b4010_37 *v11;
    struct s_1436b4010_38 *v12;
    struct s_1436b4010_39 *v13;
    struct s_140d15c50_0 *v16;

    v1 = (struct s_1436b4010_32 *)sub_144f200a0(this->f0x58_32);
    if (v1 == NULL) {
        return 33;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1436b4010_33 *)sub_144da10f0(v2);
    if (v3 == NULL) {
        return 77;
    }
    v4 = (struct s_1436b4010_34 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 102);
    if (v4 == NULL) {
        return 65;
    }
    if ((uint32_t)(((int32_t)(v4->f0xd0_32 << 7) >> 25) - 1) > 1) {
        return 325;
    }
    if ((uint8_t)sub_144da28f0(v2) != 0) {
        return 33;
    }
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v6 = v5->f0x9c_32;
    if ((uint8_t)sub_144e23920(v6) != 0) {
        return 224;
    }
    if ((uint8_t)sub_144eb1320(v6) != 0) {
        return 224;
    }
    if (sub_144e58980(v6) != 0) {
        return 299;
    }
    v7 = (struct s_1436b4010_36 *)sub_144fa1860(v6);
    if (v7 == NULL) {
        return 77;
    }
    v8 = v7->f0xe40_64;
    if ((v8 >> 42) & 1) {
        return 90;
    }
    if (((uint8_t)v8 & 0x20) != 0) {
        return 204;
    }
    if ((uint8_t)sub_144fc0700(v5) != 0) {
        return 290;
    }
    v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v10 = v9->f0x9c_32;
    v11 = (struct s_1436b4010_37 *)sub_144eda820(v10);
    if (v11 == NULL) {
        return 77;
    }
    if ((v11->f0x14_8 & 8) != 0) {
        return 290;
    }
    v12 = (struct s_1436b4010_38 *)sub_144da10f0(v10);
    if (v12 == NULL) {
        return 77;
    }
    v13 = (struct s_1436b4010_39 *)sub_144f3ea40(((struct class_146628a10 *)(v12->f0x650_64)), 16);
    if (v13 == NULL) {
        return 318;
    }
    if ((uint8_t)sub_1438c0b60(v13->f0xd0_32) == 0) {
        return 318;
    }
    v14 = v1->f0x9c_32;
    v15 = sub_144ef6280(v14);
    if (v15 == 0) {
        return 77;
    }
    if ((*(uint8_t *)(v15 + 35) & 8) != 0) {
        return 180;
    }
    if ((*(uint8_t *)(v15 + 175) & 8) != 0) {
        return 180;
    }
    v16 = (struct s_140d15c50_0 *)sub_140380350(v14);
    if (v16 != NULL) {
        if ((uint8_t)sub_140d15c50(v16, v9) != 0) {
            return 421;
        }
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
        if ((uint8_t)sub_144fe0120(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), v1, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
            return 313;
        }
    }
    return 1;
}
