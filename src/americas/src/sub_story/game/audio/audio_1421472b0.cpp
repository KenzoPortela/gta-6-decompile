#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1421472b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

int32_t class_146705a30::vf36(struct class_1462e6510 *a2)
{
    uint64_t rdi;
    uint8_t v1;
    struct s_1421472b0_33 *v2;
    struct s_1421472b0_34 *v3;
    uint64_t v4;
    uint32_t v5;
    struct s_1421472b0_32 *v6;
    uint64_t local_18;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x30_8;
    if (v1 != 4) {
        if (v1 != 2) {
            return 0;
        }
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_18);
        v2 = (struct s_1421472b0_33 *)local_18;
        if ((uint8_t)sub_145228e20(((struct s_14023d040_32 *)(v2->f0x8_64)), v2->f0x48_32) != 0) {
            v3 = (struct s_1421472b0_34 *)sub_144e68150(a2->f0x9c_32);
            if (v3 != NULL) {
                if ((int32_t)v3->f0x4ac_32 > 1) {
                    return ((uint64_t)&local_18 & 0xffffffffffffff00) | 1;
                }
            }
        }
    } else {
        if (a2->f0xc0_16 == 10) {
            return 0;
        }
        v4 = sub_144f399e0(a2->f0x9c_32);
        v5 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v4 == 0) {
            return v5;
        }
        if ((uint8_t)class_1462e6510__vf81((struct class_1462e6510 *)a2) == 0) {
            return v5;
        }
        v6 = (struct s_1421472b0_32 *)a2->f0x28_64;
        if (v6 == NULL || v6->f0x8_64 == 0) {
            return v5;
        }
    }
    return 0;
}
