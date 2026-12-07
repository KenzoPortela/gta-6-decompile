#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434e61a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_14040c600.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079c080.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"

void sub_1434e61a0(struct class_146412c90 *a1)
{
    struct s_1434e61a0_32 *v1;
    uint32_t v2;
    struct s_14529f360_0 *v3;
    uint64_t v4;
    float v5;
    uint128_t v6;
    uint128_t local_5a8;
    uint128_t local_598;
    uint128_t local_588;
    uint8_t local_578[25];
    uint8_t local_558[144];
    uint8_t local_4c8[16];
    uint8_t local_168[320];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x760_32 = 0x3dcccccd;
    sub_1405c2300(a1);
    if ((uint8_t)sub_145311e60(((char *)((void *)a1)) + 1472) != 0) {
        if ((uint8_t)sub_14079c4f0(a1->f0x5d0_32, a1->f0x608_32) != 0) {
            *(uint8_t *)local_4c8 = 1;
            sub_1408819c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0x8d3457ca, local_4c8, (__clobbered_r9 & 0xffffffffffff0000) | 2);
        }
    }
    v1 = (struct s_1434e61a0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if (v3 == NULL) {
        sub_144ecf9b0();
        return;
    }
    local_588 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_588, &local_5a8);
    v4 = sub_144e63d10(v2);
    if (v4 != 0) {
        sub_1406e5a30(((struct s_1406e5a30_0 *)(v4 + 1600)), local_4c8);
        v5 = *(float_u *)&local_4c8[8];
        if (v5 != -1000000.0f) {
            local_5a8 = *(uint128_t *)local_4c8;
        }
    }
    sub_1405c3ca0(a1, local_4c8);
    v6 = v_fsub32x4(*(uint128_t *)local_4c8, local_5a8);
    *(uint128_t *)local_578 = 0;
    *(uint64_u *)&local_578[16] = 0x3f00000000000000;
    *(uint8_t *)&local_578[24] = 2;
    local_598 = v6;
    sub_1452444e0(local_578, &local_598);
    ((struct class_14641c740 *)((struct class_14641c740 *)local_168))->ctor(&local_5a8, ((struct s_140003340_34 *)(local_578)), 0);
    sub_1405c3cb0(((struct class_14641c740 *)(local_168)), 8, 1);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_4c8))->ctor_2(((struct class_14641c740 *)(local_168)));
    sub_140f20540(v3, ((struct class_1461bf888 *)(local_558)), ((struct class_14641c458 *)(local_4c8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1904)), ((struct class_1461bf888 *)(local_558)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_4c8))->dtor();
    sub_144ecf9b0();
    return;
}
