#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c93590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a00.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/camera/camera_141c93750.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"

void sub_141c93590(struct class_146660a50 *a1, struct s_141c93590_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_141c93590_32 *v3;
    void *v4;
    struct s_141c93590_33 *v5;
    struct s_144e2dd40_0 *v6;
    uint8_t v7, v9, v10;
    uint128_t v8, v11, v12;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[25];
    uint8_t local_38[16];

    v1 = a2->f0x9c_32;
    v2 = sub_144d9f7c0(v1);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_141c93590_32 *)sub_144da6540(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)v3 + 4416;
    sub_144fb81a0(sub_144e2c880(v2), local_38, 1);
    if ((uint8_t)sub_141c93750(v4, local_38) <= 1) {
        return;
    }
    v5 = (struct s_141c93590_33 *)v3->f0x1130_64;
    VCALL(v5, 2)(v5);
    v6 = (struct s_144e2dd40_0 *)sub_144d9f7c0(a2->f0x9c_32);
    v7 = v5->f0xa8_8;
    if ((v7 & 8) != 0) {
        sub_1409c7a00((void *)v6 + 5296, v5->f0x8c_32);
    } else if ((v7 & 4) != 0) {
        v8 = v5->f0x70_64;
        local_78 = v5->f0x78_64;
        local_68 = v8;
        sub_145419180((void *)v6 + 5296, &local_68, &local_78);
    }
    v9 = v5->f0xa8_8;
    v10 = v9;
    if ((a1->f0x33c_8 & 1) == 0 && (v9 & 1) != 0) {
        v11 = *(uint128_t *)((void *)v5 + 16);
        *(uint128_t *)local_58 = 0;
        *(uint64_u *)&local_58[16] = 0x3f00000000000000;
        *(uint8_t *)&local_58[24] = 2;
        local_88 = v11;
        sub_1452444e0(local_58, &local_88);
        sub_144e2c700(v6, local_58);
        v10 = v5->f0xa8_8;
    }
    if ((v10 & 2) != 0) {
        if ((uint8_t)sub_14527f5c0(a2, 1, 0, 1) == 0) {
            if ((uint8_t)sub_1401f16c0(a2) == 0) {
                v12 = *(uint128_t *)((void *)v5 + 32);
                *(uint128_t *)local_58 = 0;
                *(uint64_u *)&local_58[16] = 0x3f00000000000000;
                *(uint8_t *)&local_58[24] = 2;
                local_98 = v12;
                sub_1452444e0(local_58, &local_98);
                sub_144e2dd40(v6, local_58);
            }
        }
    }
    return;
}
