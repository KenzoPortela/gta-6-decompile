#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443e2b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/text/text_141be5130.h"
#include "americas/src/sub_story/game/audio/audio_1443e2ac0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465fff90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141be5130_0 *v1;
    uint8_t v2, v4;
    struct s_1443e2b00_32 *v3;

    v1 = (struct s_141be5130_0 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1443e2b00_32 *)sub_141be5130(v1);
        if (v3 == NULL) {
            v4 = __clobbered_rcx;
        } else if (v3->f0x3d7_8 != 1) {
            v4 = 0;
        } else {
            v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 13))(v3);
        }
        v2 = (v3 != NULL) & v4;
    }
    return v2;
}
