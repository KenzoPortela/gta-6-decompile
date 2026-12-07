#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419c390.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/weapons/weapons_14515da00.h"

uint64_t sub_14419c390(void)
{
    struct s_14419c390_32 *v1;

    v1 = (struct s_14419c390_32 *)sub_144f96b80();
    if (v1 == NULL) {
        return 0;
    }
    return sub_14515da00(v1->f0x30_8, v1->f0x9c_32);
}
