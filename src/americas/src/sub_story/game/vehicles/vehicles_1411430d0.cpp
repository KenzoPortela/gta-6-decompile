#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411430d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143180.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14660a310::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1411430d0_32 *v1;
    struct s_1411430d0_33 *v2;
    uint32_t v3, v5;
    uint64_t v4;
    struct s_1411430d0_34 *v6;
    uint32_t local_14;

    v1 = (struct s_1411430d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1411430d0_33 *)sub_144e23c00(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = this->f0x14_32;
        v4 = sub_140c89640(v2->f0x48_32);
        sub_141143180(&local_14, (uint32_t)v4, v3);
        v5 = local_14;
        if ((uint16_t)v5 != 0xffff) {
            v6 = (struct s_1411430d0_34 *)sub_141143140(v5);
            if (v6 != NULL) {
                return v6->f0x4_32 != 0;
            }
        }
    }
    return 0;
}
