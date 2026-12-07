#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414063c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_140334fa0.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1414064a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141406880.h"
#include "americas/src/sub_story/game/audio/audio_1443b5910.h"
#include "americas/src/sub_story/game/audio/audio_1443b7930.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"

int8_t class_146537e10::vf20(uint128_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1414063c0_32 *v1;
    uint32_t v2, v4;
    struct s_1414063c0_33 *v3;
    struct s_144fb8950_0 *v5;
    struct s_1414063c0_34 *v6;
    float v7, v8;
    uint128_t v9;
    uint64_t v10;
    uint128_t local_48;
    uint8_t local_38[12];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1414063c0_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1414063c0_33 *)sub_144e371c0(v2);
    if (v3 == NULL || (v3->f0x63_8 & 2) == 0) {
        sub_1414064a0(this, v1, a2, a4);
        sub_141406880(((struct class_1463ca1c0 *)(this)), v1);
        v4 = v1->f0x9c_32;
    } else {
        v4 = v2;
    }
    v5 = (struct s_144fb8950_0 *)sub_144fab120(v4);
    if (v5 == NULL) {
        sub_144ecf9b0();
        return 1;
    }
    if ((uint8_t)sub_144eadaa0(v5) != 0) {
        v6 = (struct s_1414063c0_34 *)sub_1443b7930(v4);
        if (v6 != NULL) {
            v7 = v6->f0x1c0_f32;
            local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_48, local_38);
            v8 = f32_max_x86(0.0f, v7 - *(float_u *)&local_38[8]);
            ((void * (*)(FD_ANYARGS))sub_1443b5d40)(v4,   &v9);
            if (as_f32((uint32_t)v9) > v8) {
                v10 = ((uint64_t)(((char *)(sub_144e371c0(v4))) + 98));
                (void)(atomic_xchg8(v10, 1));
            }
        }
    }
    sub_144ecf9b0();
    return 1;
}
