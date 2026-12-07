#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145597ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_1420e5a50.h"
#include "americas/src/sub_story/game/text/text_143739830.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t class_14660f890::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145597ee0_32 *v1;
    struct s_145597ee0_33 *v2;
    uint64_t v3;

    v1 = (struct s_145597ee0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145597ee0_33 *)sub_144fa1860(v1->f0x9c_32);
    if (v2 != NULL && (~v2->f0xe58_64 & this->f0x18_64) == 0 && (~v2->f0xe60_64 & this->f0x20_64) == 0) {
        v3 = ~v2->f0xe68_64 & this->f0x28_64;
        return (v3 & 0xffffffffffffff00) | (uint8_t)(v3 == 0);
    }
    return 0;
}
