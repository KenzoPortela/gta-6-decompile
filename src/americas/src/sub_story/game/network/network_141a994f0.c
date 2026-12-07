#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a994f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/vfx/vfx_14133cb30.h"
#include "americas/src/sub_story/game/network/network_141a99690.h"
#include "americas/src/sub_story/game/network/network_141a99a80.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"

int32_t sub_141a994f0(struct s_141a994f0_0 *a1, uint8_t a2, struct s_141a994f0_2 *a3, struct s_141a99570_1 *a4)
{
    uint64_t rbp;
    uint32_t v1, v2;
    uint64_t v3;

    v1 = (rbp & 0xffffffffffffff00) | 1;
    if ((((a2 & 0x34) == 0) & (a3->f0x28_16 != 0xffff)) == 1) {
        v2 = a1->f0x9c_32;
        if ((uint8_t)sub_144db7b20(v2) == 0) {
            if ((uint8_t)sub_144eb1320(v2) == 0) {
                return v1;
            }
        }
        v3 = sub_141a99570(a1, a3);
        v1 = (rbp & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_141a99570(a1, a4) >= (uint32_t)v3);
    }
    return v1;
}

uint64_t sub_141a99570(struct s_141a99570_0 *a1, struct s_141a99570_1 *a2)
{
    uint16_t v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    uint64_t local_28;
    uint8_t local_20[16];

    if (a2->f0x38_32 == 2) {
        return 0;
    }
    v1 = a2->f0x28_16;
    if (v1 == 0xffff) {
        local_28 = 0xffffffff00000000;
    } else {
        *(uint64_u *)local_20 = a2->f0x20_64;
        *(uint16_u *)&local_20[8] = v1;
        *(uint32_u *)&local_20[10] = a2->f0x2a_32;
        *(uint16_u *)&local_20[14] = a2->f0x2e_16;
        VCALL(a1, 33)(a1, &local_28, local_20);
    }
    sub_141328020(local_20, a1->f0x9c_32);
    v2 = (uint32_t)sub_141a99a80(local_28, 0);
    if (v2 != 64) {
        if ((*(uint64_u *)local_20 >> ((uint64_t)v2 & 0x3f)) & 1) {
            return (uint32_t)(v2 < 2) + 8;
        }
    }
    v3 = sub_141a99a80(local_28, 1);
    if ((uint32_t)v3 == 64 || !((*(uint64_u *)local_20 >> (v3 & 0x3f)) & 1)) {
        v4 = sub_141a99690(local_28);
        if ((uint32_t)v4 == 4) {
            v5 = (uint64_t)(a2->f0x38_32 == 0) * 3 + 2;
        } else if ((uint32_t)(v4 - 5) > 1) {
            if ((uint32_t)v4 > 3) {
                v5 = 0;
            } else {
                v5 = (uint64_t)(a2->f0x38_32 == 0) * 3 + 1;
            }
        } else {
            v5 = (uint64_t)(a2->f0x38_32 == 0) * 3 + 3;
        }
    } else {
        v5 = 7;
    }
    return v5;
}
