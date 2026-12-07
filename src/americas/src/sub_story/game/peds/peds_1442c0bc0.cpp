#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442c0bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1425543a0.h"
#include "americas/src/sub_story/game/peds/peds_1442c0b90.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1465cd790::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1442c0bc0_32 *v1;
    uint64_t v2;
    uint32_t v3, v4;
    uint8_t local_40[10];
    uint8_t local_30[32];

    v1 = (struct s_1442c0bc0_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = sub_144e2dfb0(v1->f0x9c_32);
        if ((uint8_t)v2 != 0) {
            v1 = (struct s_1442c0bc0_32 *)v2;
        } else {
            v3 = this->f0x11_8;
            v4 = this->f0x10_8;
            *(ptr_u *)local_30 = local_40;
            *(ptr_u *)&local_30[8] = (void *)sub_1425543a0;
            *(ptr_u *)local_40 = v1;
            *(uint16_u *)&local_40[8] = (v3 << 13) | v4;
            *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            v1 = (struct s_1442c0bc0_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
        }
    }
    return (uint64_t)v1;
}
