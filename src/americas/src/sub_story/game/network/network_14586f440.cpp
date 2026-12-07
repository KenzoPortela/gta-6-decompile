#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14586f440.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/network/network_14059d3b0.h"
#include "americas/src/sub_story/game/physics/physics_14124a200.h"
#include "americas/src/sub_story/game/network/network_141b6d310.h"
#include "americas/src/sub_story/game/network/network_1440423a0.h"
#include "americas/src/sub_story/game/network/network_14586f4b0.h"

uint64_t sub_14586f440(struct s_14586f440_0 *a1)
{
    struct s_14586f440_32 *v1;
    uint32_t v2, v3;

    sub_14586f4b0(a1);
    if (a1->f0x48_64 != 0) {
        sub_144042420(((char *)((void *)a1)) + 72);
    }
    v1 = (struct s_14586f440_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    return ((struct class_146597d30 *)((struct class_146597d30 *)a1))->ctor();
}
