#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14441c170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_14441c100.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144fde3f0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int8_t class_1466092f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441c170_32 *v1;
    uint64_t v2, v4;
    void *v3;

    v1 = (struct s_14441c170_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_14520f7a0(v1->f0x9c_32)));
        if (v2 != 0) {
            v3 = (void *)(v2 + 3008);
            v4 = ((uint64_t)(sub_144fde3f0(v3)));
            if ((uint8_t)v4 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
