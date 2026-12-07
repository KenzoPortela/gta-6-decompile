#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd150.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1400.h"
#include "americas/src/sub_story/game/renderer/renderer_14013e470.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/task/ai_1453bc3d0.h"

int32_t sub_1457cd150(struct s_1457cd150_0 *a1, uint64_t a2, struct s_1457cd150_2 *a3)
{
    if (a3 == NULL) {
        return 0;
    }
    return sub_1457cd190(a1->f0x10_32, a3->f0x340_64, a1->f0x14_32);
}

int32_t sub_1457cd170(struct s_1457cd170_0 *a1, uint64_t a2, struct s_1457cd170_2 *a3)
{
    if (a3 == NULL) {
        return 0;
    }
    return sub_1457cd190(a1->f0x10_32, a3->f0x340_64, a1->f0x18_32);
}

int32_t sub_1457cd190(uint32_t a1, struct s_1457cd190_1 *a2, float a3)
{
    uint32_t v1;
    uint64_t v2, v7;
    struct s_1457cd190_32 *v3;
    struct s_1457cd190_33 *v4;
    uint128_t v5;
    struct s_1457cd190_34 *v6;
    uint32_t local_3c;
    uint128_t local_38;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_144eaa5c0(a2->f0x9c_32);
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = (struct s_1457cd190_32 *)sub_141211e30(v2 + 16, a1, 0);
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                ((void (*)(FD_ANYARGS))sub_140019da0)(v3->f0x1c_32, &local_3c, 0);
                v1 = local_3c;
            } else {
                v1 = 0;
            }
        }
    }
    v4 = (struct s_1457cd190_33 *)sub_1453bc3d0(a2);
    if (__builtin_expect(!!(((v4 == NULL) | (v1 == 0)) == 0), 0)) {
        v5 = (uint128_t)as_u32(a3);
        local_38 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v6 = (struct s_1457cd190_34 *)v4->f0x8_64;
        v7 = sub_14013e470(v4->f0x0_64, v6->f0x0_64, v6->f0x30_32, 0x7aaa9f60, v1, &local_38);
    } else {
        v7 = 0;
    }
    return v7;
}
