#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_1451e0ce0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"

uint64_t sub_1450e18b0(struct s_1450e18b0_0 *a1)
{
    uint32_t v1, v3, v8;
    struct s_1450e18b0_32 *v2;
    uint64_t v4, v5, v9;
    struct s_1450e18b0_33 *v6;
    struct s_1450e18b0_34 *v7;
    struct s_140066b50_0 *v10;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1450e18b0_32 *)sub_144dd7540(v1);
    if (v2 != NULL) {
        if (sub_144e58940(v1) != 0) {
            v3 = v2->f0x544_32;
            if (v3 == 3) {
                if ((uint8_t)sub_144e2e1d0(v2->f0x4e0_32) == 0) {
                    if ((uint8_t)sub_144e2e1d0(v2->f0x4e4_32) == 0) goto L_1450e1950;
                }
                if ((v2->f0x557_8 & 0x20) != 0) goto L_b2;
                if ((uint8_t)sub_145430e70(v1, 182) == 0) {
                    v4 = 0x77f4b616;
                    v5 = sub_1451e0ce0(a1, v4, 0) == 0 ? 0 : (uint32_t)v4;
                    return v5;
                }
                goto L_b2;
            }
            if (v3 == 2) {
                v4 = 0x9b59e553;
                v5 = sub_1451e0ce0(a1, v4, 0) == 0 ? 0 : (uint32_t)v4;
                return v5;
            }
        L_1450e1950:
            if (sub_144e58980(v1) != 0) {
                v4 = 0x579ffac8;
                v5 = sub_1451e0ce0(a1, v4, 0) == 0 ? 0 : (uint32_t)v4;
                return v5;
            }
        }
    }
L_b2:
    if ((uint8_t)sub_1450e1af0(v1) != 0) {
        return 0x514622d1;
    }
    if ((uint8_t)sub_1450e1ac0(v1) != 0) {
        return 0x1a53e8e4;
    }
    v6 = (struct s_1450e18b0_33 *)sub_1450da490(v1);
    if (v6 != NULL && (v6->f0x59_8 & 8) != 0) {
        return 0x239551e3;
    }
    v7 = (struct s_1450e18b0_34 *)sub_144e63d10(v1);
    if (v7 != NULL && (v7->f0x234_8 & 0x40) != 0) {
        return 0x5da2a411;
    }
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return 0xf5a638b9;
    }
    if ((uint8_t)sub_140217750(v1) != 0) {
        return 0x5b5d91fd;
    }
    if (sub_144d9f7c0(v1) == 0) {
        v8 = v1;
    } else {
        if ((uint8_t)sub_140217770(v1) != 0) {
            return 0x4c539cd1;
        }
        v8 = a1->f0x9c_32;
    }
    v9 = sub_144e6ea40(v8);
    if (v9 != 0) {
        v10 = (struct s_140066b50_0 *)sub_144e6e9f0(v9);
        if ((uint8_t)sub_140066b50(v10, 0x499ab37) == 0) {
            if ((uint8_t)sub_140066b50(v10, 0xe76ee9d8) != 0) {
                return 0x364af829;
            }
        }
    }
    if (*(uint8_t *)&g_14a4a0111 == 1) {
        if ((uint8_t)sub_144f47580(a1->f0x9c_32, 0, 0) != 0) {
            return 0x3b8f078a;
        }
    }
    return 0xf5a638b9;
}

int8_t sub_1450e1ac0(uint32_t a1)
{
    struct s_1450e1ac0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1450e1ac0_32 *)sub_144fa1860(a1);
    if (v1 == NULL || (v1->f0xe40_8 & 0x20) == 0) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}

int32_t sub_1450e1af0(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = sub_144d9f7c0(a1);
    if (v1 == 0) {
        v2 = v1;
    } else if (*(uint8_t *)(v1 + 8044) != 0) {
        v2 = 0;
    } else if (*(uint8_t *)(v1 + 8046) != 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v2 = sub_144f8be40(a1, 1, 0);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != 0) & (uint8_t)v2);
}
