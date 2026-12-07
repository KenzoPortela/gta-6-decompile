#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f54fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1400c02e0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"

int32_t sub_144f54fe0(struct s_144f54fe0_0 *a1)
{
    struct s_144f54fe0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (struct s_144f54fe0_32 *)sub_144db7b80(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)(v1->f0x20_64 + 168);
    if (v2 - 5 < 2) {
        return 0;
    }
    if (v2 == 3) {
        v3 = sub_1400c02e0(a1);
        v4 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            return v4;
        }
    } else {
        v4 = v2;
    }
    return (v4 & 0xffffffffffffff00) | ((v1->f0x14_8 & 4) >> 2);
}
