#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1450e1b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140217870.h"
#include "americas/src/sub_story/game/peds/peds_140217b30.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144ed5c10.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"

void *sub_1450e1b40(struct s_1450e1b40_0 *a1, struct s_1450e1b40_1 *a2, uint32_t a3)
{
    struct s_1450e1b40_32 *v1;
    uint32_t v2, v4, v6, v7;
    struct s_1450e1b40_33 *v3;
    uint64_t v5, v8, v11, v12, v14;
    struct s_1450e1b40_35 *v9;
    struct s_1451ede30_0 *v10;
    struct s_1450e1b40_36 *v13;
    struct s_1450e1b40_34 *v15;
    void *v16;

    v1 = (struct s_1450e1b40_32 *)sub_144dd7540(a1->f0x9c_32);
    v2 = a2->f0x9c_32;
    v3 = (struct s_1450e1b40_33 *)sub_144eb3780(v2);
    if (v1 == NULL || v3 == NULL) {
        return NULL;
    }
    if (a3 != 1) {
        if (a3 > 11) {
            return NULL;
        }
        v4 = a3 & 0x1f;
        if (!(lshr32(2544, v4) & 1)) {
            if (lshr32(524, v4) & 1) {
                return sub_140217870(a2, a1, 0xffffffff, 0xffffffff);
            }
            if (a3 != 10) {
                return NULL;
            }
            if ((v1->f0x54c_8 & 0x20) != 0) {
                v5 = v1->f0x588_64;
                if (v5 == 0) {
                    v6 = 0xffffffff;
                } else {
                    v6 = (uint32_t)sub_1450e1d70(v3, v5);
                }
                v7 = (uint32_t)sub_1450e1d70(v3, a1);
            } else {
                v6 = (uint32_t)sub_1450e1ce0(v2, a1, 1, 1, 0);
                v7 = v1->f0x5f8_32;
            }
            v8 = v3->f0x8_64;
            v9 = (struct s_1450e1b40_35 *)sub_144ed5c10(v8);
            if (v7 == -1) {
                return NULL;
            }
            if (v6 == -1 || v9 == NULL) {
                return NULL;
            }
            v10 = (struct s_1451ede30_0 *)sub_144db62a0(v8);
            v11 = sub_1451ede30(v10, v6);
            v12 = sub_1451ede30(v10, v7);
            v13 = (struct s_1450e1b40_36 *)sub_140217b30(v9->f0x2c_32, v9->f0x30_64, (uint32_t)v11, (uint32_t)v12);
            if (v13 == NULL) {
                return NULL;
            }
            return (void *)v13->f0x8_64;
        }
    }
    v14 = sub_1450e1ce0(v2, a1, 1, 1, 0);
    v15 = (struct s_1450e1b40_34 *)sub_1451eddd0(v3->f0x8_64, (uint32_t)v14);
    if (v15 == NULL) {
        v16 = NULL;
    } else {
        v16 = (void *)v15->f0x28_64;
    }
    return v16;
}
