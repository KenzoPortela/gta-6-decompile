#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141baf980.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140162420.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/scene/scene_140bc68d0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/camera/camera_14178a960.h"
#include "americas/src/sub_story/game/scene/scene_143d135a0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_141baf980(struct s_141baf980_0 *a1, uint8_t a2)
{
    uint32_t v1, v7, v8;
    struct s_141baf980_33 *v2;
    struct s_140c42af0_0 *v3;
    void *v4, *v9;
    struct class_1466e0090 *v5;
    uint128_t v6;
    uint32_t local_5c;
    uint8_t local_58[32];
    uint128_t local_38;

    v1 = a1->f0x20_32;
    if (a2 == 0) {
        if (v1 == 0) {
            v2 = (struct s_141baf980_33 *)(uint64_t)v1;
        } else {
            *(ptr_u *)local_58 = &local_5c;
            *(ptr_u *)&local_58[8] = (void *)sub_143d135a0;
            local_5c = v1;
            *(ptr_u *)&local_58[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            v2 = (struct s_141baf980_33 *)sub_1402e5b80(4, local_58);
            a1->f0x20_32 = 0;
        }
    } else {
        if (v1 != 0) {
            return v1;
        }
        v3 = (struct s_140c42af0_0 *)sub_144e2a320(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        sub_144ec8b40();
        v4 = (void *)sub_140c1a840();
        v5 = (struct class_1466e0090 *)sub_144f97130(32);
        if (v5 != NULL) {
            sub_140c42af0(v3, &local_38);
            v6 = local_38;
            v5->vt = (void *)&g_1466e0090;
            v5->f0x8_16 = 360;
            *(uint128_t *)((void *)v5 + 16) = v6;
        }
        *(ptr_u *)local_58 = v5;
        sub_144ec8b40();
        v7 = *(uint32_u *)(sub_14178a960() + 196);
        v2 = (struct s_141baf980_33 *)sub_140c1c150(v4, v7, local_58);
        if (v2 != NULL) {
            v8 = v2->f0x140_32;
            a1->f0x20_32 = v8;
            v2 = (struct s_141baf980_33 *)(uint64_t)v8;
        }
        v9 = *(ptr_u *)local_58;
        if (v9 != NULL) {
            v2 = (struct s_141baf980_33 *)VCALL(v9, 4)(v9, 1);
        }
    }
    return (uint64_t)v2;
}
