#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142046540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_1402ba4e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1464f9290::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1402bac90_0 *v1;
    struct s_142046540_32 *v2;
    struct s_142046540_33 *v3;
    uint64_t v4;
    uint128_t v5, v6;
    float v7;
    uint32_t v8;

    v1 = (struct s_1402bac90_0 *)sub_144e587b0(a2, this->f0x10_32);
    v2 = (struct s_142046540_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v2 != NULL && v1 == NULL && v2->f0x30_8 == 3 && this->f0x1c_8 != 0) {
        v3 = (struct s_142046540_33 *)sub_144dd7540(v2->f0x9c_32);
        if (v3 == NULL) {
            v4 = 0;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v1 = (struct s_1402bac90_0 *)v3->f0x8a8_64;
    }
    if (v1 == NULL) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v5 = sub_1402bac90(v1);
    v6 = this->f0x14_32;
    v7 = this->f0x18_f32;
    v8 = (uint32_t)v_fcmp_ugt32x4(0, v6) | (uint32_t)v_fcmp_ole32x4(v6, v5);
    v4 = !(v7 >= 0.0f) ? v8 : (uint32_t)((v7 >= as_f32((uint32_t)v5)) & (uint8_t)v8);
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
