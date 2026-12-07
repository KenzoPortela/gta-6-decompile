#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b399f0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_140a60380.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/task/ai_141739280.h"
#include "americas/src/sub_story/game/camera/camera_14398de30.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/camera/camera_145584bc0.h"

void sub_141b399f0(struct s_141b399f0_0 *a1, struct s_140a96670_0 *a2)
{
    int32_t v1, v3, v7;
    uint64_t v2, v4, v8, v9;
    struct s_141b399f0_32 *v5;
    uint32_t v6;
    uint8_t local_138[296];

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)((void *)a1 + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 32) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        return;
    }
    for (;;) {
        v5 = *(ptr_u *)(local_138 + ((int64_t)v3 << 3) + 24);
        v6 = v5->f0xd0_32 & 0x7ff;
        if (v6 == 355) break;
        v7 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v7 < 1) goto continue_b17;
        v8 = (int64_t)v7 + 1;
        do {
            v9 = *(uint64_u *)((void *)v5 + (v8 << 3) + 16);
            if (v9 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 32) = v9;
                v3 = v3 + 1;
            }
            v8 = v8 - 1;
        } while (v8 > 1);
    continue_b17:
        if (v3 == 0) {
            return;
        }
    }
    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) == 0x240000 || (a1->f0x533_8 & 0x40) != 0), 1)) {
        sub_141739390(v5, a2, ((uint64_t)v6 & 0xffffffffffffff00) | 1);
        sub_141b39af0(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x530_64, a2); return;
    }
    sub_141739390(v5, a2, 0); return;
}

uint64_t sub_141b39af0(uint32_t a1, uint64_t a2, struct s_140a96670_0 *a3)
{
    struct s_145584bc0_0 *v1;
    uint8_t v2;
    uint64_t v3, v4;

    v1 = (struct s_145584bc0_0 *)sub_144f12500(a1);
    v2 = v1 != NULL;
    if ((!((a2 >> 49) & 1) & v2) != 1) {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    } else {
        v4 = sub_140200950(0x8c788a3);
        v3 = sub_14398de30(v1, 1, (uint32_t)v4, (uint8_t)sub_14114fcc0(a3) != 0 ? (uint32_t)0xa85e2766 : 0x92c3d102, 0x3f800000, 0x447a0000);
    }
    return v3;
}
