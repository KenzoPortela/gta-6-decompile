#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1437275f0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/network/network_143727550.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464f24b0::vf11(struct s_14004dc20_0 *a2, void *a3)
{
    uint64_t v1, v3;
    struct s_1437275f0_32 *v2;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x20_32)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1437275f0_32 *)VCALL(a3, 43)(a3);
    if (v2 == NULL) {
        return 0;
    }
    if (this->f0x24_8 != 0 || (this->f0x25_8 == 1 && v2->f0x6138_64 != 0)) {
        v3 = sub_140b2f220(((struct s_140b2f220_0 *)(v2)), ((void *)(v1)));
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    return 0;
}
