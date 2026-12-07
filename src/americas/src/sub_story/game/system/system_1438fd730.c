#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1438fd730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/camera/camera_140b385b0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"
#include "americas/src/sub_story/game/animation/animation_145218bf0.h"

void sub_1438fd730(struct s_140b38ae0_0 *a1, int32_t a2)
{
    void *v1, *v9;
    struct s_1438fd730_32 *v2;
    struct s_1438fd730_33 *v3;
    uint64_t v4, v6;
    struct s_1438fd730_37 *v5;
    uint32_t v7;
    uint8_t v8;
    uint128_t v10;
    uint8_t local_80[9];
    uint8_t local_68[33];

    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[24] = 0xffffffff00000000;
    *(uint8_t *)&local_68[32] = 0;
    if ((uint8_t)sub_144e25680(a1, (uint32_t)a2, local_68) == 0 || *(uint8_t *)&local_68[32] != 0) {
        return;
    }
    v1 = *(ptr_u *)&local_68[8];
    if (*(uint8_t *)(v1 + 140) == 1) {
        return;
    }
    sub_1406a2ab0(local_80, *(uint64_u *)&local_68[24]);
    v2 = *(ptr_u *)local_80;
    if (v2 != NULL) {
        v3 = (struct s_1438fd730_33 *)v2->f0x20_64;
        if (v3 != NULL && (v3->f0x26e_8 & 2) != 0) {
            v4 = sub_1401c0010(v2, *(uint16_u *)(*(uint64_u *)(v2->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_80[8] * 432 + 386));
            v5 = *(ptr_u *)local_80;
            if (v5 == NULL) {
                v6 = 0;
            } else {
                v7 = v5->f0x10_32;
                v6 = v7 + (v7 == 0);
            }
            v8 = (uint8_t)sub_145022f60(v3, ((uint64_t)(uint16_t)v4 << 32) | v6 | 0xffff000000000000);
            if (v8 != 255) {
                v9 = *(ptr_u *)((void *)v3 + ((uint64_t)v8 << 3) + 1048);
                if (v9 != NULL) {
                    v1 = v9 + 16;
                    goto L_b6;
                }
            }
        }
        v1 = (void *)((uint64_t)*(uint8_t *)&local_80[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_80 + 48) + 24));
    }
L_b6:
    if ((uint8_t)sub_140679860(*(uint8_t *)(v1 + 428)) != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_144e25fc0)(a1, (uint32_t)a2,   &v10);
        sub_145218bf0(a1);
        sub_140b38ae0(a1, (uint32_t)a2, v10, 0);
    }
    sub_1406a2840(local_80);
    return;
}
