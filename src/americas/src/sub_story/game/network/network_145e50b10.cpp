#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145e50b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_145e50ad0.h"

int8_t class_1466005f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e50b10_32 *v1;
    struct s_145e50b10_33 *v2;
    struct s_145e50b10_34 *v3;
    uint64_t v4, v6;
    struct s_145e50b10_35 *v5;

    v1 = (struct s_145e50b10_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145e50b10_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_145e50b10_34 *)sub_144dd7540(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0x10_8 & 0x20) == 0) {
        return 0;
    }
    v4 = v3->f0x898_64;
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_145e50b10_35 *)sub_144dd7540(v1->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    if ((v5->f0x10_8 & 0x20) == 0) {
        v6 = 0;
    } else {
        v6 = v5->f0x898_64;
    }
    return (v6 == v4) & (v6 != 0);
}
