#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14151fee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140a60380.h"
#include "americas/src/sub_story/game/streaming/streaming_14151ff40.h"
#include "americas/src/sub_story/game/streaming/streaming_14151ff70.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146619810::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14151fee0_32 *v1;
    struct s_140a60480_0 *v2;
    uint8_t v3;
    uint128_t v4;
    float v5;

    v1 = (struct s_14151fee0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140a60480_0 *)sub_14151ff70(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = this->f0x18_8;
        ((struct s_14151ff40_16 * (*)(FD_ANYARGS))sub_14151ff40)(v2,   &v4);
        v5 = this->f0x14_f32;
        if (v3 == 1) {
            return v5 > as_f32((uint32_t)v4);
        }
        return as_f32((uint32_t)v4) >= v5;
    }
    return 0;
}
