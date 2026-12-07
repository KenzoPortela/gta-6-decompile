#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1436094d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4730.h"
#include "americas/src/sub_story/game/audio/audio_1436097a0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/camera/camera_1450e1b40.h"

int32_t class_146479d10__vf2(uint64_t a1, struct s_1436094d0_1 *a2)
{
    struct s_1436094d0_32 *v1;
    uint32_t v2, v8;
    struct s_1436094d0_33 *v3;
    struct s_1436094d0_34 *v4;
    struct s_1450e1b40_1 *v5;
    void *v6;
    struct s_1436094d0_35 *v7;
    struct s_1436094d0_36 *v9;
    struct s_1436094d0_37 *v10;
    uint64_t v11;
    uint8_t local_41[1];
    uint8_t local_40[32];

    v1 = (struct s_1436094d0_32 *)sub_144f96a30(a2->f0x88_64);
    if (v1 == NULL) {
        v2 = 0;
    L_b12:
        return v2;
    }
    v3 = (struct s_1436094d0_33 *)sub_144e6ea00(a2, 0);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1436094d0_34 *)sub_144f96a30(a2->f0x80_64);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1450e1b40_1 *)sub_144e58940(v3->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (void *)v4->f0x10_64;
    if (v6 == NULL) {
        return 0;
    }
    *(ptr_u *)local_40 = local_41;
    *(ptr_u *)&local_40[8] = (void *)sub_1436097a0;
    *(ptr_u *)&local_40[16] = (void *)sub_140004380;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    v7 = (struct s_1436094d0_35 *)VCALL(v6, 22)(v6, local_40, sub_140004380, sub_140004380);
    if (v7 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, 0xff9df153)   == 0) {
        return 0;
    }
    v8 = v7->f0x8_32;
    if (v8 != 0) {
        v9 = (struct s_1436094d0_36 *)sub_1450e1b40(v3, v5, v8);
        if (v9 != NULL) {
            v10 = (struct s_1436094d0_37 *)v9->f0x50_64;
            if (v10 != NULL) {
                v11 = sub_140ce4730(v1, v1->f0x54_32);
                v2 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)((int32_t)((uint32_t)v11 + 1) < *(uint16_u *)(v10->f0x10_64 + 24));
                goto L_b12;
            }
        }
    }
    return 0;
}
