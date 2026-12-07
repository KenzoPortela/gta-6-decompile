#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be97f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_140445690.h"
#include "americas/src/sub_story/game/scene/scene_14296b9a0.h"
#include "americas/src/sub_story/game/audio/audio_1437ffa10.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f300.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

void sub_144be97f0(struct s_144be97f0_0 *a1, struct s_144be97f0_1 *a2, void *a3)
{
    struct s_144be97f0_32 *v1, *v6, *v8, *v10;
    uint64_t v2, v3, v9, v13, v14;
    uint8_t v4;
    struct s_144be97f0_34 *v5;
    uint32_t v7, v11;
    struct s_144be97f0_33 *v12;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    if (a2 == NULL) {
        *(uint128_u *)a1 = 0;
        return;
    }
    if (!(((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1)) {
        *(uint128_u *)a1 = 0;
        return;
    }
    v1 = (struct s_144be97f0_32 *)sub_1437ffa10(a2, a3);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = v1->f0x30_8;
        if (v4 == 3) {
            v5 = (struct s_144be97f0_34 *)sub_144f03110(v1->f0x9c_32);
            if (v5 != NULL) {
                v6 = (struct s_144be97f0_32 *)sub_14296b9a0(v5->f0x8_64, v5->f0x50_32, 0, 1);
                if (v6 != NULL) {
                    v1 = v6;
                }
            }
        } else if (v4 == 2) {
            v7 = v1->f0x9c_32;
            v8 = (struct s_144be97f0_32 *)sub_144eb3750(v7);
            if (v8 != NULL) {
                v1 = v8;
            } else if ((uint8_t)(v1->f0xfa_8 - 12) >= 3) {
                v9 = sub_144eb3780(v7);
                if (v9 != 0) {
                    v10 = (struct s_144be97f0_32 *)sub_14503f300(v9 + 64, 0);
                    if (v10 != NULL) {
                        v11 = v10->f0x9c_32;
                        v12 = (struct s_144be97f0_33 *)sub_144dd7540(v11);
                        if (v12 == NULL) {
                            v1 = v10;
                        } else if (((v12->f0x10_8 & 0x20) == 0 || v12->f0x898_64 == 0) && v12->f0x8a8_64 == (uint64_t)v1) {
                            v13 = sub_144f3aef0(v11);
                            if (v13 == 0) {
                                v1 = v10;
                            } else {
                                v14 = sub_1450e52e0(v13 + 16, 54);
                                v1 = (uint32_t)sub_144dc06d0((uint32_t)v14, *(uint32_u *)&g_14abbef40) > 4999 ? v1 : v10;
                            }
                        }
                    }
                }
            }
        }
        sub_140445690(v1, local_38);
        v2 = *(uint64_u *)local_38;
        v3 = *(uint64_u *)&local_38[8];
    }
    a1->f0x0_32 = v2;
    a1->f0x4_32 = (uint32_t)(v2 >> 32);
    a1->f0x8_32 = v3;
    a1->f0xc_32 = (uint32_t)(v3 >> 32);
    return;
}
