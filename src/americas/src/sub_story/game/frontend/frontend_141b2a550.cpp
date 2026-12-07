#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b2a550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/task/ai_140ed0440.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b2a6d0.h"
#include "americas/src/sub_story/game/network/network_141b2a710.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb2920.h"
#include "americas/src/sub_story/game/physics/physics_142fd19f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"

int32_t class_1463b08d0::vf6(struct s_141b2a550_1 *a2, void *a3)
{
    uint64_t rsi;
    uint32_t v1, v4;
    uint64_t v2;
    struct s_141b2a550_32 *v3;
    int32_t v5;
    uint8_t local_b8[64];
    uint8_t local_78[64];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == NULL) {
        return v1;
    }
    if ((uint8_t)sub_141b2a6d0(a2) != 0) {
        sub_142fd1cf0(a2, a3);
    } else {
        if ((a2->f0x10_8 & 1) == 0) {
            v2 = sub_14134d000(a2);
            v3 = (struct s_141b2a550_32 *)a2->f0x28_64;
        } else {
            v2 = a2->f0x28_64;
            v3 = (struct s_141b2a550_32 *)sub_14134d000(a2);
        }
        if ((uint8_t)sub_141b2a710(v3, ((void *)(v2))) != 0) {
            sub_145071840(((struct s_1400ff690_0 *)(local_78)));
            if ((a2->f0x10_8 & 1) == 0) {
                sub_141bb2920(((struct s_1400016d0_33 *)(a2->f0x28_64)), ((struct s_1400ff690_0 *)(local_78)));
            } else {
                sub_140dec010(((struct class_1463b5c60 *)(a2)), ((struct s_1401013c0_1 *)(local_78)));
            }
            sub_144fa06a0(((struct s_1401013c0_1 *)(local_78)), local_b8);
            *(uint128_t *)a3 = *(uint128_t *)local_b8;
            v4 = this->f0x20_32;
            if (v4 == 0) {
                return v1;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 81))(v3)   == 0) {
                return v1;
            }
            sub_14006e840(((struct class_146699e40 *)(VCALL(v3, 21)(v3))), ((struct s_14002cac0_1 *)(local_b8)), v4);
            if (*(uint8_t *)local_b8 != 0) {
                v5 = *(uint32_u *)&local_b8[4];
                if (v5 >= 0) {
                    if (VCALL(v3, 21)(v3)   != 0) {
                        sub_145026220(((struct class_146699e40 *)(VCALL(v3, 21)(v3))), (uint32_t)v5, local_b8);
                        *(uint128_t *)a3 = *(uint128_t *)&local_b8[48];
                    }
                }
            }
        } else if ((this->f0x2c_8 & 4) == 0) {
            v1 = 0;
        }
    }
    return v1;
}
