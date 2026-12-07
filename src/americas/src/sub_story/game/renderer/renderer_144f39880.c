#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f39880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/camera/camera_1400bfa50.h"
#include "americas/src/sub_story/game/peds/peds_1401ad1e0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad260.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

void sub_144f39880(uint64_t a1)
{
    void *v1;
    struct s_144f39880_32 *v2;
    struct s_144f39880_33 *v3;
    uint64_t v4, v5, v14;
    uint8_t v6, v7, v9, v10;
    struct s_144f39880_34 *v8;
    struct s_144f39880_35 *v11;
    uint32_t v12, v13;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = (struct s_144f39880_32 *)sub_144e258f0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144f39880_33 *)v2->f0x170_64;
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint64_u *)(*(uint64_u *)v1 + 288);
    if (v4 != (uint64_t)class_1462e6510__vf36) {
        v5 = ((fn_t)v4)(v1);
    } else {
        v5 = class_1462e6510__vf36((struct class_1462e6510 *)v1);
    }
    v6 = 1;
    if (v5 != 0) {
        v7 = *(uint8_t *)(v5 + *(uint8_t *)&g_14ab7f600 + 192);
        if (v7 != 255) {
            v8 = *(ptr_u *)(v5 + ((uint64_t)v7 << 3) + 16);
            if (v8 != NULL) {
                v6 = v8->f0x71_8 ^ 1;
            }
        }
    }
    if (v2->f0x10_32 == 0) {
        v9 = 0;
    } else if (v2->f0x156_8 == 1) {
        v9 = 1;
    } else {
        v9 = v6 & (uint8_t)sub_144f399e0(*(uint32_u *)(v1 + 156));
    }
    v10 = *(uint8_t *)(v1 + 48);
    v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
    v12 = (uint32_t)(((uint64_t)v1 - v11->f0x0_64) / v11->f0x8_32) << 2;
    v13 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v10 << 4)) + ((uint64_t)(v12 >> 5) << 2)) >> ((uint8_t)v12 & 0x1f);
    v14 = (uint64_t)((((v13 & 4) >> 2) | (((v13 & 2) >> 1) | (v13 & 1))) == 0) * 9 + 1;
    v3->f0x51c_8 = (v3->f0x51c_8 & 0xf7) | ((((uint32_t)(*(uint32_u *)&g_14abbef44 % v14) == *(uint16_u *)(v1 + 248) % (uint16_t)v14) & v9) << 3);
    return;
}
