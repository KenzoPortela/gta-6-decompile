#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5050.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/renderer/renderer_14074d170.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140901a10.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

void class_1465ec2c0::vf5(struct s_1453b5050_1 *a2, uint64_t a3)
{
    if (a2->f0x2b0_64 == 0) {
        return;
    }
    sub_1453b5070(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), a2, a3); return;
}

uint64_t sub_1453b5070(struct s_1453b5070_0 *a1, struct s_1453b5070_1 *a2, uint64_t a3)
{
    struct s_1453b5070_33 *v1;
    uint64_t v2, v3, v4;
    uint8_t v5;
    struct s_1453b5070_34 *v6;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = ((struct class_14633c140 *)(*(ptr_u *)(a2->f0x2b0_64 + 24)));
    v2 = *(uint64_u *)(v1->f0x0_64 + 24);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_145028510), 0)) {
        v3 = ((fn_t)v2)(v1, sub_145028510);
    } else {
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_145028510)((struct class_14633c140 *)v1, 16);
    }
    if (v3 == 0) {
        *(uint64_u *)local_58 = a3;
        v4 = 0;
    } else {
        v5 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3ac0 + 192);
        if (v5 == 255) {
            *(uint64_u *)local_58 = a3;
            v4 = 0;
        } else {
            v6 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v3 + ((uint64_t)v5 << 3) + 16)));
            *(uint64_u *)local_58 = a3;
            if (v6 == NULL) {
                v4 = 0;
            } else {
                v4 = v6->f0x20_64;
            }
        }
    }
    *(ptr_u *)local_48 = a2;
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_38[8] = (void *)sub_14074d170;
    *(ptr_u *)&local_48[8] = local_58;
    *(uint64_u *)&local_58[8] = v4;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    return sub_1453b5140(a1->f0x0_32, ((void *)(a1->f0x8_64)), ((struct s_140007b80_0 *)(local_38)));
}

uint64_t sub_1453b5140(uint32_t a1, void *a2, struct s_1453b5140_2 *a3)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = a1 << 4;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 400;
    v5 = (uint64_t)(v2 >> 4) * 400;
    v6 = v5 + (v2 & 0xf) * 24;
    if (__builtin_expect(!!(v6 == v4), 1)) {
        return v5;
    }
    v7 = v4 + 16;
    v8 = v6 + 16;
    for (;;) {
        v9 = *(uint64_u *)(((char *)(a2)) + v8 + 16);
        v10 = a3->f0x0_64;
        v11 = a3->f0x8_64;
        if (v10 == 0) {
            v5 = ((fn_t)v11)(v9, v9, a3, v6);
        } else {
            v5 = ((fn_t)v11)(v10, v9, a3, v6);
        }
        if ((uint8_t)v5 != 0) break;
        if (__builtin_expect(!!(v2 == v1), 0)) {
            v5 = v1;
        } else {
            v5 = v2 + 1;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v5 >= v1), 0)) {
                    if ((uint32_t)v5 == v1) {
                        v5 = v1;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)((uint32_t)v5 >> 4) * 400 + ((uint32_t)v5 & 0xf)))) break;
                v5 = (uint32_t)v5 + 1;
            }
        }
        v6 = ((uint32_t)v5 & 0xf) * 24;
        v8 = (uint64_t)((uint32_t)v5 >> 4) * 400 + v6 + 16;
        if (v8 == v7) break;
        v2 = v5;
    }
    return v5;
}
