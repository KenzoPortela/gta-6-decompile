#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144fb3c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/physics/physics_14010e490.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

int32_t sub_144fb3c80(struct s_144fb3c80_0 *a1, int32_t a2)
{
    struct s_144fb3c80_33 *v1;
    struct s_144fb3c80_34 *v2;
    uint8_t local_14[4];

    v1 = *(ptr_u *)(sub_144e25990(a1->f0x9c_32) + 24);
    v2 = (struct s_144fb3c80_34 *)sub_144e25940(v1->f0x170_64, v1->f0x1a0_64);
    if (v2 == NULL) {
        return 0xffffffff;
    }
    if ((int32_t)v2->f0x1d4_32 > a2) {
        if (*(uint16_u *)((int64_t)(int32_t)v2->f0x1d8_32 * 96 + v2->f0x0_64 + ((int64_t)a2 << 1) + 48) == 0xffff) {
            sub_144da1090(v2, (uint32_t)a2, local_14);
        }
        return sub_14010e490(a1, 0x659da09b);
    }
    return 0xffffffff;
}
