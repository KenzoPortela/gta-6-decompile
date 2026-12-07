#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143741a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/scene/scene_141583e90.h"
#include "americas/src/sub_story/game/network/network_141b66710.h"
#include "americas/src/sub_story/game/camera/camera_1433f12c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"

uint64_t class_1465ef0e0::vf4(struct s_14004dc20_0 *a2)
{
    struct class_1465ef0e0 *self = this;
    struct s_143741a70_32 *v1;
    uint64_t v2, v5;
    struct s_143741a70_33 *v3;
    struct s_1433f12c0_0 *v4;
    uint128_t v6;
    uint32_t local_c;

    v1 = (struct s_143741a70_32 *)sub_144e6ea00(a2, self->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_143741a70_33 *)sub_144fbf8e0(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_1433f12c0_0 *)sub_141583e90(v3->f0x1c_32, ((void *)(v3->f0x20_64)), self->f0x14_32);
        if (v4 != NULL) {
            v5 = self->f0x18_64;
            if ((uint8_t)sub_1433f12c0(v4, ((void *)((int8_t)self->f0x27_8 < 0 ? (uint64_t)&self->f0x18_64 : (v5 != 0 ? v5 : (uint64_t)&g_14678d1bb))), ((uint64_t)(&local_c))) != 0) {
                v6 = local_c;
                v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)self->f0x28_32, v6) & v_fcmp_ole32x4(v6, (uint128_t)self->f0x2c_32));
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
