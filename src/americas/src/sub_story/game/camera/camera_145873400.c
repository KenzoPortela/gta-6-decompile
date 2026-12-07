#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145873400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_141b75b10.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb2920.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450705d0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"

void sub_145873400(struct class_1463b0070 *a1, struct s_145873400_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v9, v10;
    bool v6;
    uint64_t v7, v8;
    uint8_t local_68[64];

    if (a1 == NULL) {
        return;
    }
    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2);
    if (a1->f0x3b8_32 != v1) {
        a1->f0x3b8_32 = v1;
    }
    v2 = a1->f0x138_32;
    v3 = a2->f0x10_32;
    if (((uint8_t)v3 & 1) != (uint8_t)((v2 & 8) >> 3)) {
        v4 = (v2 & 0xfffffff7) + ((uint64_t)(v3 & 1) << 3);
        a1->f0x138_32 = v4;
        v5 = a2->f0x10_32;
    } else {
        v5 = v3;
        v4 = v2;
    }
    v6 = ((uint8_t)v5 & 1) == 0;
    if (v6) {
        v7 = a2->f0x28_64;
    } else {
        v7 = sub_14134d000(a2);
    }
    v8 = a1->f0x10_64;
    if (((v8 != 0) & (v7 == v8)) == 0) {
        sub_145071840(local_68);
        if (v6) {
            sub_141bb2920(a2->f0x28_64, local_68);
        } else {
            sub_140dec010(a2, local_68);
        }
        sub_145873560(a1, local_68, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        if (v7 == 0) {
            v9 = a2->f0x70_32;
            if (3.1415927f >= as_f32(v9 & 0x7fffffff)) {
                a1->f0x21c_32 = v9;
            }
        }
        v5 = a2->f0x10_32;
        v4 = a1->f0x138_32;
    }
    v10 = v5 & 0x20;
    if ((uint8_t)(v10 >> 5) != (uint8_t)((v4 >> 17) & 1)) {
        a1->f0x138_32 = (v10 << 12) | (v4 & 0xfffdffff);
    }
    return;
}

void sub_145873560(struct s_1458735e0_0 *a1, struct s_140fc3930_1 *a2, uint32_t a3)
{
    void *v1;
    uint8_t local_68[64];

    v1 = (void *)a1 + 368;
    sub_145072400(local_68, v1);
    if ((uint8_t)sub_1451ab600(local_68, a2, 1.1920929e-7f) == 0) {
        if ((uint8_t)sub_144fa4610(a2) != 0) {
            sub_140fc3930(v1, a2);
            sub_1458735e0(a1, a2, local_68, a3);
        }
    }
    return;
}

void sub_1458735e0(struct s_1458735e0_0 *a1, struct s_144fa45e0_0 *a2, struct s_144fa45e0_0 *a3, uint32_t a4)
{
    uint64_t v1;
    struct s_1458735e0_32 *v2;
    struct s_1458735e0_33 *v3;
    void *v4, *v5, *v7, *v8;
    struct s_1458735e0_34 *v6;

    if ((uint8_t)a4 != 0) {
        v1 = a1->f0x150_64;
        if (((uint32_t)v1 & 0x20004800) != 0) {
            a1->f0x150_64 = v1 & 0xffffffffdfffb7ff;
        }
    }
    v2 = (struct s_1458735e0_32 *)sub_144fa45e0(a3, 1);
    sub_141b75b10(a1, v2);
    v3 = (struct s_1458735e0_33 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v3 != NULL && (v3->f0x10_8 & 1) != 0) {
        VCALL(v3, 9)(v3, a2, a3, a4);
    }
    if (v2 != NULL) {
        v4 = (void *)v2->f0x28_64;
        if (v4 != NULL) {
            v5 = (void *)sub_1450705d0(v4 + 24, 17);
            if (v5 != NULL) {
                sub_14374b3f0(v5, 1);
            }
        }
    }
    v6 = (struct s_1458735e0_34 *)sub_144fa45e0(a2, 1);
    if (v6 != NULL) {
        v7 = (void *)v6->f0x28_64;
        if (v7 != NULL) {
            v8 = (void *)sub_1450705d0(v7 + 24, 17);
            if (v8 != NULL) {
                sub_14374b3f0(v8, 0); return;
            }
        }
    }
    return;
}
