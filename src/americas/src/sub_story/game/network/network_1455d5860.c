#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d5860.h"
#include "americas/src/sub_story/game/camera/camera_144a5b3d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68fc0.h"
#include "americas/src/sub_story/game/physics/physics_145518b20.h"

void sub_1455d5860(uint8_t a1)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v1 = 0x4021;
        for (;;) {
            *(uint32_u *)(g_14a04e743 + v1) = 0;
            *(uint32_u *)(g_14a04eb93 + v1) = 0;
            *(uint64_u *)(g_14a04ec1f + v1) = 0;
            *(uint64_u *)(g_14a04ec27 + v1) = 0xff7fffff7f7fffff;
            *(uint16_u *)(g_14a04ec2f + v1) = 15;
            if (v1 == 0xfd3a1) {
                return;
            }
            v1 = v1 + 2320;
        }
    }
    v2 = 0x4014;
    do {
        *(uint32_u *)(g_14a04e750 + v2) = 0;
        *(uint32_u *)(g_14a04eba0 + v2) = 0;
        *(uint64_u *)(g_14a04ec2c + v2) = 0;
        v2 = v2 + 2320;
    } while (v2 != 0xfdca4);
    return;
}
