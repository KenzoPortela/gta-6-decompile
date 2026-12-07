#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14161e1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/audio/audio_14050ee90.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9740.h"
#include "americas/src/sub_story/game/audio/audio_140fb7a80.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int32_t sub_14161e1f0(struct s_14161e1f0_0 *a1, void *a2)
{
    int32_t v1;
    uint32_t v2, v3, v9, v11;
    struct s_140447980_0 *v4;
    uint64_t v5, v10;
    struct s_14161e1f0_33 *v6;
    uint8_t v7;
    bool v8, v12;

    v1 = (uint32_t)sub_140fb7b80(a1->f0x20_64, a2);
    v2 = *(uint32_u *)(a1->f0x20_64 + 156);
    if ((uint8_t)sub_14161e2e0(v2) != 0) {
        v3 = v1 < 13 ? v1 : 13;
    } else {
        v4 = (struct s_140447980_0 *)sub_144fe0500(v2);
        if (v4 != NULL) {
            if ((uint8_t)sub_140447980(v4) == 0) {
                v5 = (uint32_t)v1;
            } else {
                v5 = (uint32_t)((uint32_t)(v1 - 42) > 22 ? v1 : 41);
            }
        } else {
            v5 = (uint32_t)v1;
        }
        v6 = (struct s_14161e1f0_33 *)sub_1451ae730(a1->f0x20_64, __noarg, __noarg, __noarg);
        if (v6 != NULL) {
            v7 = v6->f0xfa_8;
            if ((uint8_t)(((__clobbered_rcx & 0xffffffffffffff00) | v7) - 9) < 3) {
                v8 = (uint32_t)(v5 - 40) < 25;
                v9 = 39;
                v5 = v8 ? v9 : (uint32_t)v5;
            } else if ((uint8_t)(v7 - 12) <= 2) {
                v10 = sub_145234970(v6, 0, 0);
                v11 = v10 != a1->f0x20_64 ? (uint32_t)v5 : 38;
                v12 = (uint32_t)(v5 - 39) < 26;
                v5 = v12 ? v11 : (uint32_t)v5;
            }
        }
        if ((uint8_t)sub_14161e320(a1->f0x20_64) != 0 && (uint32_t)(v5 - 58) <= 6) {
            v3 = (uint32_t)v5 < 61 ? (uint32_t)v5 : 61;
        } else {
            v3 = v5;
        }
    }
    return v3;
}

int8_t sub_14161e2e0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144ef6280(a1);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 30) & 2) != 0 || (*(uint8_t *)(v1 + 170) & 2) != 0) {
            return 1;
        }
    }
    return sub_140fb7dc0(a1);
}

int8_t sub_14161e320(struct s_14161e320_0 *a1)
{
    struct s_14161e320_32 *v1;
    struct s_14161e320_33 *v2;
    uint32_t local_14;

    sub_14050ee90(&local_14, a1->f0x9c_32);
    if (local_14 == 0xe67af088) {
        v1 = (struct s_14161e320_32 *)sub_144ef6110(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_14161e320_33 *)sub_144f81f90(v1->f0x128_32);
            if (v2 != NULL) {
                return v2->f0x199b8_8 & 1;
            }
        }
    }
    return 0 & 1;
}
