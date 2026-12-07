#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420487d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int8_t class_1464f4b50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420487d0_32 *v1;
    uint32_t v2, v6, v7, v9;
    struct s_1420487d0_33 *v3;
    uint64_t v4, v12;
    struct s_1420487d0_34 *v5;
    struct s_1420487d0_35 *v8;
    struct s_1420487d0_36 *v10;
    struct s_1420487d0_38 *v11;
    struct s_1420487d0_40 *v13;
    struct s_1420487d0_37 *v14;

    v1 = (struct s_1420487d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_1420487d0_33 *)sub_144efb270(v2);
        if (v3 != NULL) {
            v4 = ((uint64_t)(sub_144efb2c0(v3->f0x13c_32)));
        } else {
            v5 = (struct s_1420487d0_34 *)sub_144fe0500(v2);
            if (v5 == NULL) goto L_142048835;
            v4 = ((uint64_t)(sub_140083360(v5->f0x20_32)));
        }
        if (v4 != 0) {
            v6 = this->f0x18_32;
            v7 = *(uint32_u *)(v4 + ((uint64_t)(v6 >> 5) << 2) + 532);
            return (v7 >> (v6 & 0x1f)) & 1;
        }
    }
L_142048835:
    v8 = (struct s_1420487d0_35 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v8 == NULL) {
        return 0;
    }
    v9 = v8->f0x9c_32;
    v10 = (struct s_1420487d0_36 *)sub_1401b01d0(v9);
    if (v10 == NULL) {
        v11 = (struct s_1420487d0_38 *)sub_144fbbe70(v9);
        if (v11 == NULL) {
            return 0;
        }
        v12 = *(uint64_u *)(v11->f0x40_64 + 24);
        if (v12 == 0) {
            return 0;
        }
        v13 = (struct s_1420487d0_40 *)sub_140c82270(v12);
        if (v13 == NULL) {
            return 0;
        }
        v10 = (struct s_1420487d0_36 *)sub_1401b01d0(v13->f0x9c_32);
        if (v10 == NULL) {
            return 0;
        }
    }
    v14 = (struct s_1420487d0_37 *)v10->f0x10_64;
    if (v14 != NULL) {
        v4 = v14->f0x10_64;
        if (v4 != 0) {
            v6 = this->f0x18_32;
            v7 = *(uint32_u *)(v4 + ((uint64_t)(v6 >> 5) << 2) + 532);
            return (v7 >> (v6 & 0x1f)) & 1;
        }
    }
    return 0;
}
