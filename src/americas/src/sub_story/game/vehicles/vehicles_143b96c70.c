#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b96c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140be86b0.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/network/network_1458675b0.h"

int8_t sub_143b96c70(struct s_1458675b0_0 *a1, struct s_143b96c70_1 *a2, struct s_143b96c70_2 *a3)
{
    struct s_143b96c70_32 *v1;
    struct s_1419b8030_0 *v2;
    struct s_143b96c70_33 *v3;
    uint32_t v4;
    uint64_t v5;

    if (a3 == NULL) {
        return sub_1458675b0(a1, a2, a3);
    }
    if (a3->f0x30_8 != 3) {
        return sub_1458675b0(a1, a2, a3);
    }
    v1 = (struct s_143b96c70_32 *)sub_144dd7510(a3->f0x9c_32);
    if (v1 == NULL) {
        return sub_1458675b0(a1, a2, a3);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0xa4c39ac1)   != 0) {
        if (a2->f0x8c_8 == 1) {
            v2 = (struct s_1419b8030_0 *)sub_144e9dbe0(v1->f0x9c_32);
            if (v2 != NULL) {
                sub_1419b8030(v2, 5, (__clobbered_r8 & 0xffffffffffffff00) | 3, 1);
            }
        }
    }
    v3 = (struct s_143b96c70_33 *)sub_144e24670(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = v3->f0x10_32;
        if (!((v4 >> 17) & 1)) {
            v3->f0x10_32 = v4 | 0x20000;
            v5 = v3->f0x30_64 | v3->f0x20_64;
            if (v5 != 0) {
                ((fn_t)v3->f0x38_64)((void *)v3 + 32, 17, a3, v5);
            }
        }
    }
    return sub_1458675b0(a1, a2, a3);
}
