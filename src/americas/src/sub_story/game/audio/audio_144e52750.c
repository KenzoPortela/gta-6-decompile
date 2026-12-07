#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e52750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int32_t sub_144e52750(struct s_144e52750_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t rbp;
    uint32_t v1, v3, v9;
    uint64_t v2;
    struct s_140d15620_1 *v4;
    struct s_144f02e30_0 *v5;
    struct s_144e52750_32 *v6;
    struct s_144e52750_33 *v7;
    bool v8;

    v1 = a1->f0x9c_32;
    v2 = sub_144e52850(v1);
    v3 = (rbp & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    if ((uint8_t)sub_144e725b0(v1) != 0) {
        return v3;
    }
    if ((uint8_t)sub_140051b90(a1->f0x20_64) != 0) {
        return v3;
    }
    v4 = *(ptr_u *)&g_14ab56e38;
    v5 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (v5 != NULL) {
        v6 = (struct s_144e52750_32 *)sub_144f02e30(v5, 0);
        if (v6 != NULL) {
            v7 = (struct s_144e52750_33 *)sub_144f3a220(v6->f0xe80_32);
            if (v7 == NULL) {
                a4 = __clobbered_r9;
            } else {
                if ((uint8_t)sub_144e238f0(v7->f0x9c_32) != 0) {
                    return v3;
                }
                a4 = __clobbered_r9;
            }
        }
    }
    v8 = v4 == NULL;
    if (v8 || (a1->f0xe8_32 & 0x380000) != 0x180000) {
        v9 = v1;
    } else {
        if ((uint8_t)sub_144fe0120(a1, v4, 1, (a4 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
            return v3;
        }
        v9 = a1->f0x9c_32;
    }
    if ((((uint8_t)sub_144e72530(v9) ^ 1) | v8) == 0) {
        return sub_14003eee0(v9, v4);
    }
    return 0;
}
