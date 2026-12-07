#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142e8fe50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_140a0f4a0.h"
#include "americas/src/sub_story/game/system/system_140f31100.h"
#include "americas/src/sub_story/game/network/network_141511b60.h"
#include "americas/src/sub_story/game/scene/scene_14277c5e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"

void class_1462eb360::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1452da260_0 *v1;
    struct s_140f31100_0 *v2;
    void *v3;

    v1 = (struct s_1452da260_0 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_140f31100_0 *)sub_140a0f4b0(this->f0x8_32);
        if (v2 != NULL) {
            v3 = (void *)sub_1452da260(v1);
            if (v3 != NULL) {
                sub_141511b60(v3, v2, 4); return;
            }
        }
    }
    return;
}
