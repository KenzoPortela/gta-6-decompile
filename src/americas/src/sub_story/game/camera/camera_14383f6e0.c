#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14383f6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/animation/animation_144f666d0.h"

int32_t sub_14383f6e0(struct s_14383f6e0_0 *a1, void *a2, struct s_14383f6e0_2 *a3, int32_t a4)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    struct s_14383f6e0_33 *v3;

    v1 = *(uint32_u *)(a2 + ((uint64_t)*(uint32_u *)((void *)a1 + ((int64_t)a4 << 2) + 512) << 6) + 32);
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        return 2;
    }
    if (*(uint64_u *)v2 == 0) {
        return 2;
    }
    v3 = (struct s_14383f6e0_33 *)sub_140aaaec0(v1);
    if (v3 != NULL && v3->f0x30_8 == 3) {
        if ((uint8_t)sub_144f666d0(v3->f0x9c_32) == 0 && (a1->f0x57_8 & 1) != 0) {
            return 2;
        }
    }
    if ((a1->f0x57_8 & 8) != 0) {
        v4 = 2;
    } else {
        v5 = *(uint32_u *)(sub_144ed5ad0(a1->f0x90_64, a3->f0xf8_32) + 36);
        if (a4 != 7 || v5 != 1) {
            if (a4 != 8) {
                return 2;
            }
            if (v5 != 2) {
                return 2;
            }
            v6 = 88;
        } else {
            v6 = 87;
        }
        sub_1414dfc00(a3, v6, 1);
        v4 = 1;
    }
    return v4;
}
