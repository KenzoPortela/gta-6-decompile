#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143af8ae0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_140606ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65040.h"
#include "americas/src/sub_story/game/physics/physics_14396d6c0.h"
#include "americas/src/sub_story/game/task/ai_143af8c30.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/scene/scene_1451f9a70.h"
#include "americas/src/sub_story/game/animation/animation_145218c30.h"

uint64_t sub_143af8ae0(struct s_143af8ae0_0 *a1, struct s_143af8ae0_1 *a2)
{
    uint64_t v1, v7, v10, v14;
    void *v2, *v6, *v12;
    struct s_143af8ae0_32 *v3;
    uint8_t v4;
    int32_t v5;
    struct s_143af8ae0_33 *v8;
    uint32_t v9, v13;
    float v11;
    uint64_t local_80;
    uint8_t local_78[32];

    v1 = a1->f0x8_64;
    a1->f0x264_32 = (uint32_t)sub_14396d6c0(a2->f0x60_64);
    a1->f0x224_8 = a1->f0x224_8 | 4;
    v2 = (void *)a2 + 16;
    v3 = (struct s_143af8ae0_32 *)sub_144e8f430(v2, *(uint32_u *)&g_149e5822c);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = v3->f0x14_32;
        if (v5 < 1) {
            v4 = 0;
        } else {
            v6 = (void *)v3->f0x18_64;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(v6 + (v7 << 3));
                if (v8 == NULL) goto continue_b8;
                v9 = v8->f0x8_32;
                if (v9 != 3 && v9 != 0) goto continue_b8;
                v10 = sub_140606ef0(v8->f0x0_32);
                v11 = *(float_u *)(sub_140c65040((uint32_t)v10) + 76);
                if (v11 == 0.0f) {
                    v4 = 1;
                    goto L_b10;
                }
            continue_b8:
                v7 = v7 + 1;
            } while (v7 < (uint64_t)v5);
            v4 = 0;
        }
    }
L_b10:
    v12 = (void *)(v1 & 0xfffffffffffffff0);
    if (sub_144e8f430(v2, *(uint32_u *)&g_14999ec04) != 0) {
        sub_145218c30(v12);
    } else if ((uint8_t)sub_1451f9a70(a2->f0x50_64) != 0) {
        sub_145218c30(v12);
    }
    v13 = (a1->f0x304_32 & 0xffffffef) | ((uint32_t)v4 << 4);
    a1->f0x304_32 = v13;
    if (v4 == 0 || (*(uint8_t *)(v12 + 177) & 8) != 0) {
        v14 = v13;
    } else {
        *(ptr_u *)local_78 = &local_80;
        *(ptr_u *)&local_78[8] = (void *)sub_143af8c30;
        *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
        local_80 = (uint64_t)v12;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        v14 = sub_1402e5b80(4, local_78);
    }
    return v14;
}
