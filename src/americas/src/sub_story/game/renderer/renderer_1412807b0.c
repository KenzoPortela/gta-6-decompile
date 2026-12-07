#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412807b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/system/system_140325270.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412808c0.h"
#include "americas/src/sub_story/game/audio/audio_144f29860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1412807b0(struct s_1412807b0_0 *a1, struct s_1412807b0_1 *a2, struct s_1412807b0_2 *a3, int32_t a4)
{
    struct s_1412807b0_33 *v1;
    struct s_144f96570_0 *v2;
    void *v3;
    struct s_1412807b0_36 *v4;
    struct s_1412807b0_38 *v5;
    uint64_t v6, v7, v8, v9;

    v1 = (struct s_1412807b0_33 *)sub_144f97130(64);
    v1->f0x30_64 = 0;
    v2 = *(ptr_u *)&g_148fc7240;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x3a_16 = 0;
    }
    sub_144f96570(v2, v1);
    v3 = (void *)v1->f0x0_64;
    a1->f0x60_64 = (uint64_t)v1;
    v4 = *(ptr_u *)v3;
    if (v4->f0x4_8 == 0) {
        return;
    }
    v5 = *(ptr_u *)(*(uint64_u *)(a2->f0x10_64 + 16) + ((uint64_t)*(uint8_t *)(a3->f0x20_64 + ((int64_t)a4 << 1)) << 3));
    v6 = 0;
    v7 = 0;
    do {
        v8 = v4->f0x50_64 + v6;
        v9 = sub_144f29860(*(uint64_u *)v5->f0x0_64, *(uint32_u *)v8, *(uint8_t *)(v8 + 12));
        if ((uint8_t)v9 != 0) {
            sub_1412808c0(v1, (uint8_t)(v7 + 1), v5, (uint8_t)v9);
            v4 = *(ptr_u *)v1->f0x0_64;
        }
        v7 = v7 + 1;
        v6 = v6 + 16;
    } while (v7 < v4->f0x4_8);
    return;
}
