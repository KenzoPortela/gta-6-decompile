#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e4eea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_144421760.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"

int8_t class_1466064d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e4eea0_32 *v1;
    uint64_t v2;
    struct s_145e4eea0_33 *v3;
    uint8_t v4;

    v1 = (struct s_145e4eea0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
        v2 = sub_144fe4680(v1);
        if (v2 != 0) {
            return 1;
        }
    }
    v3 = (struct s_145e4eea0_33 *)sub_144de6230(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = 1;
        if (v3->f0x30_8 == 3) {
            return v4;
        }
    }
    return 0;
}
