#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411c2340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/physics/physics_140c11710.h"
#include "americas/src/sub_story/game/system/system_140fdb110.h"
#include "americas/src/sub_story/game/audio/audio_1411c2580.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/camera/camera_142448100.h"
#include "americas/src/sub_story/game/camera/camera_142448170.h"
#include "americas/src/sub_story/game/audio/audio_1451a37d0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/task/ai_145501700.h"

void sub_1411c2340(struct s_1411c2340_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v6, v16, v17, v19, v21;
    struct s_1411c2340_32 *v2;
    struct s_1411c2340_36 *v3;
    void *v5, *v10, *v15;
    struct s_145501700_0 *v7;
    struct s_1411c2340_33 *v8;
    uint64_t v9, v13, v14, v22;
    uint8_t v11, v20;
    struct s_1411c2340_34 *v12;
    struct s_1411c2340_35 *v18;
    struct s_145501700_0 *v23;

    if (*(uint8_t *)a2 != 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1411c2340_32 *)sub_1411c2580(v1);
    if (v2 == NULL) {
        if (a1->f0x30_8 != 4) {
            return;
        }
        if ((uint8_t)sub_1451a37d0(v1) != 0) {
            v3 = (struct s_1411c2340_36 *)sub_140fdb9a0(v1);
            v4 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v5 = (void *)(v3->f0x8_64 & 0xfffffffffffffff0);
            if (sub_1453df200(*(uint8_t *)(v5 + 48)) == 0) {
                v6 = 0x1ffff;
            } else {
                v7 = *(ptr_u *)&g_149fd6820;
                if (v7 == NULL) {
                    v6 = 0x1ffff;
                } else {
                    sub_145501700(v7, v5, 0.0, 1);
                    v6 = 0x1ffff;
                }
            }
        } else {
            v8 = (struct s_1411c2340_33 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a1, 0x10002, 0, 1, 5);
            if (v8 == NULL) {
                v6 = 0x1ffff;
            } else {
                v9 = v8->f0x70_64;
                v10 = (void *)(((uint64_t)v8 + 31) & 0xfffffffffffffff0);
                if (v9 != 0) {
                    ((fn_t)v9)(v10);
                }
                if (v10 != NULL) {
                    *(ptr_u *)v10 = a3;
                    *(ptr_u *)(v10 + 8) = a2;
                    *(ptr_u *)(v10 + 16) = a1;
                }
                v8->f0x60_64 = (uint64_t)sub_142448100;
                v8->f0x68_64 = (uint64_t)sub_141b7b630;
                v8->f0x70_64 = (uint64_t)sub_140004380;
                v11 = a1->f0x30_8;
                v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3));
                v13 = v12->f0x8_32;
                v14 = v8->f0xb8_64;
                v15 = (void *)(((uint64_t)v8 + 135) & 0xfffffffffffffff0);
                v16 = (uint32_t)(((uint64_t)a1 - v12->f0x0_64) / v13) & 0x1ffff;
                v17 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v16 << 2));
                if (v14 != 0) {
                    ((fn_t)v14)(v15, v14, v13);
                }
                if (v15 != NULL) {
                    *(ptr_u *)v15 = a3;
                    *(ptr_u *)(v15 + 8) = a2;
                    *(uint32_u *)(v15 + 16) = v16 | (((uint32_t)v11 & 0x1f) << 17) | ((v17 << 5) & 0xffc00000);
                }
                v8->f0xa8_64 = (uint64_t)sub_142448170;
                v8->f0xb0_64 = (uint64_t)sub_141b7b630;
                v8->f0xb8_64 = (uint64_t)sub_140004380;
                v18 = *(ptr_u *)&g_14ab5cff8;
                v19 = (uint32_t)(((uint64_t)v8 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
                v6 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
            }
        }
        *(uint32_u *)a3 = v6;
        v20 = v6 != 0x1ffff;
    } else {
        v21 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v22 = sub_1453df200(a1->f0x30_8);
        v20 = 1;
        if (v22 != 0) {
            v23 = *(ptr_u *)&g_149fd6820;
            if (v23 != NULL) {
                sub_145501700(v23, a1, 0.0, 1);
            }
        }
    }
    *(uint8_t *)a2 = v20;
    return;
}
