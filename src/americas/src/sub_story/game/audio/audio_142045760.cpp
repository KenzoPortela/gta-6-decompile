#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142045760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419ab240.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t class_1464fa9d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142045760_32 *v1;
    struct s_142045760_33 *v2;
    uint32_t v3, v4, v5, v6;

    v1 = (struct s_142045760_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142045760_33 *)sub_144eb3780(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x10_32;
    if ((~v3 & this->f0x14_32) != 0) {
        return 0;
    }
    v4 = v2->f0x14_32;
    if ((~v4 & this->f0x18_32) != 0) {
        return 0;
    }
    v5 = v2->f0x18_32;
    if ((~v5 & this->f0x1c_32) != 0) {
        return 0;
    }
    v6 = v2->f0x1c_32;
    if ((~v6 & this->f0x20_32) == 0 && (this->f0x24_32 & v3) == 0 && (this->f0x28_32 & v4) == 0 && (this->f0x2c_32 & v5) == 0) {
        return (this->f0x30_32 & v6) == 0;
    }
    return 0;
}
