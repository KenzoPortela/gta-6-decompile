#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d08aa0.h"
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

uint64_t sub_144d08aa0(uint64_t a1, struct s_144d08aa0_1 *a2, struct s_144d08aa0_2 *a3, struct s_1412c7770_0 *a4, uint32_t a5, uint64_t a6)
{
    uint128_t xmm0;
    uint32_t v1, v2, v4, v6, v11;
    uint64_t v3, v10;
    struct s_144d08aa0_33 *v5;
    double v7;
    uint128_t v8;
    struct s_144d08aa0_32 *v9;
    uint32_t local_1f4;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint8_t local_1d8[52];

    v1 = a5;
    local_1f4 = 0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_140d5fa90)(a6, local_1d8, &local_1f4,   &xmm0);
        if (*(uint8_t *)local_1d8 != 1) {
            return v3;
        }
        v4 = local_1f4;
        if (v4 >= 21) {
            sub_1417f52e0(((struct s_1400262f0_0 *)(local_1d8)), 1002, ((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))));
            v3 = sub_1417f52d0(a2, local_1d8);
            v5 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_1d8[8]));
            v6 = v5->f0x18_32;
            v5->f0x18_32 = v6 - 1;
            if (v6 != 1) {
                return v3;
            }
            v3 = ((uint64_t)(sub_140d0a190(v5, __noarg)));
            return v3;
        }
        v2 = v4;
    }
    v7 = (double)(int64_t)(uint64_t)a3->f0x10_32;
    v8 = insert128(xmm0, as_u64(v7), 0, 64);
    ((struct class_1466399a0 *)((struct class_1466399a0 *)local_1d8))->ctor_2(v7);
    *(uint32_u *)&local_1d8[48] = 0;
    *(uint32_u *)&local_1d8[32] = (*(uint32_u *)&local_1d8[32] & 0xffffffe0) | v2;
    VCALL(local_1d8, 3)(local_1d8, v8);
    v9 = (struct s_144d08aa0_32 *)a2->f0x10_64;
    v10 = sub_140559040(((struct class_1466399a0 *)(local_1d8)));
    sub_140b5cd00(((struct class_14663bf00 *)(local_1d8)), ((struct s_140007b80_0 *)(&local_1e8)));
    v5 = (struct s_144d08aa0_33 *)sub_140ea9560(((struct class_146634c98 *)(v9->f0x218_64)), ((void *)(local_1e8)), v10);
    local_1f0 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    v3 = sub_1412c7770(a4, &local_1f0);
    v11 = v5->f0x18_32;
    v5->f0x18_32 = v11 - 1;
    if (v11 != 1) {
        return v3;
    }
    v3 = ((uint64_t)(sub_140d0a190(v5, __noarg)));
    return v3;
}
