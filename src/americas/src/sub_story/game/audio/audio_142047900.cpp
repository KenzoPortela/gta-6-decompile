#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142047900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ed5a70.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

int8_t class_1464f7250::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142047900_32 *v1;
    struct s_140072980_0 *v2;
    uint64_t v3;
    struct s_142047900_33 *v4;
    struct s_142047900_34 *v5;
    uint8_t v6;

    v1 = (struct s_142047900_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140072980_0 *)sub_144f1bf10(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144ed5a70(v1, 9);
    if ((uint32_t)v3 == -1) {
        return 0;
    }
    v4 = (struct s_142047900_33 *)sub_140072980(v2, (uint32_t)v3);
    v5 = (struct s_142047900_34 *)sub_1400729e0(v2, (uint32_t)v3);
    if (v4 == NULL) {
        v6 = 1;
    } else {
        v6 = (v4->f0x5a_8 & 4) >> 2;
    }
    if (v5 == NULL || v6 == 0) {
        return v6;
    }
    return (v5->f0x5a_8 & 4) >> 2;
}
