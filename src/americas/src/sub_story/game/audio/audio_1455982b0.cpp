#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455982b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140117ee0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1466074f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1455982b0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_14;

    v1 = (struct s_1455982b0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
        if (v3 == 0) {
            v2 = 0;
        } else {
            sub_140117ee0(((struct s_140117ee0_0 *)(v3 + 8144)), &local_14);
            v2 = ((uint64_t)&local_14 & 0xffffffffffffff00) | (uint8_t)(local_14 == this->f0x10_32);
        }
    }
    return v2;
}
