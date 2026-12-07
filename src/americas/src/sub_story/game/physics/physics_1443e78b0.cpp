#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1443e78b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b9ab0.h"
#include "americas/src/sub_story/game/physics/physics_1443e7860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"

int32_t class_146620350::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443e78b0_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;
    struct s_144ef66b0_0 *v5;
    struct s_1443e78b0_33 *v6;
    uint64_t v7;

    v1 = (struct s_1443e78b0_32 *)sub_144e6ea00(a2, this->f0x18_32);
    if (v1 != NULL) {
        v2 = this->f0x1c_8;
        v3 = this->f0x14_32;
        v4 = v1->f0x9c_32;
        v5 = (struct s_144ef66b0_0 *)v1->f0x20_64;
        v6 = (struct s_1443e78b0_33 *)sub_144ef65c0(v5, v4, v3, v2, v2 ^ 1);
        if (v6 != NULL) {
            if (v6->f0x20_32 == this->f0x10_32) {
                v7 = sub_1415b9ab0(v5, v4, v3, (uint32_t)((int32_t)*(int16_u *)(v6->f0x10_64 + 848) >> 15) & 0xa00fc1e4, 0, 0, 0, ((uint64_t)(v6)));
                return v7;
            }
        }
    }
    return 0;
}
