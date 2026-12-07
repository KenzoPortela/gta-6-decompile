#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fc8860.h"
#include "americas/src/sub_story/game/streaming/streaming_1400059c0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/stats/stats_140b4a0b0.h"
#include "americas/src/sub_story/game/audio/audio_1440abc70.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144dec2a0.h"
#include "americas/src/sub_story/game/audio/audio_144f7bd40.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/camera/camera_144ff9810.h"

int32_t sub_141fc8860(struct s_141fc8860_0 *a1, struct s_140b4a0b0_0 *a2, uint128_t a3)
{
    struct s_140092760_0 *v1;
    struct s_140092760_0 *v2;
    uint64_t v3, v5, v7;
    struct s_141fc8860_32 *v4;
    void *v6;
    uint8_t v8;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint32_t local_50;
    uint32_t local_4c;

    if (a1->f0x40_32 != 0x98e522f2) {
        return 0;
    }
    sub_140092750(local_78, sub_144d9e2f0(a1, 0xe6e17f14));
    v1 = *(ptr_u *)local_78;
    local_4c = 0;
    sub_140092760(v1, &local_4c);
    sub_140092750(local_68, sub_144d9e2f0(a1, 0xb25e00b2));
    v2 = *(ptr_u *)local_68;
    local_50 = 0;
    sub_140092760(v2, &local_50);
    v3 = ((uint64_t)local_50 << 32) | local_4c;
    if (v3 == -1) {
        return 0;
    }
    v4 = (struct s_141fc8860_32 *)sub_144d9e2f0(a1, 0x1e720953);
    if (v4 == NULL) {
        return 0;
    }
    if (v4->f0x4_8 != 11) {
        return 0;
    }
    v5 = v4->f0x18_64;
    v6 = (void *)(v5 == 1 ? 0 : v5 + (uint64_t)v4 + 24);
    v7 = *(uint64_u *)(v6 + 32);
    v8 = *(uint8_t *)((v7 == 1 ? 0 : v7 + (uint64_t)v6 + 32) + 4);
    if (v8 != 0) {
        if (v8 == 1) {
            if ((uint8_t)sub_1440ad9d0(v6, local_68, a3) == 0) {
                return 0;
            }
            *(uint128_t *)local_78 = *(uint128_t *)local_68;
            sub_144ff9810(a2, v3, local_78, 4);
        } else if (v8 == 4) {
            if ((uint8_t)sub_1440ae530(v6, local_68, a3) == 0) {
                return 0;
            }
            *(uint64_u *)local_78 = *(uint64_u *)local_68;
            sub_140b4a0b0(a2, v3, local_78, 4);
        } else {
            if (v8 != 5) {
                return 0;
            }
            *(uint8_t *)local_78 = 0;
            if ((uint8_t)sub_1440ae7c0(v6, local_78, a3) == 0) {
                return 0;
            }
            sub_144f7bd40(a2, v3, *(uint8_t *)local_78, 4);
        }
    } else {
        *(uint32_u *)local_78 = 0;
        if ((uint8_t)sub_144dec2a0(v6, local_78, a3) == 0) {
            return 0;
        }
        sub_144f82240(a2, v3, *(uint32_u *)local_78, 4);
    }
    return 1;
}
