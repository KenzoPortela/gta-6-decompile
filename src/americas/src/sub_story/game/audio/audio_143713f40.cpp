#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143713f40.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_143713eb0.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"

int32_t class_1464fad90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143713f40_32 *v1;
    struct s_144ec2da0_0 *v2;
    uint32_t v3;

    v1 = (struct s_143713f40_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 != NULL && (uint8_t)(v1->f0xfa_8 - 5) <= 1) {
        v2 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = as_f32((uint32_t)sub_1450487e0(v2)) != 0.0f;
            return v3;
        }
    }
    return 0;
}
