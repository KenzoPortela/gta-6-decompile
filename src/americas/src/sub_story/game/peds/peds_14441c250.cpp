#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14441c250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144313760.h"
#include "americas/src/sub_story/game/peds/peds_144335050.h"
#include "americas/src/sub_story/game/renderer/renderer_14441c1c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146609290::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144313760_0 *v1;
    uint64_t v2;
    uint8_t local_d;
    uint8_t local_c[4];

    if (this->f0x14_32 != 0) {
        v1 = (struct s_144313760_0 *)sub_144e6ea00(a2, this->f0x10_32);
        if (v1 != NULL) {
            v2 = sub_144337060(v1, this->f0x14_32, local_c, &local_d);
            if ((uint8_t)v2 != 0) {
                if ((local_d & 1) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
