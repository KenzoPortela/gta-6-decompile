#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143152e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

int8_t class_14671dd80::vf2(struct s_140242850_1 *a2)
{
    struct s_143152e20_32 *v1;
    struct s_144e8f3d0_0 *v2, *v3;
    uint8_t v4;
    uint64_t local_10;

    sub_140240750(((struct class_1463cd830 *)(a2->f0x18_64)), &local_10, this->f0x10_32, 1, 0);
    v1 = (struct s_143152e20_32 *)local_10;
    if (v1 == NULL) {
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 4) {
        v2 = (struct s_144e8f3d0_0 *)sub_144892d90(v1->f0x110_32);
        if (v2 == NULL) {
            v3 = v2;
            v4 = __clobbered_rcx;
        } else {
            v3 = (struct s_144e8f3d0_0 *)sub_144e8f2f0(v2, ((struct s_140001830_35 *)(&g_14ab45dd0)));
            v4 = (uint8_t)(uint64_t)v3;
        }
        return (v2 != NULL) & v4;
    }
    return 0;
}
