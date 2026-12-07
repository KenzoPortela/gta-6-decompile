#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1432dea60.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/weapons/weapons_1432dd430.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89be0.h"

int32_t class_1463e7940::vf6()
{
    uint64_t v1, v4;
    uint32_t v2, v3;
    uint32_t local_c;

    sub_1432dd430(this);
    v1 = this->f0x18_64;
    local_c = 0x3fffff;
    sub_1400bf810(v1, &local_c, 0);
    v2 = local_c;
    v3 = ~v2;
    if ((v3 & 0x3fffff) == 0) {
        v4 = v3;
    } else {
        v4 = sub_144e89be0(v2);
    }
    return v4;
}
