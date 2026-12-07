#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426c96b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/control/control_1426b9140.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144fe0ba0.h"
#include "americas/src/sub_story/game/network/network_14512aa90.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

int32_t sub_1426c96b0(struct class_1462638b0 *a1, struct s_1426c96b0_1 *a2, uint8_t a3, uint32_t a4)
{
    uint64_t rdi;
    uint64_t v1, v3, v4;
    uint32_t v2, v6, v7, v8;
    struct s_1426c96b0_32 *v5;
    struct s_1426c96b0_33 *v9;
    struct s_144fe0ba0_0 *v10;

    if (a2 == NULL) {
        return 0;
    }
    v1 = sub_14512aa90(a2, a2, a3, a4);
    v2 = a1->f0x130_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0;
        }
    }
    v8 = (rdi & 0xffffffffffffff00) | 1;
    if (v1 == v4) {
        return v8;
    }
    v9 = (struct s_1426c96b0_33 *)sub_145403e20(a1);
    if (v9 != NULL && v9->f0x30_8 == 3) {
        v10 = (struct s_144fe0ba0_0 *)sub_144f02de0(a2->f0x9c_32);
        if (v10 != NULL) {
            if ((uint8_t)sub_144fe0ba0(v10, v9->f0x9c_32) != 0) {
                return v8;
            }
        }
    }
    return 0;
}
