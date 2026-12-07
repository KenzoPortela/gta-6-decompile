#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d5560.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140833d60.h"
#include "americas/src/sub_story/game/renderer/renderer_144383380.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"

uint64_t class_1465eab60::vf2()
{
    struct s_1455d5560_33 *v1;
    uint64_t v2;

    v1 = ((struct s_140834180_0 *)(*(ptr_u *)(this->f0x8_64 + 24)));
    v2 = *(uint64_u *)(v1->f0x0_64 + 120);
    if (v2 == (uint64_t)sub_144e89130) {
        return v2;
    }
    if (v2 != (uint64_t)class_1465e68c0__vf15) {
        return ((fn_t)v2)(v1, class_1465e68c0__vf15);
    }
    v1->f0xf0_32 = 0x3f800000;
    return v2;
}
