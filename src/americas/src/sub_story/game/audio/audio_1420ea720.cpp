#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420ea720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_140487ae0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1466075b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ea720_32 *v1;
    struct s_1420ea720_33 *v2;
    bool v3;

    v1 = (struct s_1420ea720_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420ea720_33 *)sub_140487b30(v1->f0x9c_32, this->f0x14_32, this->f0x18_32);
    if (v2 == NULL) {
        v3 = this->f0x10_32 == 0;
    } else {
        v3 = v2->f0x30_32 == this->f0x10_32;
    }
    return (uint32_t)v3;
}
