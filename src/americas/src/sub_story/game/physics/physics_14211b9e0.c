#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211b9e0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140a306d0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"

int8_t sub_14211b9e0(struct s_14211b9e0_0 *a1)
{
    uint8_t v1;
    struct s_14211b9e0_32 *v2;
    uint64_t v3, v5, v6, v7;
    struct s_14211b9e0_33 *v4;
    uint64_t local_10;

    v1 = 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = (struct s_14211b9e0_32 *)a1->f0x20_64;
    v3 = v2->f0x20_64;
    v4 = (struct s_14211b9e0_33 *)(v3 != 1 ? v3 + (uint64_t)v2 + 32 : 0);
    v5 = (uint64_t)v2->f0x1c_32 & 0x7fffffff;
    if (v5 == 0) {
        return v1;
    }
    v6 = (v5 << 3) + (v5 << 6);
    while (v4->f0x40_32 != 0x3d60e870) {
        if (v6 == 72) {
            return v1;
        }
        v4 = (void *)v4 + 72;
        v6 = v6 - 72;
    }
    sub_144debac0(&local_10, sub_144d9e2f0(v4, 0x53d9e3eb));
    v7 = sub_144f21480(local_10, 0);
    return (uint8_t)v7 ^ 1;
}
