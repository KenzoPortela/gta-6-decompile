#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142043ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

int8_t class_1464fdb50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142043ee0_32 *v1;
    struct s_142043ee0_33 *v2;
    int32_t v3, v4, v5, v7;
    uint8_t v6;

    v1 = (struct s_142043ee0_32 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142043ee0_33 *)sub_144f68b80(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0xcc84_32;
    v4 = this->f0x18_32;
    v5 = this->f0x1c_32;
    v6 = 1;
    if (((v3 > v5) | (v3 < v4)) != 1) {
        return v6;
    }
    if (this->f0x10_8 == 1 && (v7 = v2->f0xcc88_32, ((v7 > v5) | (v7 < v4)) != 1)) {
        return v6;
    }
    return 0;
}
