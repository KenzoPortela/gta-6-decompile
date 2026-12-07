#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a04c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/network/network_142565f20.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/camera/camera_144ef6800.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/scene/scene_145a0ddf0.h"

uint64_t sub_1436a04c0(void *a1)
{
    uint8_t local_28[24];

    sub_142565f20(local_28);
    return sub_1436a04f0(*(uint64_u *)a1, local_28);
}

uint64_t sub_1436a04f0(struct s_1436a04f0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_145a0de80_1 *v4;
    uint128_t local_68;
    uint8_t local_50[48];

    v1 = a1->f0x9c_32;
    v2 = sub_1451cada0(v1);
    if (v2 == 0) {
        return v2;
    }
    if ((uint8_t)sub_144ef6800(v1, 1) != 0) {
        local_68 = *(uint128_u *)sub_14255cd60(a1);
        v3 = sub_1450e1520(a1->f0x9c_32);
        if (v3 != 0) {
            *(uint32_u *)&local_50[8] = 0;
            *(uint8_t *)&local_50[12] = 0;
            *(uint16_u *)&local_50[13] = 257;
            *(uint32_u *)&local_50[15] = 0;
            *(uint16_u *)&local_50[19] = 0;
            *(uint128_u *)&local_50[24] = 0;
            *(uint64_u *)&local_50[40] = 0;
            *(uint64_u *)local_50 = 0x300000001;
            if ((uint8_t)sub_140532b80(v3 + 16, &local_68, 0, local_50) != 0) goto L_b5;
        }
    }
    *(uint64_u *)local_50 = 0x300000002;
    *(uint8_t *)&local_50[12] = 0;
    *(uint32_u *)&local_50[8] = 0;
    *(uint16_u *)&local_50[13] = 257;
    *(uint32_u *)&local_50[15] = 0;
    *(uint16_u *)&local_50[19] = 0;
    *(uint128_u *)&local_50[24] = 0;
    *(uint64_u *)&local_50[40] = 0;
    v2 = sub_14255d360(v2 + 5136, a2, local_50);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
L_b5:
    v2 = sub_141248370(a1);
    if (v2 != 0) {
        v4 = *(ptr_u *)(v2 + 120);
        v2 = sub_145a0de80(*(uint64_u *)(v2 + 112), v4, 9);
        if (v2 != 0 && (*(uint8_t *)(v2 + 169) & 2) != 0) {
            return ((int32_t (*)(FD_ANYARGS))sub_142803550)(v2, ((uint64_t)v4 & 0xffffffffffffff00) | 1, 9);
        }
    }
    return v2;
}
