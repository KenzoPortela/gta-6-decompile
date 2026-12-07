#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cef9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/peds/OutroDuration.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cefba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cefbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/scene/scene_141431370.h"
#include "americas/src/sub_story/game/camera/camera_144a503a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"

void sub_140cef9d0(struct s_140cef9d0_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        a1->f0x8ac_32 = 0;
        return;
    }
    if (*(uint8_t *)(v1 + 48) != 2) {
        a1->f0x8ac_32 = 0;
        return;
    }
    if (((uint8_t)a1->f0x8ac_32 & 4) != 0) {
        sub_140cefbe0(v1, (a2 & 0xffffffffffffff00) | 1, 0, 0xffffffff, 1);
    }
    if (((uint8_t)a1->f0x8ac_32 & 1) != 0) {
        sub_140cefa60(v1, a1);
    }
    if (((uint8_t)a1->f0x8ac_32 & 2) != 0) {
        sub_140cefba0(*(uint32_u *)(v1 + 156));
    }
    a1->f0x8ac_32 = 0;
    return;
}

void sub_140cefa60(struct s_140cefa60_0 *a1, struct s_140cefa60_1 *a2)
{
    struct s_140cefa60_32 *v1;
    struct s_144f3ea40_0 *v2;
    struct s_140cefa60_33 *v3;
    struct s_140cefa60_36 *v4;
    uint32_t v5;
    uint64_t v6;
    struct s_140cefa60_34 *v7;
    struct s_140cefa60_35 *v8;
    uint64_t local_48;
    uint8_t local_40[28];

    v1 = (struct s_140cefa60_32 *)sub_144fe39f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_14525fbb0(&local_48);
    v2 = (struct s_144f3ea40_0 *)v1->f0x80_64;
    v3 = (struct s_140cefa60_33 *)sub_1408a3b20(v2, 1);
    if (v3 != NULL) {
        if ((uint8_t)sub_144a503a0(v3, __noarg) == 0) {
            v4 = (struct s_140cefa60_36 *)v3->f0xa30_64;
            if (v4 == NULL) {
                return;
            }
            if (v4->f0x4_8 != 1) {
                return;
            }
            if (!(a2->f0x70_f32 >= v4->f0x8_f32)) {
                return;
            }
            local_48 = v3->f0xa70_64;
            v5 = v3->f0xb14_32;
            sub_1413f1060(v3, 1, 0, 0);
            v6 = local_48;
            goto L_b8;
        }
        v2 = (struct s_144f3ea40_0 *)v1->f0x80_64;
    }
    v7 = (struct s_140cefa60_34 *)sub_1408a3b20(v2, 141);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_140cefa60_35 *)v7->f0x208_64;
    if (v8 == NULL || v8->f0x4_8 != 1) {
        return;
    }
    if (!(a2->f0x70_f32 >= v8->f0x8_f32)) {
        return;
    }
    v6 = v7->f0x190_64;
    local_48 = v6;
    v5 = v7->f0x198_32;
    v7->f0x254_16 = 257;
L_b8:
    *(uint64_u *)&local_40[16] = 0x200000001;
    *(uint32_u *)&local_40[24] = 0;
    *(ptr_u *)&local_40[8] = a1;
    *(uint32_u *)local_40 = v5;
    sub_141431370(v6, local_40, 1);
    return;
}
