#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dfb650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/renderer/renderer_141801ff0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145c0a620.h"

void sub_141dfb650(struct class_146663950 *a1)
{
    struct s_141dfb650_33 *v1;
    float v2;
    struct s_141dfb650_36 *v3;
    uint8_t v4, v7;
    struct s_141dfb650_37 *v5;
    uint32_t v6, v9;
    struct s_141dfb650_38 *v8;

    if (0.0f >= a1->f0x284_f32) {
        return;
    }
    if ((uint8_t)sub_1411d23b0(a1) != 0) {
        return;
    }
    v1 = (struct s_141dfb650_33 *)a1->f0x10_64;
    if ((uint8_t)sub_144e2e0f0(v1->f0x9c_32, 0) != 0) {
        return;
    }
    if ((uint8_t)sub_145c0a620(a1) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = a1->f0x284_f32 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    a1->f0x284_f32 = v2;
    if (!(0.0f >= v2)) {
        return;
    }
    if ((a1->f0x1cd_8 & 4) == 0) {
        sub_141801ff0(a1, 3, 1); return;
    }
    v3 = (struct s_141dfb650_36 *)sub_1450fb340(a1->f0x140_32);
    v4 = v1->f0x30_8;
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
    v6 = (uint32_t)(((uint64_t)v1 - v5->f0x0_64) / v5->f0x8_32) << 2;
    if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v4 << 4)) + ((uint64_t)(v6 >> 5) << 2)) >> (v6 & 0x1f)) & 1)) {
        if (v3 == NULL) {
            sub_141801ff0(a1, 3, 1); return;
        }
        v7 = v3->f0x30_8;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
        v9 = (uint32_t)(((uint64_t)v3 - v8->f0x0_64) / v8->f0x8_32) << 2;
        if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v7 << 4)) + ((uint64_t)(v9 >> 5) << 2)) >> (v9 & 0x1f)) & 1)) {
            sub_141801ff0(a1, 3, 1); return;
        }
    }
    a1->f0x284_32 = 0x358637bd;
    return;
}
