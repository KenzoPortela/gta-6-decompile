#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14559cac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400580f0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/physics/physics_1446033a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/scene/scene_145148900.h"

int8_t class_1466462a0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14559cac0_32 *v1;
    struct s_14559cac0_33 *v2, *v3;
    struct s_14559cac0_34 *v4;
    uint8_t v5;
    struct s_14559cac0_35 *v6;
    struct s_14559cac0_36 *v7;

    v1 = (struct s_14559cac0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_14559cac0_33 *)sub_144ea4d00();
    if (v1 == NULL) {
        return 0;
    }
    if (this->f0x14_8 == 1) {
        v3 = v2;
        return v2->f0x12c_32 == 0;
    }
    v3 = (struct s_14559cac0_33 *)sub_145148900(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    if (this->f0x15_8 == 1) {
        return v2->f0x12c_32 == 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 132))(v3, 0.0)   == 0) {
        return 0;
    }
    v4 = (struct s_14559cac0_34 *)sub_1411d14d0(v3->f0x140_32);
    v5 = 1;
    if (v4 == NULL) {
        return v5;
    }
    v6 = (struct s_14559cac0_35 *)v4->f0x20_64;
    if (v6 != NULL) {
        v7 = (struct s_14559cac0_36 *)v6->f0x3b8_64;
        v5 = v7->f0x4a_8 ^ 1;
    }
    return v5;
}
