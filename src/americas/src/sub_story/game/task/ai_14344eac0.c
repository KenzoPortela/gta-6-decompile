#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14344eac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/renderer/renderer_140610990.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"

int32_t sub_14344eac0(struct class_146404bd0 *a1)
{
    uint64_t rdi;
    struct s_14344eac0_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v10;
    struct s_14344eac0_33 *v4;
    struct s_14344eac0_35 *v6;
    struct s_14344eac0_34 *v9;
    uint64_t v11, v14;
    struct s_1402648b0_0 *v12;
    void *v13;
    uint8_t local_38[16];

    v1 = (struct s_14344eac0_32 *)a1->f0x10_64;
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_144e72530(v3) != 0) {
        return v2;
    }
    v4 = (struct s_14344eac0_33 *)sub_144e63d10(v3);
    if (v4 != NULL && (v4->f0x234_8 & 0x10) != 0) {
        return 0;
    }
    if (a1->f0xd4_f32 > 4.0f) {
        return v2;
    }
    v5 = a1->f0x6f0_32;
    if (v5 != 0x1ffff) {
        v6 = *(ptr_u *)&g_1499fcb70;
        v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
        if ((v5 ^ v7) <= 0x1ffff) {
            v8 = v6->f0x30_32;
            if ((v7 & v8) == v8) {
                if (v6->f0x0_64 != 0) goto L_b11;
            }
        }
    }
    sub_144f92f00(local_38, v1);
    if ((uint8_t)sub_144f93220(local_38) != 0) {
        v9 = (struct s_14344eac0_34 *)sub_145042180(local_38);
        if (v9 != NULL && v9->f0xc_32 >= 2) {
            if (sub_140af88c0(v1) == 0) {
                sub_1450422a0(local_38);
                return 0;
            }
        }
    }
    sub_1450422a0(local_38);
L_b11:
    if ((a1->f0xa2f_8 & 0x40) == 0) {
        return v2;
    }
    v10 = v1->f0x9c_32;
    v11 = sub_144e6ea40(v10);
    if (v11 == 0) {
        v12 = NULL;
    } else {
        v12 = (struct s_1402648b0_0 *)sub_144e6e9f0(v11);
    }
    v13 = (void *)sub_144d9f7c0(v10);
    if (((v13 == NULL) | (v12 == NULL)) == 0) {
        v14 = sub_1402648b0(v12, 0x9835788b);
        if ((uint32_t)v14 >= a1->f0xb48_32) {
            v2 = (uint32_t)sub_140611b30(v13, 0.1f, 6.2831855f);
            return v2;
        }
    }
    return 0;
}
