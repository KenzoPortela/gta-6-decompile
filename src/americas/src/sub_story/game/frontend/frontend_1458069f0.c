#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458069f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140431bc0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/control/control_141a1a910.h"
#include "americas/src/sub_story/game/audio/audio_1420f6a90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"

int32_t sub_1458069f0(struct s_1458069f0_0 *a1)
{
    struct s_141a1aa90_0 *v1;
    uint32_t v2;
    struct s_144dd3390_0 *v3;
    uint64_t v4, v5;
    uint128_t local_28;

    v1 = (struct s_141a1aa90_0 *)sub_145806a60(*(uint64_u *)&g_14ab73228);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_28 = 0;
        v3 = (struct s_144dd3390_0 *)sub_144ddb100(2);
        v4 = sub_144ffdf80(v3, a1->f0x8_32, &local_28);
        if ((uint8_t)v4 == 0) {
            v5 = v4;
        } else {
            v5 = sub_141a1a910(v1, &local_28, a1->f0xc_8);
        }
        v2 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)v5);
    }
    return v2;
}

void *sub_145806a60(struct class_146627820 *a1)
{
    void *v1, *v2;
    uint64_t v3, v4;
    struct s_145806a60_32 *v5;
    uint32_t v6, v7;

    v1 = (void *)a1 + 0x30d8;
    sub_140004b40(v1);
    if (a1->f0x274c_32 == 0) {
        v2 = NULL;
        sub_144d9dab0(v1);
        return v2;
    }
    v3 = 0;
    for (;;) {
        v4 = v3 << 3;
        v5 = *(ptr_u *)(a1->f0x2750_64 + v4);
        if (v5->f0x140_32 != 2) goto continue_145806b17;
        v6 = v5->f0x54_32;
        if (v6 == 5) break;
        if (v6 != 4) {
            v7 = v6;
        } else {
            if ((uint8_t)sub_1451cca70(v5->f0x50_16) != 0) break;
            v5 = *(ptr_u *)(a1->f0x2750_64 + v4);
            v7 = v5->f0x54_32;
        }
        if (v7 == 4) {
            if ((uint8_t)sub_1451cca70(v5->f0x50_16) != 0) break;
            v7 = v5->f0x54_32;
        } else if (v7 == 5) break;
        if (v7 - 2 <= 3 && v5->f0x62_8 == 1) break;
    continue_145806b17:
        v3 = v3 + 1;
        if (v3 >= a1->f0x274c_32) {
            v2 = NULL;
            sub_144d9dab0(v1);
            return v2;
        }
    }
    v2 = *(ptr_u *)(a1->f0x2750_64 + v4);
    sub_144d9dab0(v1);
    return v2;
}
