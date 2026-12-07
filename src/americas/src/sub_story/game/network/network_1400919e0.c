#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140091ad0.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/network/network_14054ef30.h"
#include "americas/src/sub_story/game/audio/audio_1407a9650.h"
#include "americas/src/sub_story/game/vfx/vfx_1409ea8b0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/network/network_1452d1e30.h"
#include "americas/src/sub_story/game/physics/physics_145445330.h"
#include "americas/src/sub_story/game/audio/audio_1456a47e0.h"

void sub_1400919e0(struct s_1400919e0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t v2;
    struct s_1404d4da0_0 *v3;

    v1 = a1->f0x10_64;
    if ((uint8_t)(((uint32_t)v1 & 0x20) >> 5) == (uint8_t)a2) {
        return;
    }
    a1->f0x10_64 = ((uint32_t)(uint8_t)a2 << 5) | (v1 & 0xffffffffffffffdf);
    if (!((v1 >> 38) & 1)) {
        sub_1407a9770(*(uint64_u *)&g_14a4a14c8, (void *)a1 + 1600, 1, (uint8_t)a2);
        a2 = (uint32_t)a2;
    }
    if ((uint8_t)a2 == 0) {
        v2 = a1->f0x10_64;
        if ((v2 >> 17) & 1) {
            if (!((v2 >> 25) & 1)) {
                sub_1409ea8b0(a1, (v2 & 0x4000004) != 0 ? (uint32_t)0 : 2500, 150, 1);
            }
            sub_1456a47e0(a1); return;
        }
    } else {
        sub_14054ef30(a1->f0x0_32);
        sub_140091ad0(a1);
        if (a3 != 0) {
            v3 = (struct s_1404d4da0_0 *)sub_144f8cb60(a1->f0x4_32);
            if (v3 != NULL) {
                if ((uint8_t)sub_1452d20d0(v3) != 0) {
                    sub_145445330(a1, 0xffffffff); return;
                }
            }
        }
    }
    return;
}
