#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c70f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/audio/audio_140669c00.h"
#include "americas/src/sub_story/game/audio/audio_143e55620.h"
#include "americas/src/sub_story/game/system/system_143e556c0.h"
#include "americas/src/sub_story/game/camera/camera_143e55740.h"
#include "americas/src/sub_story/game/renderer/renderer_143e557b0.h"
#include "americas/src/sub_story/game/camera/camera_143e55930.h"
#include "americas/src/sub_story/game/camera/camera_143e55980.h"
#include "americas/src/sub_story/game/camera/camera_144f9a620.h"

void sub_1455c70f0(struct s_1455c70f0_0 *a1, struct class_14646d8b0 *a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2, v6;
    bool v3, v4;
    uint8_t v5;
    uint8_t local_98[112];

    if ((a2->f0x125_8 & 0x20) == 0) {
        return;
    }
    v1 = a1->f0x30_32;
    if (!(((uint32_t)22 >> (v1 & 0x1f)) & 1)) {
        return;
    }
    if (*(uint32_u *)&g_14ab5cc14 == 0) {
        v2 = 0;
    } else {
        v2 = sub_144f9a620(a1->f0x9c_32);
    }
    v3 = (*(uint64_u *)&g_1498e6428 & a3) != 0;
    v4 = (uint8_t)v1 == 4;
    if ((uint8_t)v2 == 0) {
        if (((*(uint64_u *)&g_1498e6418 | *(uint64_u *)&g_1498e6410 | *(uint64_u *)&g_1498e6420) & a3) == 0 && (v3 & v4) == 0) {
            return;
        }
    }
    *(v256_u *)&local_98[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    v5 = a2->f0x138_8;
    if (v5 == 1) {
        sub_143e55740(local_98, a1);
        v6 = sub_143e557b0(local_98, a2);
    } else if (v5 != 25) {
        sub_143e55930(local_98, a1->f0x28_64, a1->f0x88_16);
        v6 = sub_143e55980(local_98, a2, a2->f0x8_64);
    } else {
        sub_143e55620(local_98, a1);
        v6 = sub_143e556c0(local_98, a2);
    }
    if ((uint8_t)v6 != 0) {
        a1->f0x95_8 = a1->f0x95_8 | 2;
    }
    return;
}
