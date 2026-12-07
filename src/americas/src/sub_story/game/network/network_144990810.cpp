#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144990810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/system/system_143cecc10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

uint64_t class_146542c80::vf1(struct s_14004dc20_0 *a2)
{
    struct s_144990810_32 *v1;

    v1 = (struct s_144990810_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v1 = (struct s_144990810_32 *)sub_144eda820(v1->f0x9c_32);
        if (v1 != NULL && this->f0x10_8 != (uint8_t)((*(uint32_u *)(((char *)((void *)v1)) + 16) >> 6) & 1)) {
            return sub_142964af0(((struct s_142964af0_0 *)(v1)));
        }
    }
    return (uint64_t)v1;
}
