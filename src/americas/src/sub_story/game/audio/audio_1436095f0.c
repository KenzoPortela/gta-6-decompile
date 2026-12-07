#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1436095f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4730.h"
#include "americas/src/sub_story/game/audio/audio_1436097a0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/camera/camera_1450e1b40.h"

int32_t class_146479d10__vf3(uint64_t a1, struct s_1436095f0_1 *a2)
{
    struct s_1436095f0_32 *v1;
    struct s_1436095f0_33 *v2;
    struct s_1436095f0_34 *v3;
    struct s_1436095f0_35 *v4, *v5;
    void *v6, *v16;
    uint64_t v7, v9, v13, v15, v17;
    struct s_1436095f0_36 *v8;
    uint32_t v10;
    struct s_1436095f0_37 *v11;
    struct s_1436095f0_38 *v12;
    uint8_t v14;
    uint8_t local_49[1];
    uint8_t local_48[32];

    v1 = (struct s_1436095f0_32 *)sub_144f96a30(a2->f0x88_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1436095f0_33 *)sub_144e6ea00(a2, 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1436095f0_34 *)sub_144e6ea20(a2, 1);
    if (v3 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v4 = (struct s_1436095f0_35 *)((void * (*)(FD_ANYARGS))sub_144f96a30)(a2->f0x80_64, 28);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1436095f0_35 *)((void * (*)(FD_ANYARGS))sub_144e58940)(v2->f0x9c_32, 28);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (void *)v4->f0x10_64;
    if (v6 == NULL) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & (uint8_t)(uint64_t)v4);
    }
    *(ptr_u *)local_48 = local_49;
    *(ptr_u *)&local_48[8] = (void *)sub_1436097a0;
    *(ptr_u *)&local_48[16] = (void *)sub_140004380;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    v8 = (struct s_1436095f0_36 *)VCALL(v6, 22)(v6, local_48, sub_140004380, sub_140004380);
    if (v8 == NULL) {
        v9 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8, 0xff9df153)   == 0) {
        v9 = 0;
    } else {
        v10 = v8->f0x8_32;
        if (v10 == 0) {
            v9 = 0;
        } else {
            v11 = (struct s_1436095f0_37 *)sub_1450e1b40(v2, v5, v10);
            if (v11 == NULL) {
                v9 = 0;
            } else {
                v12 = (struct s_1436095f0_38 *)v11->f0x50_64;
                if (v12 == NULL) {
                    v13 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                    v14 = 0;
                    return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & v14);
                }
                v15 = sub_140ce4730(v1, v1->f0x54_32);
                v5 = (struct s_1436095f0_35 *)(((uint64_t)v12 & 0xffffffffffffff00) | 1);
                v16 = (void *)(*(uint64_u *)(v12->f0x10_64 + 16) + (uint64_t)(uint32_t)v15 * 24);
                if (*(uint32_u *)(v16 + 8) != 0xe4df46d5) {
                    v17 = (uint32_t)sub_14385df30(v2, v3, v16);
                    return (v17 & 0xffffffffffffff00) | ((uint8_t)v17 & (uint8_t)(uint64_t)v5);
                }
                v9 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & (uint8_t)(uint64_t)v5);
}
