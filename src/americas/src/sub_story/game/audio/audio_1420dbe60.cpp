#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420dbe60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7d8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"

int8_t class_1465ffff0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420dbe60_32 *v1;
    uint8_t v2, v3, v5;
    uint64_t v4;

    v1 = (struct s_1420dbe60_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
        return 0 & v2;
    }
    v3 = v1->f0x30_8;
    if (v3 != 4) {
        if (v3 != 2) {
            v2 = v3;
            return 0 & v2;
        }
        v4 = sub_14528e7f0(v1->f0x9c_32);
    } else {
        v4 = sub_144e7d8d0(v1);
    }
    v5 = 1;
    return v5 & (uint8_t)v4;
}
