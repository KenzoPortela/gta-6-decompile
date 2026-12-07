#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142001480.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/camera/camera_1453d3ca0.h"

uint64_t sub_142001480(struct s_144d9e2f0_0 *a1)
{
    struct s_1453d3ca0_0 *v1;
    uint64_t v2, v3, v5;
    struct s_1453d3ca0_0 *v4;
    uint8_t v6;
    uint8_t local_19;
    uint64_t local_18;

    sub_144debac0(&local_18, sub_144d9e2f0(a1, 0xeba802a9));
    v1 = (struct s_1453d3ca0_0 *)local_18;
    local_19 = 1;
    v2 = sub_1453d3ca0(v1, &local_19);
    if ((uint8_t)v2 != 0) {
        v3 = (v2 & 0xffffffffffffff00) | local_19;
    } else {
        sub_144debac0(&local_18, sub_144d9e2f0(a1, 0x568f620c));
        v4 = (struct s_1453d3ca0_0 *)local_18;
        local_19 = 0;
        v5 = sub_1453d3ca0(v4, &local_19);
        if ((uint8_t)v5 == 0) {
            v6 = __clobbered_rcx;
        } else {
            v6 = local_19 ^ 1;
        }
        v3 = (v5 & 0xffffffffffffff00) | (((uint8_t)v5 ^ 1) | v6);
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
