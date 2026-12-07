#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a4c1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1404230e0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"

int8_t sub_144a4c1d0(struct class_1466ca950 *a1)
{
    struct s_1404230e0_0 *v1;
    struct s_144a4c1d0_32 *v2;
    struct s_144a4c1d0_33 *v3;
    int32_t v4;
    void *v5;
    uint64_t v6, v7;
    uint8_t local_14[4];

    v1 = (struct s_1404230e0_0 *)a1->f0x10_64;
    v2 = (struct s_144a4c1d0_32 *)sub_144f200a0(a1->f0x588_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144a4c1d0_33 *)sub_144da10f0(v2->f0x9c_32);
    if (v3 == NULL || (int8_t)v3->f0x191_8 > -1) {
        return 0;
    }
    v4 = v3->f0x188_32;
    if (v4 < 1) {
        return 0;
    }
    v5 = (void *)a1 + 1376;
    v6 = 0;
    while ((uint32_t)*(uint16_u *)((void *)v3 + (v6 << 2) + 290) << 16 != 0xcf0000) {
        v6 = v6 + 1;
        if ((uint64_t)v4 == v6) {
            return 0;
        }
    }
    v7 = sub_1404230e0(v1, v5, local_14);
    return (uint32_t)v7 == 3;
}
