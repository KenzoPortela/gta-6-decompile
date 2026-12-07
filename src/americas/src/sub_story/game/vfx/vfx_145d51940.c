#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d51940.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/network/network_1406fe420.h"
#include "americas/src/sub_story/game/peds/peds_141ab0690.h"
#include "americas/src/sub_story/game/stats/stats_145059fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389480.h"

int32_t sub_145d51940(struct s_141ab0690_0 *a1, struct s_145059fe0_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_48;
    uint8_t local_38[8];
    uint32_t local_2c;

    v1 = (void *)a1 + 8;
    local_2c = a3;
    if ((uint8_t)sub_1406fe420(v1, a2, (a3 & 0xffffffffffffff00) | 1)   == 0) {
        if ((uint8_t)sub_1406fe420(v1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 9)   == 0) {
            if ((int32_t)a3 < 0) {
                return 0;
            }
            if ((uint8_t)sub_1406fe420(v1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 5)   != 0) {
                local_48 = a4;
                *(uint8_t *)local_38 = a3;
                v2 = (uint64_t)local_38;
                v3 = 1;
                v4 = sub_145389480(a1, a2, v2, v3, local_48);
                return v4;
            }
            if ((uint8_t)sub_1406fe420(v1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 6)   != 0) {
                local_48 = a4;
                *(uint16_u *)local_38 = a3;
                v2 = (uint64_t)local_38;
                v3 = 2;
                v4 = sub_145389480(a1, a2, v2, v3, local_48);
                return v4;
            }
            if ((uint8_t)sub_1406fe420(v1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 7)   != 0) {
                local_48 = a4;
                *(uint32_u *)local_38 = a3;
                v2 = (uint64_t)local_38;
                v3 = 4;
                v4 = sub_145389480(a1, a2, v2, v3, local_48);
                return v4;
            }
            if ((uint8_t)sub_1406fe420(v1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 8)   == 0) {
                return 0;
            }
            v5 = (uint32_t)a3;
        } else {
            v5 = (int32_t)a3;
        }
        local_48 = a4;
        *(uint64_u *)local_38 = v5;
        v2 = (uint64_t)local_38;
        v3 = 8;
        v4 = sub_145389480(a1, a2, v2, v3, local_48);
        return v4;
    }
    local_48 = a4;
    v2 = (uint64_t)&local_2c;
    v3 = 4;
    v4 = sub_145389480(a1, a2, v2, v3, local_48);
    return v4;
}
