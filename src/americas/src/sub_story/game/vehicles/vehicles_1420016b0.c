#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420016b0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"

float sub_1420016b0(struct s_144d9e2f0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_24;
    uint64_t local_20;
    uint64_t local_18;

    sub_144debac0(&local_18, sub_144d9e2f0(a1, 0x990df6fb));
    v1 = (struct s_144debee0_0 *)local_18;
    local_24 = 0;
    if ((uint8_t)sub_144debee0(v1, &local_24) == 0) {
        sub_144debac0(&local_20, sub_144d9e2f0(a1, 0xc825c8b1));
        v2 = sub_144debee0(local_20, &local_24);
        if ((uint8_t)v2 != 0) {
            v3 = as_u32(f32_sqrt(as_f32(local_24)));
        } else {
            v3 = 0;
        }
    } else {
        v3 = local_24;
    }
    return as_f32(v3);
}
