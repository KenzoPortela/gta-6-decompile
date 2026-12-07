#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145763120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_140394970.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_140c11710.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#include "americas/src/sub_story/game/streaming/streaming_14148d350.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_144c99480.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"

void sub_145763120(struct class_1466ff1b0 *a1, struct s_145763120_1 *a2, void *a3, struct s_14065de60_0 *a4, uint64_t a5)
{
    struct s_145763120_36 *v1;
    uint32_t v2, v13, v14, v16, v17;
    struct s_145763120_35 *v3;
    uint8_t v4, v9;
    struct s_145763120_32 *v5;
    uint64_t v6, v11, v12;
    void *v7, *v8;
    struct s_145763120_33 *v10;
    struct s_145763120_34 *v15;

    v1 = (struct s_145763120_36 *)a5;
    if (a1->f0xc3_8 != 0) {
        return;
    }
    a1->f0xc3_8 = 1;
    sub_14065de60(a4, a3);
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_140394970(v2) != 0) {
        v3 = (struct s_145763120_35 *)sub_144fbf8e0(v2);
        sub_14524c040(g_14ab73240 + (int64_t)(int8_t)a2->f0xe24_8 * 40);
        v4 = atomic_add8((uint64_t)&v3->f0x40_8, 1);
        a1->f0xc4_8 = 1;
        a1->f0x114_32 = 0x1ffff;
        sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)a2->f0xe24_8 * 40);
    } else {
        v5 = (struct s_145763120_32 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v1, 0x2003d, 0, 1, 5);
        if (v5 != NULL) {
            v6 = v5->f0x70_64;
            v7 = (void *)(((uint64_t)v5 + 31) & 0xfffffffffffffff0);
            if (v6 != 0) {
                ((fn_t)v6)(v7);
            }
            if (v7 != NULL) {
                *(ptr_u *)v7 = a1;
                *(ptr_u *)(v7 + 8) = a2;
                *(ptr_u *)(v7 + 16) = v1;
            }
            v5->f0x60_64 = (uint64_t)sub_144c9b650;
            v5->f0x68_64 = (uint64_t)sub_141b7b630;
            v8 = (void *)(((uint64_t)v5 + 135) & 0xfffffffffffffff0);
            v5->f0x70_64 = (uint64_t)sub_140004380;
            v9 = v1->f0x30_8;
            v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
            v11 = v10->f0x8_32;
            v12 = v5->f0xb8_64;
            v13 = (uint32_t)(((uint64_t)v1 - v10->f0x0_64) / v11) & 0x1ffff;
            v14 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v13 << 2));
            if (v12 != 0) {
                ((fn_t)v12)(v8, v12, v11);
            }
            if (v8 != NULL) {
                *(ptr_u *)v8 = a1;
                *(uint32_u *)(v8 + 8) = v13 | (((uint32_t)v9 & 0x1f) << 17) | ((v14 << 5) & 0xffc00000);
            }
            v5->f0xa8_64 = (uint64_t)sub_144c9b6e0;
            v5->f0xb0_64 = (uint64_t)sub_1408d04c0;
            v5->f0xb8_64 = (uint64_t)sub_140004380;
            v15 = *(ptr_u *)&g_14ab5cff8;
            v16 = (uint32_t)(((uint64_t)v5 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            v17 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
            a1->f0x114_32 = v17;
            return;
        }
        a1->f0xc5_8 = 1;
    }
    v17 = 0x1ffff;
    a1->f0x114_32 = v17;
    return;
}
