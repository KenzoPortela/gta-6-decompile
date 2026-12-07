#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14378f670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_140c4e860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int32_t class_14650e430__vf5(uint64_t a1, struct s_14378f670_1 *a2)
{
    uint64_t rbx;
    struct s_14378f670_32 *v1;
    uint32_t v2, v3;
    struct s_14378f670_33 *v4;
    uint64_t v5, v7;
    struct s_14004d4a0_0 *v6;
    uint8_t local_11;

    v1 = (struct s_14378f670_32 *)sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8);
    v2 = (rbx & 0xffffffffffffff00) | 2;
    if (v1 == NULL) {
        return v2;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_14378f670_33 *)sub_1450ab0d0(v3);
    if (v4 != NULL) {
        if ((v4->f0x4d0_8 & 8) != 0) {
            v5 = sub_144e6ea40(v3);
            if (v5 != 0) {
                v6 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v5);
                local_11 = 0;
                v7 = sub_14004d4a0(v6, 0xf89687bd, &local_11);
                v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(2 - ((uint8_t)v7 & local_11));
            }
        }
    }
    return v2;
}
