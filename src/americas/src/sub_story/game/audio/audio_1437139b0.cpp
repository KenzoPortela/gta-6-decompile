#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437139b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_143713940.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_145334cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145334d00.h"

int8_t class_1464faeb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1437139b0_32 *v1;
    struct s_144ec2da0_0 *v2;
    uint128_t v3, v4;
    uint8_t v5;
    uint64_t v6;

    v1 = (struct s_1437139b0_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)(v1->f0xfa_8 - 5) > 1) {
        return 0;
    }
    v2 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = sub_145334d00(v2);
        v4 = sub_145334cd0(v2);
        v5 = 1;
        v6 = VCALL(v1, 144)(v1, 1);
        if (!(f32_max_x86(as_f32((uint32_t)v3 ^ 0x80000000), as_f32((uint32_t)v3)) > 1e-6f)) {
            v5 = f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v4)) > 1e-6f;
        }
        return (uint8_t)v6 & v5;
    }
    return 0;
}
