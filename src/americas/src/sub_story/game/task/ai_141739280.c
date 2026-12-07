#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141739280.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/task/ai_140a60380.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96670.h"
#include "americas/src/sub_story/game/scene/scene_1415845d0.h"
#include "americas/src/sub_story/game/camera/camera_141b399f0.h"

void sub_141739280(struct s_141739280_0 *a1, struct s_140a96670_0 *a2)
{
    int32_t v1, v3, v7;
    uint64_t v2, v4, v8, v9, v10, v11;
    struct s_141739280_32 *v5;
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
        if (v7 < 1) goto continue_b21;
        v8 = (int64_t)v7 + 1;
        do {
            v9 = *(uint64_u *)((void *)v5 + (v8 << 3) + 16);
            if (v9 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 32) = v9;
                v3 = v3 + 1;
            }
            v8 = v8 - 1;
        } while (v8 > 1);
    continue_b21:
        if (v3 == 0) {
            return;
        }
    }
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x240000 || (a1->f0x533_8 & 0x40) != 0) {
        v10 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
    } else {
        v10 = 0;
    }
    sub_141739390(v5, a2, v10);
    v11 = a1->f0x530_64;
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x240000) {
        if (((uint32_t)v11 & 0x40000000) == 0) {
            return;
        }
    }
    sub_141b39af0(*(uint32_u *)(a1->f0x10_64 + 156), v11, a2); return;
}

void sub_141739390(struct s_140a60480_0 *a1, struct s_1417393e0_1 *a2, uint32_t a3)
{
    struct s_141739390_32 *v1;
    void *v2;

    v1 = (struct s_141739390_32 *)sub_140a60480(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x88_64;
        if (v2 != NULL) {
            sub_1417393e0(*(uint64_u *)v2, a2, ((uint64_t)a3 & 0xffffffffffffff00) | ((uint8_t)a3 ^ 1)); return;
        }
    }
    return;
}

void sub_1417393e0(struct s_1401ef860_0 *a1, struct s_1417393e0_1 *a2, uint32_t a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint32_t local_28;
    uint32_t local_24;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x120_32;
    local_24 = v1;
    if (((a1 == NULL) | (v1 == 0)) != 0) {
        return;
    }
    sub_140665a50(a1, &local_24);
    v2 = a2->f0x124_32;
    local_28 = v2;
    if (v2 == 0) {
        if ((uint8_t)a3 == 0) {
            return;
        }
        v3 = v1;
    } else {
        sub_140665a50(a1, &local_28);
        if ((uint8_t)a3 == 0) {
            return;
        }
        sub_140a88d10(a1, v1, 1);
        v3 = v2;
    }
    sub_140a88d10(a1, v3, 1);
    return;
}
