#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144426550.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1444264e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6960.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"

int8_t class_146604310::vf4(struct s_14004dc20_0 *a2)
{
    uint32_t v1;
    struct s_144426550_33 *v2;
    uint64_t v3, v4;

    v1 = *(uint32_u *)(((char *)(sub_144e6ea00(a2, this->f0x10_32))) + 156);
    v2 = (struct s_144426550_33 *)sub_14534c940(v1);
    if (v2 == NULL) {
        v3 = (__clobbered_rcx & 0xffffffffffffff00) | 255;
    } else {
        v3 = (__clobbered_rcx & 0xffffffffffffff00) | v2->f0x10_8;
    }
    v4 = sub_144ef6960(v3, this->f0x14_32, this->f0x18_32, this->f0x20_32, this->f0x24_32, this->f0x28_32, 0);
    return (int32_t)v4 >= (int32_t)this->f0x1c_32;
}
