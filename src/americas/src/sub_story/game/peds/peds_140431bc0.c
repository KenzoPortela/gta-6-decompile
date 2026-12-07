#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140431bc0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/network/network_145269790.h"

int8_t sub_140431bc0(uint32_t a1)
{
    uint64_t v1, v5;
    uint8_t v2;
    struct s_140431bc0_32 *v3;
    uint32_t v4;

    v1 = sub_145269790(a1);
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v3 = (struct s_140431bc0_32 *)sub_144f3a1d0(a1);
        if (v3 != NULL) {
            if ((uint8_t)sub_1451540e0(a1, 1) != 0) {
                v4 = v3->f0x644_32;
                if (v4 != 0) {
                    v5 = v4 - 1;
                    return *(uint32_u *)(v3->f0x648_64 + v5 * 72 + 52) < 3;
                }
            }
        }
        v2 = 0;
    }
    return v2;
}
