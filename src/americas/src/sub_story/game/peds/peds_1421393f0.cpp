#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1421393f0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/camera/camera_144a601f0.h"

uint64_t class_1466ccb10::vf5()
{
    struct s_1421393f0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1421393f0_32 *)this->f0x8_64;
    v2 = sub_1406e40e0(*(uint32_u *)(v1->f0x20_64 + 92), v1->f0x9c_32);
    if ((uint8_t)v2 == 0) {
        return sub_144a601f0(((void *)(this->f0x10_64)));
    }
    return v2;
}
