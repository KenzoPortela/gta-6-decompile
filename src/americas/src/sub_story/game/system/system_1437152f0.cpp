#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1437152f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14047ce60.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/system/system_143715260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"

int8_t class_1464fa4f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1437152f0_32 *v1;
    uint64_t v2;
    struct s_1437152f0_33 *v3;
    struct s_1437152f0_34 *v4;
    float v5, v6, v8;
    bool v7;
    uint8_t v9;

    v1 = (struct s_1437152f0_32 *)sub_14047ce60(a2, this->f0x14_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_1437152f0_33 *)sub_14092e560(v1, ((void *)(v2)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1437152f0_34 *)sub_144ec0c60(v1->f0x9c_32, v3->f0x84_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0xf4_f32;
    v6 = *(float_u *)(v4->f0x10_64 + 44);
    v7 = f32_unordered(v5, v6);
    if (!f32_lessgreater(v5, v6) && !v7) {
        v8 = v4->f0xfc_f32;
        v9 = 1;
        if (v8 == v5) {
            return v9;
        }
    }
    return 0;
}
