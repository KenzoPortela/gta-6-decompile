#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420de620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_14525f330.h"

int8_t class_14661ecd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420de620_32 *v1;
    struct s_1420de620_33 *v2;
    struct s_1420de620_34 *v3;
    uint32_t v4, v5;
    int32_t v6;

    v1 = (struct s_1420de620_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420de620_33 *)sub_14525f330(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1420de620_34 *)v2->f0x48_64;
            if (v3 != NULL) {
                v4 = v3->f0x1c_32;
                v5 = v3->f0x18_32;
                v6 = v4 + v5;
                return (v6 == 0) | ((v6 < 0) ^ add_overflow_s32(v4, v5));
            }
        }
    }
    return 0;
}
