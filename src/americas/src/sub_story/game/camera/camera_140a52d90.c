#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a52d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_1404d57c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144fd7840.h"
#include "americas/src/sub_story/game/physics/physics_145451e10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140a52d90(void)
{
    uint64_t v1, v2, v3, v6;
    uint32_t v4, v5;
    struct s_140a52d90_35 *v7;
    struct s_140a52d90_36 *v8;
    struct s_140a52d90_37 *v9;
    struct s_140a52d90_38 *v10;
    struct s_140a52d90_39 *v11;
    struct s_140a52d90_40 *v12;
    struct s_140a52d90_41 *v13;
    struct s_140a52d90_42 *v14;
    struct s_140a52d90_43 *v15;
    uint8_t local_18[6];

    v1 = sub_144fd8550(0);
    if (*(uint8_t *)&g_14876e10c != 1) {
        return;
    }
    if ((uint8_t)v1 == 0 || (*(uint8_t *)&g_14876e1c0 & 1) == 0) {
        return;
    }
    v2 = sub_145451e10(*(uint32_u *)&g_146b4def4);
    if (*(float_u *)&g_14ab4a5e8 > 0.0f) {
        return;
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2464;
    v4 = *(uint32_u *)v3;
    if ((((uint32_t)1 << ((uint8_t)v4 & 0x1f)) & (uint32_t)(*(uint8_t *)(v2 + 191) + ((uint64_t)*(uint8_t *)(v2 + 192) << 1) + ((uint64_t)*(uint8_t *)(v2 + 193) << 2))) == 0) {
        return;
    }
    if (!(*(float_u *)&g_14ab4a470 > 0.0f)) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint32_u *)v3;
    } else {
        v5 = v4;
    }
    v6 = v5;
    v7 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v8 = *(ptr_u *)(g_14876e370 + (v6 << 3));
    if (v8 != NULL) {
        v9 = (struct s_140a52d90_37 *)v8->f0x8_64;
        if ((uint16_t)((uint32_t)v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v8->f0x16_16;
            *(uint32_u *)local_18 = v8->f0x12_32;
            v7->f0x121a4_8 = 1;
            sub_144dbce00(v7, 1, v9, local_18, 261);
            v6 = *(uint32_u *)v3;
        }
    }
    v10 = *(ptr_u *)(g_14876e3a0 + (v6 << 3));
    if (v10 != NULL) {
        v11 = (struct s_140a52d90_39 *)v10->f0x8_64;
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v10->f0x1c_16;
            *(uint32_u *)local_18 = v10->f0x18_32;
            v7->f0x121a4_8 = 1;
            sub_144dbce00(v7, 0, v11, local_18, 259);
            v6 = *(uint32_u *)v3;
        }
    }
    v12 = *(ptr_u *)(g_14876e2d0 + (v6 << 3));
    if (v12 != NULL) {
        v13 = (struct s_140a52d90_41 *)v12->f0x8_64;
        if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v12->f0x1c_16;
            *(uint32_u *)local_18 = v12->f0x18_32;
            v7->f0x121a4_8 = 1;
            sub_144dbce00(v7, 0, v13, local_18, 259);
            v6 = *(uint32_u *)v3;
        }
    }
    v14 = *(ptr_u *)(g_14876e480 + (v6 << 3));
    if (v14 != NULL) {
        if ((uint16_t)((uint32_t)v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v7->f0x121a4_8 = 1;
            *(uint32_u *)local_18 = 0xffffffff;
            *(uint16_u *)&local_18[4] = 0xffff;
            sub_144dbce00(v7, 0, v14, local_18, 259);
        }
    }
    v15 = *(ptr_u *)&g_14876e468;
    if (v15 != NULL) {
        if ((uint16_t)((uint32_t)v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v7->f0x121a4_8 = 1;
            *(uint32_u *)local_18 = 0xffffffff;
            *(uint16_u *)&local_18[4] = 0xffff;
            sub_144dbce00(v7, 0, v15, local_18, 259);
        }
    }
    return;
}
