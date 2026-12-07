#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1420004d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1840.h"
#include "americas/src/sub_story/game/script/script_140448460.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"

int32_t sub_1420004d0(struct s_1420004d0_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint64_t v1;
    struct s_1420004d0_33 *v2;
    struct s_1420004d0_34 *v3;
    uint8_t v4, v13;
    struct s_1420004d0_35 *v5;
    struct s_1420004d0_36 *v6;
    uint32_t v7, v14;
    struct s_1420004d0_37 *v8;
    float v9, v11;
    void *v10, *v12;
    struct s_1420004d0_38 *v15;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a2 >> 16)) {
        return 0;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1420004d0_34 *)v2->f0x48_64;
    if (((v3 == NULL) | ((v2->f0x154_8 & 1) == 0)) != 0) {
        v4 = v2->f0x155_8;
        return (rsi & 0xffffffffffffff00) | ((v4 == 15) | ((v4 & 0xfe) == 6));
    }
    v5 = (struct s_1420004d0_35 *)sub_144e23bb0(a1->f0x9c_32);
    if (v5 != NULL) {
        v6 = (struct s_1420004d0_36 *)sub_140b908e0(v5->f0x170_32);
    } else {
        v6 = NULL;
    }
    v7 = (rsi & 0xffffffffffffff00) | 1;
    if (!(((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1)) {
        return v7;
    }
    if ((v3->f0x36_8 & 2) != 0 || (v3->f0x31_8 & 0x40) != 0) {
        return v7;
    }
    v8 = (struct s_1420004d0_37 *)sub_144e258f0(v3);
    if (v8 != NULL && (v8->f0x1b8_8 & 1) == 0) {
        return v7;
    }
    if (v6 != NULL) {
        if (sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v6->f0x1c_8, v6->f0x20_64) == (uint64_t)v3) {
            return v7;
        }
    }
    if (sub_144dd1490(v3->f0x20_64, v3->f0x38_64) == 0) {
        v9 = 0.0f;
    } else {
        v10 = (void *)sub_144dd1490(v3->f0x20_64, v3->f0x38_64);
        v9 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v10, 6))(v10));
    }
    if (sub_144dd1490(a1->f0x20_64, a1->f0x38_64) == 0) {
        v11 = 0.0f;
    } else {
        v12 = (void *)sub_144dd1490(a1->f0x20_64, a1->f0x38_64);
        v11 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v12, 6))(v12)) * 3.0f;
    }
    v13 = v3->f0x30_8;
    if (v13 != 4) {
        if (v13 != 2) {
            return 0;
        }
        v14 = v3->f0x9c_32;
        v15 = (struct s_1420004d0_38 *)sub_145048680(v14);
        if ((uint8_t)(v3->f0xfa_8 - 7) < 2) {
            if (sub_144eb3750(v14) != 0 || (v15->f0x10_8 & 3) != 0) {
                return v7;
            }
        }
    } else if (v3->f0xc0_16 == 12 || v3->f0xc2_16 == 12) {
        if ((uint8_t)sub_144dd11b0(v3->f0x9c_32) != 0) {
            return v7;
        }
    }
    if (v9 > v11) {
        return v7;
    }
    return 0;
}
