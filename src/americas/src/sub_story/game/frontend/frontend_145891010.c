#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145891010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/camera/camera_140fd6b60.h"
#include "americas/src/sub_story/game/audio/audio_141baa290.h"
#include "americas/src/sub_story/game/renderer/renderer_144b86830.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

void sub_145891010(struct s_145891010_0 *a1, struct s_140fd6b60_0 *a2, struct s_145891010_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint128_t v3;
    uint8_t local_40[4];
    uint8_t local_3c[4];

    if (a2 == NULL) {
        a1->f0x0_64 = a3->f0x0_64;
        v1 = a3->f0x8_32;
        v2 = (void *)a3 + 12;
    } else {
        v3 = sub_144e2d5a0(a3, a2, local_40, 2, 0);
        if (!(as_f32((uint32_t)sub_144e2d5a0(&g_14a954d6c, a2, local_3c, 2, 0)) > as_f32((uint32_t)v3))) {
            a1->f0x0_64 = a3->f0x0_64;
            v1 = a3->f0x8_32;
            v2 = (void *)a3 + 12;
        } else {
            if ((uint8_t)sub_1458910e0(a2) == 0) {
                if ((uint8_t)sub_14527f5c0(a2, 1, 0, 1) == 0) {
                    a1->f0x0_64 = a3->f0x0_64;
                    v1 = a3->f0x8_32;
                    v2 = (void *)a3 + 12;
                    goto L_b4;
                }
            }
            v1 = *(uint32_u *)&g_14a954d74;
            a1->f0x0_64 = *(uint64_u *)&g_14a954d6c;
            v2 = (void *)&g_14a954d78;
        }
    }
L_b4:
    a1->f0x8_32 = v1;
    a1->f0xc_32 = *(uint32_u *)v2;
    return;
}

int8_t sub_1458910e0(struct s_140fd6b60_0 *a1)
{
    if ((uint8_t)sub_145891110(a1) == 0) {
        return sub_140fd6b60(a1, 0, 1);
    }
    return 1;
}

int32_t sub_145891110(struct s_141baa340_0 *a1)
{
    return sub_141baa340(a1);
}
