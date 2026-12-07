#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bb5ad0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

int32_t sub_142bb5ad0(struct s_142bb5ad0_0 *a1, struct s_144d9e2f0_0 *a2)
{
    struct s_140014c20_0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_34;
    uint64_t local_30;

    sub_140092750(&local_30, sub_144d9e2f0(a2, 0xadcaccd6));
    v1 = (struct s_140014c20_0 *)local_30;
    v2 = sub_1401b5d90(v1);
    v3 = ((uint64_t)&local_30 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        sub_140014c20(v1, &local_34, 0);
        if (local_34 == a1->f0x0_32) {
            *(ptr_u *)a1->f0x8_64 = a2;
            v3 = 0;
        }
    }
    return v3;
}
