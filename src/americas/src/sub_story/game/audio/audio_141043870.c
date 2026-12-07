#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141043870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/system/system_1406bc0f0.h"
#include "americas/src/sub_story/game/camera/camera_1406bc840.h"
#include "americas/src/sub_story/game/camera/camera_1406bc8a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406bcb70.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/control/control_140be2240.h"
#include "americas/src/sub_story/game/animation/animation_141452580.h"
#include "americas/src/sub_story/game/audio/audio_1453758d0.h"

void sub_141043870(struct s_141043870_0 *a1, uint8_t a2)
{
    struct s_141043870_32 *v1;
    uint32_t v2, v7;
    uint64_t v3, v5, v6, v9;
    uint8_t v4;
    void *v8;

    if (a1 == NULL) {
        return;
    }
    if (a1->f0x8_64 != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_1492def88;
    v2 = v1->f0x4_32;
    if ((int32_t)v2 < 1) {
        if (v2 >= v1->f0x0_32) {
            return;
        }
    } else {
        v3 = (int32_t)v2;
        v4 = 0;
        for (;;) {
            v5 = v3 - 1;
            v6 = *(uint64_u *)(*(uint64_u *)(v1->f0x8_64 + (v3 << 3) - 8) + 16);
            if (v6 == 0) {
                sub_1406bcb70(v1, (uint32_t)v3 - 1);
                v4 = 1;
            } else if (v6 == a1->f0x10_64) {
                sub_1406bcb70(v1, (uint32_t)v5);
                break;
            }
            if (v3 <= 1) break;
            v3 = v5;
        }
        if (v1->f0x4_32 >= v1->f0x0_32) {
            if ((v4 & 1) == 0) {
                return;
            }
            sub_1453758d0(); return;
        }
    }
    *(uint8_t *)(a1->f0x10_64 + 36) = 0;
    sub_1406bc840(a1, *(uint32_u *)&g_14abbef40);
    sub_1406bccb0(a1->f0x10_64, 1);
    if (a2 != 0) {
        if ((uint8_t)sub_1408a62e0(a1->f0x9c_32) != 0) {
            sub_1406bc0f0(a1);
        }
    }
    if ((uint8_t)sub_140be2240(a1) != 0) {
        sub_141452580(a1);
    }
    v7 = v1->f0x4_32;
    v8 = (void *)v1->f0x8_64;
    v1->f0x4_32 = v7 + 1;
    *(ptr_u *)(v8 + ((uint64_t)v7 << 3)) = a1;
    v9 = *(uint64_u *)&g_1492def88 + ((uint64_t)a1->f0x9c_32 << 2) + 40;
    *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
    sub_1453758d0(); return;
}
