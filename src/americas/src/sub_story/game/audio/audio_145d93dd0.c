#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d93dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_1437905c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_14650dfd0__vf5(uint64_t a1, struct s_145d93dd0_1 *a2)
{
    uint64_t rbx;
    uint8_t v1;
    uint64_t v2, v4;
    struct s_145d93dd0_32 *v3;
    struct s_145d93dd0_33 *v5;
    struct s_145d93dd0_34 *v6;

    v1 = a2->f0x8_8;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    v3 = (struct s_145d93dd0_32 *)sub_140a22d30(*(uint64_u *)a2->f0x0_64, v1);
    if (v1 == 1) {
        v4 = sub_1437905c0(v3);
    } else {
        v5 = (struct s_145d93dd0_33 *)sub_144da10f0(v3->f0x9c_32);
        v2 = (rbx & 0xffffffffffffff00) | 2;
        if (v5 == NULL) {
            return v2;
        }
        v6 = (struct s_145d93dd0_34 *)sub_144f3ea40(v5->f0x650_64, 137);
        if (v6 == NULL) {
            return v2;
        }
        v4 = ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)((v6->f0xd0_32 & 0x1fc0000) == 0x280000);
    }
    return (v2 & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)v4);
}
