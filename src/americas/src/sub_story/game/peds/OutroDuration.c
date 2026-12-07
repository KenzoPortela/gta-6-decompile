#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/OutroDuration.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140202200.h"
#include "americas/src/sub_story/game/peds/peds_14398fa30.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_140434cb0(struct s_14398fa30_0 *a1, struct s_140434cb0_1 *a2, float a3)
{
    struct s_140434cb0_32 *v1;
    uint64_t v2, v3, v5, v6, v7, v11, v15;
    struct s_140434cb0_33 *v4;
    struct s_140434cb0_34 *v8;
    uint32_t v9, v10, v13;
    struct s_140434cb0_35 *v12;
    int32_t v14;
    struct s_140434cb0_36 *v16;
    uint128_t v17, v19;
    float v18, v20;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140434cb0_32 *)a2->f0x48_64;
    v2 = sub_144fc21d0("FaceMood", 0);
    v3 = v1->f0x20_64;
    v4 = (struct s_140434cb0_33 *)(v3 != 1 ? v3 + (uint64_t)v1 + 32 : 0);
    v5 = (uint64_t)v1->f0x1c_32 & 0x7fffffff;
    if (v5 == 0) {
        return;
    }
    v6 = (v5 << 3) + (v5 << 6);
    while (v4->f0x40_32 != (uint32_t)v2) {
        if (v6 == 72) {
            return;
        }
        v4 = (void *)v4 + 72;
        v6 = v6 - 72;
    }
    v7 = sub_144fc21d0("Mood", 0);
    v8 = (struct s_140434cb0_34 *)sub_144d9e2f0(v4, (uint32_t)v7);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        if (v8->f0x4_8 != 12) {
            return;
        }
        v10 = v8->f0x8_32;
        if (v10 == 0) {
            return;
        }
        v9 = v10;
    }
    v11 = sub_144fc21d0("Priority", 0);
    v12 = (struct s_140434cb0_35 *)sub_144d9e2f0(v4, (uint32_t)v11);
    if (v12 == NULL) {
        v13 = 0;
    } else {
        if (v12->f0x4_8 != 12) {
            return;
        }
        v14 = v12->f0x8_32;
        if (v14 < 977420264) {
            if (v14 == -1105419928) {
                v13 = 3;
            } else if (v14 == -357140623) {
                v13 = 48;
            } else {
                if (v14 != 209722732) {
                    return;
                }
                v13 = 11;
            }
        } else if (v14 > 1455841137) {
            if (v14 == 1455841138) {
                v13 = 51;
            } else {
                if (v14 != 1960865708) {
                    return;
                }
                v13 = 16;
            }
        } else if (v14 == 977420264) {
            v13 = 34;
        } else {
            if (v14 != 1101671319) {
                return;
            }
            v13 = 7;
        }
    }
    v15 = sub_144fc21d0("OutroDuration", 0);
    v16 = (struct s_140434cb0_36 *)sub_144d9e2f0(v4, (uint32_t)v15);
    if (v16 == NULL) {
        v17 = 0;
    } else {
        if (v16->f0x4_8 != 1) {
            v18 = 0.0f;
        } else {
            v18 = v16->f0x8_f32;
        }
        VCALL(a2, 4)(a2,   &v19);
        v20 = f32_fma(as_f32((uint32_t)v19), 1.0f - a3, v18);
        v17 = insert128(0x3f800000, as_u32(v20), 0, 32);
        if (0.0f >= v20) {
            return;
        }
    }
    sub_14398fa30(a1, v9, v13, v17); return;
}
