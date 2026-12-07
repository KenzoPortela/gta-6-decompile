#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d08bd0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/text/text_140b5ca40.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/control/control_1417f52d0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d6250.h"

uint64_t sub_144d08bd0(uint64_t a1, struct s_144d08bd0_1 *a2, struct s_144d08bd0_2 *a3, struct s_1412c7770_0 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v4, v10, v11;
    uint64_t v2, v8;
    uint128_t v3, v6;
    double v5;
    struct s_144d08bd0_32 *v7;
    struct s_144d08bd0_33 *v9;
    uint32_t local_1ec;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d0[52];

    v1 = a5;
    local_1ec = 0;
    if (v1 != 0) {
        v2 = ((uint64_t (*)(FD_ANYARGS))sub_140d5fa90)(a6, local_1d0, &local_1ec,   &v3);
        if (*(uint8_t *)local_1d0 != 1) {
            return v2;
        }
        v4 = local_1ec;
        if (v4 - 22 > 0xffffffea) {
            v5 = (double)(int64_t)(uint64_t)a3->f0x10_32;
            v6 = insert128(v3, as_u64(v5), 0, 64);
            ((struct class_1466399a0 *)((struct class_1466399a0 *)local_1d0))->ctor_2(v5);
            *(uint32_u *)&local_1d0[48] = 2;
            *(uint32_u *)&local_1d0[32] = (*(uint32_u *)&local_1d0[32] & 0xffffffe0) | v4;
            VCALL(local_1d0, 3)(local_1d0, v6);
            v7 = (struct s_144d08bd0_32 *)a2->f0x10_64;
            v8 = sub_140559040(((struct class_1466399a0 *)(local_1d0)));
            sub_140b5cd00(((struct class_14663bf00 *)(local_1d0)), ((struct s_140007b80_0 *)(&local_1e0)));
            v9 = (struct s_144d08bd0_33 *)sub_140ea9560(((struct class_146634c98 *)(v7->f0x218_64)), ((void *)(local_1e0)), v8);
            local_1e8 = (uint64_t)v9;
            v9->f0x18_32 = v9->f0x18_32 + 1;
            v2 = sub_1412c7770(a4, &local_1e8);
            v10 = v9->f0x18_32;
            v9->f0x18_32 = v10 - 1;
            if (v10 != 1) {
                return v2;
            }
            v2 = ((uint64_t)(sub_140d0a190(v9, __noarg)));
            return v2;
        }
    }
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_1d0)), 1002, ((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))));
    v2 = sub_1417f52d0(a2, local_1d0);
    v9 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_1d0[8]));
    v11 = v9->f0x18_32;
    v9->f0x18_32 = v11 - 1;
    if (v11 != 1) {
        return v2;
    }
    v2 = ((uint64_t)(sub_140d0a190(v9, __noarg)));
    return v2;
}
