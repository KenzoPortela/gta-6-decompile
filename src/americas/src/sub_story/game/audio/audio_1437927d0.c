#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437927d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ad70.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int8_t class_14650d940__vf5(uint64_t a1, struct s_1437927d0_1 *a2)
{
    struct s_1437927d0_32 *v1;
    struct s_1437927d0_33 *v2;
    uint32_t v3;
    uint64_t v4, v5;

    v1 = (struct s_1437927d0_32 *)sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8);
    if (v1 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 2;
    }
    v2 = (struct s_1437927d0_33 *)sub_144eda700(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x10888_32;
        v4 = sub_140a46a90(v3);
        if ((uint8_t)v4 != 0) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
        v5 = sub_140a46aa0(v3);
        v2 = (struct s_1437927d0_33 *)((v5 & 0xffffffffffffff00) | 1);
        if ((uint8_t)v5 != 0) {
            return (uint64_t)v2;
        }
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | 2;
}
