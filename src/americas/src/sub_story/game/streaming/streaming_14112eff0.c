#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14112eff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/audio/audio_140271390.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f430.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_14537e520.h"
#include "americas/src/sub_story/game/peds/peds_1454739b0.h"

uint64_t sub_14112eff0(void *a1, struct s_14112eff0_1 *a2)
{
    uint64_t v1, v2, v9;
    struct s_14112eff0_32 *v3, *v4, *v5;
    struct s_14112eff0_33 *v6;
    struct s_14112eff0_34 *v7;
    struct s_14112eff0_35 *v8;
    struct s_14112eff0_36 *v10;
    uint32_t v11;
    struct s_14112eff0_37 *v12;
    struct s_14112eff0_38 *v13;
    struct s_14112eff0_40 *v14;
    struct s_14112eff0_39 *v15;
    uint8_t local_21;

    local_21 = 0;
    v1 = sub_140271390(a1, 13, &local_21);
    if ((uint8_t)v1 != 0) {
        v2 = (v1 & 0xffffffffffffff00) | local_21;
    } else {
        v3 = (struct s_14112eff0_32 *)sub_144f3a1d0(a2->f0x9c_32);
        v4 = (void *)v3 + 5136;
        v5 = v3 != NULL ? v4 : v3;
        if (v3 == NULL) {
            v6 = NULL;
            v7 = NULL;
        } else {
            v6 = (struct s_14112eff0_33 *)sub_1454739b0(v4, 0);
            v7 = (struct s_14112eff0_34 *)sub_1454739b0(v4, 1);
        }
        v8 = (struct s_14112eff0_35 *)sub_14504fd40(a2);
        if (v8 != NULL) {
            v9 = sub_144e737c0(v8->f0x70_64, v8->f0x78_64, 5);
            if ((uint8_t)v9 != 0) {
                v2 = (v9 & 0xffffffffffffff00) | 1;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
        v10 = (struct s_14112eff0_36 *)sub_14504fd40(a2);
        if (__builtin_expect(!!(v10 != NULL), 1)) {
            v9 = sub_144e737c0(v10->f0x70_64, v10->f0x78_64, 2);
            if ((uint8_t)v9 != 0) {
                v2 = (v9 & 0xffffffffffffff00) | 1;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
        if (__builtin_expect(!!(v6 != NULL), 1)) {
            if ((uint8_t)sub_14112f1a0(v6->f0x28_64, v6->f0x1058_8) != 0) goto L_b12;
        }
        if (v7 == NULL) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if ((uint8_t)sub_14112f1a0(v7->f0x28_64, v7->f0x1058_8) == 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if ((uint8_t)sub_1405fdc00(v5->f0x10_64) == 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    L_b12:
        v11 = a2->f0x9c_32;
        v12 = (struct s_14112eff0_37 *)sub_144d9f7c0(v11);
        if (v12 != NULL) {
            if ((uint8_t)sub_14537e520(v12->f0x6e68_64) != 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
        v13 = (struct s_14112eff0_38 *)sub_144f3a1d0(v11);
        if (v13 == NULL) {
            v14 = (struct s_14112eff0_40 *)sub_144fa1860(a2->f0x9c_32);
            v2 = ((uint64_t)v14 & 0xffffffffffffff00) | (uint8_t)((v14->f0xe6e_8 & 0x40) == 0);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v15 = (struct s_14112eff0_39 *)sub_144f3f430(v13->f0x1420_64, v13->f0x14c0_32);
        if (__builtin_expect(!!(v15 != NULL), 0)) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v15, 8))(v15)   == 9 && *(uint8_t *)(v15->f0x40_64 + 29) != 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
        v14 = (struct s_14112eff0_40 *)sub_144fa1860(a2->f0x9c_32);
        v2 = ((uint64_t)v14 & 0xffffffffffffff00) | (uint8_t)((v14->f0xe6e_8 & 0x40) == 0);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_14112f1a0(void *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a2 == 0), 1)) {
        return v1;
    }
    if ((uint8_t)sub_1450e1330(a1, 134) != 0 && a2 < 3) {
        return v1;
    }
    if (__builtin_expect(!!(a2 == 3), 1)) {
        if ((uint8_t)sub_1450e1330(a1, 41) == 0) {
            return sub_1450e1330(a1, 95);
        }
    } else {
        v1 = 0;
    }
    return v1;
}
