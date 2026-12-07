#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1400e8a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc6c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"

int8_t class_146611090::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142ffc6c0_0 *v1;
    uint8_t v2, v5, v6;
    struct s_1400e8a00_32 *v3;
    uint64_t v4;
    uint8_t local_c[4];

    v1 = (struct s_142ffc6c0_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1400e8a00_32 *)sub_144f661b0(v1, 1);
        if (v3 != NULL && (v3->f0x13a_8 & 0x40) != 0) {
            v4 = sub_142ffc6c0(v1, local_c);
            v5 = 1;
            v6 = v4;
        } else {
            v5 = 0;
            v6 = 0;
        }
        v2 = v5 & v6;
    }
    return v2;
}
