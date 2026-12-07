#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140c1e370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/control/control_140c1e520.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_1451f88f0.h"

int32_t class_1464f7130::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140c1e3b0_0 *v1;

    v1 = (struct s_140c1e3b0_0 *)sub_144e587b0(a2, this->f0x14_32);
    return sub_140c1e3b0(v1, ((struct s_1400016d0_33 *)(sub_144e6ea00(a2, this->f0x10_32))));
}

int32_t sub_140c1e3b0(struct s_140c1e3b0_0 *a1, struct s_140c1e520_1 *a2)
{
    void *v1, *v9;
    bool v2, v5;
    uint32_t v3, v8, v14;
    struct s_140c1e3b0_32 *v4;
    uint64_t v6, v12;
    struct s_140c1e3b0_33 *v7;
    struct s_144dc4670_1 *v10;
    struct s_144dc4670_1 *v11;
    struct s_140c1e3b0_34 *v13;

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    v1 = (void *)a1->f0x20_64;
    v2 = v1 == NULL;
    if (!v2 && (*(uint8_t *)(((char *)(v1)) + 986) & 0x1f) == 11) {
        return 0;
    }
    if ((uint8_t)sub_140c1e520(a1, a2) != 0) {
        return 0;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_140c1e3b0_32 *)sub_144eb3780(v3);
    v5 = v4 == NULL;
    if (v5) {
        if (v1 == NULL) {
            v6 = v3;
            return (v6 & 0xffffffffffffff00) | 1;
        }
    } else if (v2 || (v4->f0x18_32 & 0x10000) != 0) {
        v6 = v3;
        goto L_b15;
    }
    if ((*(uint8_t *)(((char *)(v1)) + 1050) & 8) != 0) {
        v6 = v3;
    } else {
        v7 = (struct s_140c1e3b0_33 *)sub_144f1bf10(v3);
        if (v7 == NULL) {
            v6 = v3;
        } else {
            v8 = v7->f0x24_32;
            v9 = (void *)v7->f0x30_64;
            v10 = (struct s_144dc4670_1 *)sub_1451f88f0(v8, v9, 0);
            if (v10 == NULL) {
                v6 = v3;
            } else {
                if ((uint8_t)sub_144dc4670(a1, v10, 0, 0) == 0) {
                    return 0;
                }
                v6 = 0;
            }
            v11 = (struct s_144dc4670_1 *)sub_1451f88f0(v8, v9, 2);
            if (v11 != NULL) {
                v12 = ((uint64_t)(sub_144dc4670(a1, v11, 0, 0)));
                v6 = (uint32_t)v12;
                if (!v5 && (uint8_t)v12 != 0) goto L_b15;
                return v6;
            }
        }
    }
    if (v4 == NULL) {
        return (v6 & 0xffffffffffffff00) | 1;
    }
L_b15:
    v13 = (struct s_140c1e3b0_34 *)sub_144eb37f0(((char *)((void *)v4)) + 64);
    if (v13 == NULL) {
        return (v6 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_14167d790(a2, v13, 1) == 0) {
        return (v6 & 0xffffffffffffff00) | 1;
    }
    v14 = v13->f0x9c_32;
    if ((uint8_t)sub_144e23920(v14) != 0) {
        return (v6 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_144db7b40(v14) != 0) {
        return (v6 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
