#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cd05a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/network/network_1404df970.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/camera/camera_140d88560.h"
#include "americas/src/sub_story/game/audio/audio_1411582e0.h"
#include "americas/src/sub_story/game/network/network_141817330.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"

void sub_142cd05a0(void *a1)
{
    uint32_t v1, v3, v4, v9;
    struct s_142cd05a0_32 *v2;
    void *v5, *v6;
    struct s_142cd05a0_33 *v7;
    struct s_142cd05a0_34 *v8;
    struct s_1403e6780_0 *v10;
    struct s_142cd05a0_35 *v11;
    uint8_t local_28[16];

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    sub_144f92f10(local_28, v6);
    v7 = (struct s_142cd05a0_33 *)sub_1404df9f0(local_28);
    if (v7 != NULL) {
        v8 = (struct s_142cd05a0_34 *)sub_1407d3490(v7->f0xc_32, v7->f0x10_64, v7->f0x1c_32);
        if (v8 != v6) {
            if (v8 == NULL) {
                sub_140d88560(v7, v6);
            } else if ((uint8_t)sub_144e238f0(v8->f0x9c_32) == 0) {
                sub_140d88560(v7, v6);
            }
        }
    }
    sub_1450422a0(local_28);
    v9 = *(uint32_u *)(v6 + 156);
    v10 = (struct s_1403e6780_0 *)sub_1403e6730(v9);
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_142cd05a0_35 *)sub_1403e6780(v10, 0);
    if (v11 == NULL) {
        return;
    }
    if ((uint8_t)sub_1411582e0(v11->f0x12e0_8) == 0) {
        if ((uint8_t)sub_144da28f0(v9) == 0) {
            if (sub_144f3a220(v11->f0xe80_32) != (uint64_t)v6) {
                sub_141817330((void *)v11 + 32, v6, 0, 1);
            }
        }
    }
    return;
}
